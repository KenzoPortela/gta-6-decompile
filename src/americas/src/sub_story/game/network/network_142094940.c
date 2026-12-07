#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094940.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"

uint64_t sub_142094940(struct s_142094940_0 *a1, struct s_142094940_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    bool v2, v8, v13;
    struct s_142094940_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v18;
    uint32_t v9, v16;
    void *v11, *v12, *v15, *v17, *v19;
    v256_t v14;
    uint128_t v20;
    struct s_142094940_33 *v21;

    v1 = atomic_cas8((uint64_t)&a1->f0x2fc_8, 255, 254);
    v2 = v1 == 255;
    if (v1 != 255) {
        return v2 ? (rax & 0xffffffffffffff00) | 255 : (rax & 0xffffffffffffff00) | v1;
    }
    v3 = *(ptr_u *)&g_1492e32d8;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) {
            return v4;
        }
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 != v7) {
            v4 = v8 ? v4 : v7;
        } else {
            break;
        }
    }
    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    v10 = v3->f0x28_64 + v5;
    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
    v11 = (void *)v3->f0x0_64;
    v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
    v13 = v11 == NULL;
    if (v13 || v3->f0x18_64 == 0) {
        if (v13) {
            return (uint64_t)v11;
        }
    } else {
        sub_14004c030(v3, v12);
    }
    sub_14037d980(v12);
    v14 = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)v12 = *(v256_u *)a2;
    *(v256_u *)(v12 + 16) = v14;
    if (v12 != a2) {
        v15 = v12 + 52;
        *(uint32_u *)v15 = 0;
        v16 = a2->f0x34_32;
        if (v16 != 0) {
            v17 = (void *)a2 + 56;
            v18 = (uint64_t)v16 << 2;
            v19 = v12 + 48;
            if (*(uint32_u *)v19 < v16) {
                *(uint32_u *)v19 = v16;
            }
            memcpy(v12 + 56, v17, v18);
            *(uint32_u *)v15 = v16;
        }
    }
    v20 = *(uint128_u *)((void *)a2 + 68);
    *(uint128_u *)(v12 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)(v12 + 68) = v20;
    v21 = *(ptr_u *)&g_1492e32d8;
    v4 = ((uint64_t)v12 - v21->f0x0_64) / v21->f0x8_32;
    a1->f0x2fc_8 = v4;
    return v4;
}
