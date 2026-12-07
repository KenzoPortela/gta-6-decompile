#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d2580.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f993d0.h"

void sub_1454d2580(struct s_1454d2580_0 *a1, struct s_1454d2580_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    struct s_1454d2580_32 *v6;
    uint32_t local_14;

    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)sub_144f993d0) {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a2, a2, sub_144f993d0);
    } else {
        v2 = a2->f0xc_32;
    }
    local_14 = v2;
    v3 = a1->f0xc0_32;
    v4 = a2->f0x28_32;
    if (v3 == 0) {
        v5 = 0x7fffffff;
    } else {
        v6 = *(ptr_u *)(a1->f0xb8_64 + ((uint64_t)(v2 % v3) << 3));
        for (;;) {
            if (v6 == NULL) {
                v5 = 0x7fffffff;
                break;
            }
            if (v2 == v6->f0x0_32) {
                v5 = v6->f0x4_32;
                break;
            }
            v6 = (struct s_1454d2580_32 *)v6->f0x8_64;
        }
    }
    if (v4 < v5) {
        *(uint32_u *)sub_1454d2610((void *)a1 + 184, &local_14) = v4;
    }
    return;
}

void *sub_1454d2610(struct s_1454d2610_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v10, v11, v12, v19;
    int32_t v2;
    uint64_t v3, v6, v13, v15, v21;
    void *v7, *v14, *v18;
    struct s_1454d2610_32 *v8, *v9;
    struct s_1454d2610_34 *v16, *v17;
    struct s_1454d2610_33 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
    } else {
        v4 = v1;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v4;
    v7 = (void *)a1->f0x0_64;
    v8 = *(ptr_u *)(v7 + (v6 << 3));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return (void *)v9 + 4;
        }
        v9 = (struct s_1454d2610_32 *)v9->f0x8_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v4 || a1->f0x17_8 == 0) {
        v11 = v5;
    } else {
        v12 = (uint32_t)sub_1400f6200(v4);
        v13 = (uint64_t)v12 << 3;
        local_48 = v13;
        v14 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v14, 0, v13);
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v7 + (v15 << 3));
            while (v16 != NULL) {
                v17 = (struct s_1454d2610_34 *)v16->f0x8_64;
                v18 = v14 + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                v16->f0x8_64 = *(uint64_u *)v18;
                *(ptr_u *)v18 = v16;
                v16 = v17;
            }
            v15 = v15 + 1;
        } while (v15 != v4);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v11 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(v7);
            v11 = *(uint32_u *)a2;
            v19 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v14;
        v6 = v11 % v19;
        v8 = *(ptr_u *)(v14 + (v6 << 3));
        v7 = v14;
    }
    v20 = (struct s_1454d2610_33 *)sub_144f97130(16);
    if (v20 != NULL) {
        v20->f0x0_32 = v11;
        v20->f0x4_32 = 0;
        v20->f0x8_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(v7 + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 4);
}
