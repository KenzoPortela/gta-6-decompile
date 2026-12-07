#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be6e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/text/text_143be3420.h"
#include "americas/src/sub_story/game/text/text_143be34c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

void sub_141be6e90(struct s_141be6e90_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0x4d1_8 & 4) != 0), 0)) {
        v1 = a1->f0x4c4_32;
        if (v1 != -1) {
            sub_141be6ec0(*(uint64_u *)&g_14ab56d70, v1, (void *)a1 + 1088); return;
        }
    }
    return;
}

void sub_141be6ec0(struct s_141be6ec0_0 *a1, uint32_t a2, struct s_144e74220_1 *a3)
{
    void *v1, *v4, *v12, *v15, *v26, *v33, *v35, *v40;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18, v21, v24, v25, v28, v29, v30;
    uint128_t v9, v13, v36, v37, v39, v41;
    uint64_t v19, v32, v34;
    struct s_141be6ec0_32 *v20;
    struct s_141be6ec0_34 *v22;
    struct s_141be6ec0_33 *v23;
    struct s_141be6ec0_35 *v27;
    struct s_144e40a00_0 *v31;
    float v38;
    v256_t v42;
    uint8_t local_100[8];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v4 = (void *)a1->f0x70_64;
        v5 = v2 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = v4 + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (__builtin_expect(!!(*(uint32_u *)(v15 + (v17 << 6)) == a2), 0)) {
                        v3 = v17 | (v11 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    sub_144d9dab0(v1);
    if (v3 == -1) {
        return;
    }
    v19 = ((v3 & 0xf) << 6) + ((uint64_t)v4 + (uint64_t)(v3 >> 4) * 1040);
    v20 = *(ptr_u *)(v19 + 64);
    if (v20 == NULL) {
        return;
    }
    v21 = v20->f0x8_32;
    if (v21 == 0x1ffff) {
        v22 = NULL;
    } else {
        v23 = *(ptr_u *)&g_14abb6918;
        v24 = v21 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) != 0) {
            v22 = NULL;
        } else if ((v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
            v22 = NULL;
        } else {
            v22 = (struct s_141be6ec0_34 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
        }
    }
    v26 = (void *)(v19 + 28);
    if ((uint8_t)sub_1427ac3e0(local_78, *(uint32_u *)v26, v22, v20->f0x44_8) == 0) {
        return;
    }
    v27 = (struct s_141be6ec0_35 *)sub_14278cf80(*(uint32_u *)v26);
    v28 = v20->f0x38_32;
    v29 = *(uint32_u *)&g_14abbef44;
    v30 = v28 < v29 ? v29 - v28 : v28 - v29;
    if (v30 == 0) {
        if (v22 != NULL) {
            v31 = (struct s_144e40a00_0 *)sub_144e63d10(v22->f0x9c_32);
            if (v31 != NULL) {
                if (v27 == NULL) {
                    v32 = 0;
                } else {
                    v32 = v27->f0x8_32;
                }
                sub_14016a100(local_100, v22, v32);
                if (*(uint32_u *)local_100 == 0) {
                    sub_144e40a00(v31, &local_e8);
                    v33 = (void *)v20 + 16;
                    *(uint128_t *)v33 = v_fadd32x4(*(uint128_t *)v33, local_e8);
                    sub_144fe4920(v31, &local_f8);
                } else {
                    v34 = *(uint64_u *)local_100;
                    sub_143be3420(v31, &local_e8, v34);
                    v35 = (void *)v20 + 16;
                    *(uint128_t *)v35 = v_fadd32x4(*(uint128_t *)v35, local_e8);
                    sub_143be34c0(v31, &local_f8, v34);
                }
                v36 = v_fadd32x4(*(uint128_t *)((void *)v20 + 32), local_f8);
                *(uint128_t *)((void *)v20 + 32) = v36;
            }
        }
    } else {
        v37 = *(uint128_t *)((void *)a3 + 48);
        v38 = *(float_u *)&g_14abbef54 / (float)(int64_t)(uint64_t)v30;
        local_c8 = *(uint128_t *)&local_78[48];
        local_b8 = v37;
        v39 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
        local_d8 = v39;
        sub_144e741d0(&local_88, &local_b8, &local_c8, &local_d8);
        v40 = (void *)v20 + 16;
        *(uint128_t *)v40 = v_fadd32x4(*(uint128_t *)v40, local_88);
        local_a8 = v39;
        sub_144e74220(&local_98, a3, local_78, &local_a8);
        v41 = v_fadd32x4(*(uint128_t *)((void *)v20 + 32), local_98);
        *(uint128_t *)((void *)v20 + 32) = v41;
    }
    v42 = *(v256_u *)local_78;
    *(v256_u *)((void *)a3 + 32) = *(v256_u *)&local_78[32];
    *(v256_u *)a3 = v42;
    return;
}
