#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df1540.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df2140.h"
#include "americas/src/sub_story/game/system/system_144df21b0.h"
#include "americas/src/sub_story/game/system/system_144df2390.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64570.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int32_t sub_144df1540(struct s_144df1540_0 *a1, struct s_144df1540_1 *a2, uint32_t a3, struct s_144e157b0_0 *a4, uint8_t a5)
{
    uint64_t v1, v5, v6, v7, v10, v15, v16, v17, v21, v29, v30, v31;
    struct s_144df1540_32 *v2, *v12, *v24;
    uint32_t v3, v13, v27, v47;
    void *v4, *v8, *v14, *v18, *v28, *v32;
    uint8_t v9, v20, v46;
    struct s_144e079f0_1 *v11;
    struct s_144df6280_1 *v19;
    struct s_144df6280_2 *v22;
    float v23, v45;
    uint128_t v25, v26, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v51,
        v52;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[32];
    uint8_t local_348[16];
    uint8_t local_328[41];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_260[40];
    uint8_t local_238[232];
    uint8_t local_100[48];
    uint8_t local_d0[72];

    sub_144df1bf0(((struct class_1465e5fc0 *)(local_100)), a1, a1);
    sub_144df1ba0(((struct s_14002dec0_2 *)(local_260)), a1, a1, 0);
    ((struct s_144df1c70_0 * (*)(FD_ANYARGS))sub_144df1c70)(local_d0, a1, 0.0f, 0);
    v1 = ((uint64_t)(sub_145012550(a2, a3)));
    v2 = (struct s_144df1540_32 *)a1->f0x0_64;
    v3 = a1->f0x8_32;
    if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))) {
        *(uint64_u *)local_238 = 0;
        *(uint64_u *)&local_238[8] = 0x3f80000000000000;
    } else {
        v4 = (void *)v2->f0x0_64;
        v5 = *(uint64_u *)(((char *)(v4)) + 240);
        if (v5 != (uint64_t)sub_144e05fe0) {
            v6 = ((fn_t)v5)(v2, v3, 0.0);
            v4 = (void *)v2->f0x0_64;
        } else {
            v6 = sub_144e05fe0(v2, v3);
        }
        v7 = *(uint64_u *)(((char *)(v4)) + 264);
        if (v7 != (uint64_t)class_146696f80__vf33) {
            ((fn_t)v7)(v2, (uint32_t)v6, local_238);
        } else {
            v8 = ((char *)((void *)v2)) + 16;
            sub_144f64580(((struct class_146696f80 *)(v8)), (uint32_t)v6, local_238);
        }
    }
    local_2d8 = *(uint128_t *)local_238;
    local_2e8 = *(uint128_u *)a1;
    local_2f8 = *(uint128_u *)a1;
    ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)local_238))->ctor(((void *)(v1)), ((uint64_t)(local_100)), ((uint64_t)(local_260)), ((uint64_t)(local_d0)), ((uint64_t)(&local_2f8)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), 0, 0, 1, 0, 0, 0);
    if ((*(uint64_u *)&local_238[208] | *(uint64_u *)&local_238[200]) != 0) {
        v9 = a5;
        v10 = ((uint64_t)v3 & 0xffffffffffffff00) | v9;
        v11 = (struct s_144e079f0_1 *)sub_144df8430(((void *)(a2->f0x10_64)));
        sub_144df2140(local_328, 1);
        sub_144df21b0(local_328, 2);
        sub_144e079f0(((struct s_14001cf40_0 *)(local_238)), v11, local_328, v9);
        v12 = (struct s_144df1540_32 *)a1->f0x0_64;
        v13 = a1->f0x8_32;
        if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
            *(uint64_u *)local_368 = 0;
            *(uint64_u *)&local_368[8] = 0x3f80000000000000;
            *(uint128_t *)&local_368[16] = 0;
        } else {
            v14 = (void *)v12->f0x0_64;
            v15 = *(uint64_u *)(((char *)(v14)) + 240);
            if (v15 != (uint64_t)sub_144e05fe0) {
                v16 = ((fn_t)v15)(v12, v13);
                v14 = (void *)v12->f0x0_64;
            } else {
                v16 = sub_144e05fe0(v12, v13);
            }
            v17 = *(uint64_u *)(((char *)(v14)) + 264);
            if (v17 != (uint64_t)class_146696f80__vf33) {
                ((fn_t)v17)(v12, (uint32_t)v16, local_368);
            } else {
                v18 = ((char *)((void *)v12)) + 16;
                sub_144f64580(((struct class_146696f80 *)(v18)), (uint32_t)v16, local_368);
            }
        }
        v19 = ((struct class_1465e8fd0 *)(*(ptr_u *)&local_238[200]));
        local_388 = *(uint128_t *)local_368;
        local_378 = 0;
        if (v19 == NULL) {
            v20 = 0;
            v21 = v13;
        } else {
            v22 = ((struct class_1465e6000 *)(*(ptr_u *)&local_238[224]));
            *(uint8_t *)&local_328[40] = 0;
            *(uint64_u *)&local_328[32] = 0;
            *(uint64_u *)local_328 = 0;
            *(uint64_u *)&local_328[8] = 0x3f80000000000000;
            *(uint64_u *)&local_328[16] = 0;
            *(uint64_u *)&local_328[24] = 0x3f80000000000000;
            sub_144df6280(((struct s_14001f4e0_0 *)(local_328)), v19, v22);
            v23 = *(float_u *)&local_328[32];
            if (!(v23 > 0.0f)) {
                v20 = 0;
                v21 = v13;
            } else {
                v24 = (struct s_144df1540_32 *)a1->f0x0_64;
                v25 = *(uint128_t *)local_328;
                v26 = *(uint128_t *)&local_328[16];
                v27 = a1->f0x8_32;
                if (v27 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
                    *(uint64_u *)local_348 = 0;
                    *(uint64_u *)&local_348[8] = 0x3f80000000000000;
                } else {
                    v28 = (void *)v24->f0x0_64;
                    v29 = *(uint64_u *)(((char *)(v28)) + 240);
                    if (v29 != (uint64_t)sub_144e05fe0) {
                        v30 = ((fn_t)v29)(v24, v27);
                        v28 = (void *)v24->f0x0_64;
                    } else {
                        v30 = sub_144e05fe0(v24, v27);
                    }
                    v31 = *(uint64_u *)(((char *)(v28)) + 264);
                    if (v31 != (uint64_t)class_146696f80__vf33) {
                        ((fn_t)v31)(v24, (uint32_t)v30, local_348);
                    } else {
                        v32 = ((char *)((void *)v24)) + 16;
                        sub_144f64580(((struct class_146696f80 *)(v32)), (uint32_t)v30, local_348);
                    }
                }
                v33 = (uint32_t)v26;
                v34 = *(uint128_t *)local_348;
                v35 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
                v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v37 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_shuffle32x4(v36, v35, 0, 5, 2, 7);
                v39 = v_shuffle32x4(v36, v35, 4, 1, 2, 7);
                v40 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v35, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v35, v_shuffle32x4(v26, v26, 3, 3, 7, 7)))));
                v41 = v_shuffle32x4(v37, v34, 0, 5, 2, 7);
                v42 = (uint32_t)v40;
                v43 = v_shuffle32x4(v37, v34, 4, 1, 2, 7);
                local_278 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
                local_288 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_shuffle64x2(v34, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v34, v_shuffle32x4(v40, v40, 3, 3, 7, 7)))));
                v20 = (uint8_t)sub_144e09710(&local_288, &local_278, &local_388, &local_378);
                v21 = v27;
            }
        }
        if (*(uint64_u *)&local_238[208] != 0) {
            local_298 = 0;
            sub_144df69c0(local_348, local_328, local_368, ((struct s_14001cf40_0 *)(local_238)), ((uint64_t)(&local_298)));
            if (*(float_u *)local_348 > 0.0f) {
                v44 = *(uint128_t *)local_328;
                local_2a8 = *(uint128_t *)local_348;
                local_2b8 = v44;
                v20 = v20 | (uint8_t)sub_144e09710(&local_2b8, &local_2a8, &local_388, &local_378);
            }
        }
        v45 = as_f32((uint32_t)local_378);
        v46 = (f32_lessgreater(v45, 0.0f) | f32_unordered(v45, 0.0f)) & v20;
        v47 = (v21 & 0xffffffffffffff00) | v46;
        if (v46 == 1) {
            v48 = local_388;
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            local_388 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
            local_2c8 = local_388;
            sub_144df2390(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, &local_2c8);
            if (a4 != NULL) {
                sub_144e065a0(local_328, a1, a4);
            }
        }
    } else {
        v47 = 0;
    }
    sub_144df1cf0(((struct class_1465e8fd0 *)(local_238)));
    return v47;
}
