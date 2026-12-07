#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e761e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145ebd1e0.h"
#include "americas/src/sub_story/game/audio/audio_145ebd1f0.h"

void sub_141e761e0(struct s_141e761e0_0 *a1)
{
    struct s_141e761e0_33 *v1, *v7, *v13;
    uint8_t v2, v9, v12, v15;
    struct s_141e761e0_34 *v3;
    uint32_t v4, v8, v11, v16, v17, v18, v20, v25, v26, v28;
    void *v5, *v21, *v29;
    uint64_t v6, v14, v19, v22, v27, v30, v33;
    struct s_141e761e0_36 *v10;
    struct s_141e761e0_38 *v23, *v24;
    struct s_141e761e0_39 *v31, *v32;
    uint8_t local_58[17];
    uint8_t local_44[17];

    a1->f0xf5c_32 = 0;
    a1->f0xecc_32 = 0;
    a1->f0xb8c_32 = 0;
    a1->f0xb90_64 = 0x3f8000003f800000;
    a1->f0xb98_32 = 0x3f800000;
    v1 = (struct s_141e761e0_33 *)a1->f0x268_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_44 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        *(uint64_u *)&local_44[4] = 0x1ffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 5192;
            if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint8_t *)&local_44[13] = 0;
        }
        *(uint16_u *)&local_44[14] = 1;
        *(uint8_t *)&local_44[16] = 1;
        *(uint8_t *)&local_44[12] = 2;
        sub_1418175e0(local_44);
        v7 = (struct s_141e761e0_33 *)a1->f0x268_64;
        if (v7 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v7->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_58 = v8;
        *(uint64_u *)&local_58[4] = 0x1ffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (*(uint64_u *)v6 == 0) {
            *(uint8_t *)&local_58[13] = 0;
        }
        *(uint16_u *)&local_58[14] = 1;
        *(uint8_t *)&local_58[16] = 1;
        *(uint8_t *)&local_58[12] = 4;
        sub_1418175e0(local_58);
    }
    v12 = a1->f0xf6a_8;
    a1->f0xf69_8 = a1->f0xf69_8 & 0xef;
    a1->f0xb04_64 = 0;
    a1->f0xb0c_32 = 0;
    *(uint128_t *)((void *)a1 + 2800) = 0;
    a1->f0xf6a_8 = (v12 & 0x87) | 0x30;
    sub_145ebd1e0(a1);
    a1->f0xc04_32 = 0;
    a1->f0xbf0_32 = 0;
    v13 = (struct s_141e761e0_33 *)a1->f0x268_64;
    if (v13 != NULL) {
        v14 = sub_144eda820(v13->f0x9c_32);
        if (v14 != 0) {
            v15 = (uint8_t)sub_140c03ab0((__clobbered_rcx & 0xffffffffffffff00) | ((a1->f0xf68_8 & 0x20) >> 5));
            *(uint8_t *)(v14 + 56) = v15;
            *(uint8_t *)(v14 + 57) = v15;
        }
    }
    a1->f0x118_64 = 0x3f800000;
    v16 = *(uint32_u *)&g_14a94bb00;
    a1->f0xc10_32 = v16;
    a1->f0xc14_32 = v16;
    a1->f0xc18_32 = 0x42480000;
    a1->f0xc60_64 = 0;
    v17 = a1->f0xc70_32;
    v18 = a1->f0xc78_32;
    if (((v18 != 0) & (v17 != 0)) == 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = (void *)a1->f0xc68_64;
            v22 = v19 << 3;
            v23 = *(ptr_u *)(v21 + v22);
            if (v23 == NULL) goto continue_b19;
            do {
                v24 = (struct s_141e761e0_38 *)v23->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                v20 = v20 - 1;
                v23 = v24;
            } while (v23 != NULL);
            v21 = (void *)a1->f0xc68_64;
        continue_b19:
            *(uint64_u *)(v21 + v22) = 0;
            v19 = v19 + 1;
        } while (v19 < v17 && v20 != 0);
    }
    a1->f0xc78_32 = 0;
    v25 = a1->f0xc88_32;
    v26 = a1->f0xc90_32;
    if (((v26 != 0) & (v25 != 0)) == 1) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = (void *)a1->f0xc80_64;
            v30 = v27 << 3;
            v31 = *(ptr_u *)(v29 + v30);
            if (v31 == NULL) goto continue_b29;
            do {
                v32 = (struct s_141e761e0_39 *)v31->f0x18_64;
                if (v31->f0x12_16 == 0) goto continue_b27;
                v33 = v31->f0x8_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            continue_b27:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 32);
                v28 = v28 - 1;
                v31 = v32;
            } while (v31 != NULL);
            v29 = (void *)a1->f0xc80_64;
        continue_b29:
            *(uint64_u *)(v29 + v30) = 0;
            v27 = v27 + 1;
        } while (v27 < v25 && v28 != 0);
    }
    a1->f0xc90_32 = 0;
    a1->f0xba0_32 = 0;
    a1->f0x288_32 = 0;
    a1->f0x524_32 = 0;
    a1->f0xc9c_32 = 0;
    a1->f0xef0_32 = 0;
    sub_145ebd1f0(a1);
    a1->f0xf11_16 = 0;
    sub_144fdb1c0((void *)a1 + 3872, 0);
    a1->f0xf34_64 = 0x40a00000ffffffff;
    a1->f0xcf8_32 = 0;
    a1->f0xcf0_64 = 0;
    a1->f0xd90_32 = 0;
    a1->f0xd88_64 = 0;
    a1->f0xddc_32 = 0;
    a1->f0xdd4_64 = 0;
    a1->f0xd44_32 = 0;
    a1->f0xd3c_64 = 0;
    a1->f0xed5_8 = 0;
    a1->f0xf7c_32 = 0;
    a1->f0xf90_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xf94_8 = 0;
    a1->f0x368_64 = 0;
    a1->f0x3d0_8 = 0;
    a1->f0x3d4_64 = 0;
    return;
}
