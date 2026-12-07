#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c4410.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"

uint64_t sub_1416c4410(void *a1, struct s_1416c4420_0 *a2)
{
    return sub_1416c4420(a2, a1);
}

uint64_t sub_1416c4420(struct s_1416c4420_0 *a1, void *a2)
{
    struct s_140051860_0 *v1;
    uint8_t v2, v3, v4, v5, v12, v16, v18, v19;
    struct s_14082fee0_0 *v6;
    uint64_t v7, v9, v10, v11, v13, v14, v15, v17;
    uint32_t v8;
    bool v20;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[97];

    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_a8[32] = 0;
    *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_a8[96] = 1;
    sub_140066080(a1, 0, local_a8, 1, 0);
    v1 = *(ptr_u *)&local_a8[24];
    if (a1->f0x344_8 == 3) {
        v2 = 0;
        v3 = (uint8_t)(uint64_t)local_a8;
    } else if (a1->f0x344_8 == 2 || a1->f0x344_8 == 1 || a1->f0x344_8 == 5 || a1->f0x344_8 == 6) {
        v2 = 0;
        v3 = (uint8_t)(uint64_t)local_a8;
    } else {
        v4 = a1->f0x344_8;
        v5 = atomic_cas8((uint64_t)&a1->f0x344_8, v4, 3);
        v2 = 1;
        v3 = v4;
    }
    *(uint128_t *)local_b8 = 0;
    v6 = *(ptr_u *)a2;
    v7 = sub_14082fec0(0, 1);
    sub_14082fee0(v6, 0x80000000, (uint32_t)v7, local_b8);
    v8 = *(uint32_u *)&local_b8[4];
    local_c0 = (uint64_t)a2;
    if ((v8 >> 29) & 1) {
        v9 = *(uint64_u *)&g_14abce178;
        v10 = *(uint64_u *)&local_b8[8];
        local_c8 = (uint64_t)a2;
        v11 = v9 + 0x1fffff;
        v12 = (v11 >= (uint64_t)a2) & (v9 <= (uint64_t)a2);
        if (v12 != 1) {
            v13 = (v11 & 0xffffffffffffff00) | v12;
        } else {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&local_c8 - v14;
            v16 = (uint64_t)&local_c8 < v14;
            if (((v15 > 0xffffff) | v16) != 0) {
                v13 = (v11 & 0xffffffffffffff00) | v16;
            } else {
                v13 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v13 + (v15 >> 9)) = 1;
            }
        }
        v17 = ((fn_t)v10)(&local_c8, v13);
    } else {
        if ((v8 >> 30) & 1) {
            local_c0 = (uint64_t)a2 + 8;
        }
        v17 = sub_140051860(v1, local_b8, 1, &local_c0, &local_c8, 1);
    }
    if (v2 != 0) {
        v18 = a1->f0x344_8;
        v19 = atomic_cas8((uint64_t)&a1->f0x344_8, v18, v3);
        v20 = v18 == v19;
        v17 = v20 ? (v17 & 0xffffffffffffff00) | v18 : (v17 & 0xffffffffffffff00) | v19;
    }
    if (*(uint8_t *)&local_a8[96] == 1) {
        v17 = sub_140065fd0(local_a8, __noarg);
    }
    return v17;
}
