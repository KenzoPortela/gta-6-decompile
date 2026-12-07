#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac6de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/scene/scene_1450468d0.h"
#include "americas/src/sub_story/game/peds/peds_1450495c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ac6de0(struct s_141ac6de0_0 *a1)
{
    uint64_t v1, v2, v11, v12, v14, v15, v18, v19, v20, v27, v29, v32, v33, v35, v45;
    uint8_t v3, v40, v41, v47;
    struct s_1450468d0_0 *v4;
    struct s_141ac6de0_33 *v5;
    uint32_t v6, v8, v9, v10, v16, v34, v38, v39, v42, v44, v46, v49, v51;
    void *v7, *v13;
    struct s_1450495c0_0 *v17;
    struct s_1452f6e20_2 *v21;
    float v22, v23, v24, v25, v26, v30;
    uint128_t v28, v31, v43;
    struct s_140dd72d0_1 *v36;
    struct s_141ac6de0_37 *v37;
    struct s_141ac6de0_38 *v48;
    struct s_140dd7330_0 *v50;
    uint64_t local_1970;
    uint64_t local_1968;
    uint64_t local_1960;
    uint8_t local_1958[12];
    uint8_t local_1948[48];
    uint8_t local_1918[5617];
    uint8_t local_318[548];

    __chkstk();
    if ((a1->f0x2b0_8 & 0x40) == 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint8_t *)(v2 + 48);
    local_1968 = v2;
    if (v3 != 2) {
        return;
    }
    v4 = (struct s_1450468d0_0 *)sub_144f7c720(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141ac6de0_33 *)sub_1450468d0(v4, local_1968);
    v6 = v5->f0x8_32;
    v7 = (void *)v5->f0x10_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 1680 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 1680;
    local_1960 = v11;
    v12 = (uint64_t)(v9 >> 4) * 1680 + (v9 & 0xf) * 104;
    if (v12 == v11) {
        a1->f0x2b0_8 = a1->f0x2b0_8 & 0xbf;
        return;
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    local_1960 = local_1960 + 16;
    local_1970 = *(uint64_u *)v13 + 5192;
    v14 = v12 + 16;
    do {
        v15 = (uint64_t)v7 + v14 + 8;
        v16 = *(uint32_u *)v15;
        v17 = (struct s_1450495c0_0 *)local_1968;
        *(uint32_u *)&local_1918[16] = 0;
        *(uint128_t *)local_1918 = 0;
        *(uint64_u *)&local_1918[40] = 0;
        *(uint128_u *)&local_1918[24] = 0;
        sub_1403dd990(local_1918, &g_14a020cb0, v17, v16);
        v18 = *(uint64_u *)&local_1918[8];
        v19 = *(uint64_u *)local_1918;
        v20 = *(uint64_u *)&local_1918[40];
        v21 = *(ptr_u *)&local_1918[32];
        *(uint128_t *)local_1948 = 0;
        *(uint32_u *)&local_1948[16] = 0;
        *(uint64_u *)&local_1948[40] = 0;
        *(uint128_u *)&local_1948[24] = 0;
        sub_1452f6e20(local_1948, v19, v21, v20, v18);
        v22 = *(float_u *)sub_144fb42c0(&g_149e48bb8, local_1948);
        if (v22 != 0.0f) {
            v23 = *(float_u *)sub_144fb42c0(&g_149e48bb0, local_1948);
            v24 = *(float_u *)sub_144fb42c0(&g_149e48bc0, local_1948);
            v25 = *(float_u *)sub_144fb42c0(&g_149e48bc8, local_1948);
            v26 = *(float_u *)sub_144fb42c0(&g_149e48bd0, local_1948);
            v27 = *(uint64_u *)&g_146df5b88;
            v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32));
            v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
            *(uint64_u *)&g_146df5b88 = v29;
            v30 = f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fff), 3.051851e-5f, as_f32((uint32_t)v28));
            if (a1->f0x294_8 != 0) {
                v31 = 0;
            } else {
                v32 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)&g_146df5b88 = v32;
                v31 = insert128(0x38000100, as_u32(f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fff), 3.051851e-5f * (v26 - v25), v25)), 0, 32);
            }
            sub_14053f620(local_1918);
            *(uint64_u *)local_318 = 1000;
            *(uint64_u *)&local_318[8] = 123;
            *(uint32_u *)&local_318[508] = 0x1ffff;
            *(uint64_u *)&local_318[512] = 0;
            *(uint64_u *)&local_318[520] = 0x100000000;
            *(uint32_u *)&local_318[528] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint64_u *)local_1970;
            if (v33 == 0) {
                *(uint32_u *)&local_318[532] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v33 = *(uint64_u *)local_1970;
            }
            if (v33 == 0) {
                *(uint32_u *)&local_318[536] = 0;
            }
            *(uint8_t *)&local_318[540] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v33 = *(uint64_u *)local_1970;
            }
            if (v33 == 0) {
                *(uint32_u *)&local_318[544] = 0;
            }
            *(uint8_t *)&local_318[532] = *(uint8_t *)&local_318[532] | 1;
            sub_140dd72b0(local_318, f32_fma(as_f32((uint32_t)(~insert128(v28, (uint32_t)-(int32_t)(v30 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32))), v22 - v23, v23));
            sub_140843ce0(local_318, v31);
            sub_141ac7550(local_318, 0xecd46048);
            v34 = a1->f0x270_32;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 == 0x1ffff) {
                v36 = NULL;
            } else {
                v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v37 == NULL) {
                    v36 = NULL;
                } else {
                    v38 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
                    v39 = v37->f0x30_32;
                    v36 = (struct s_140dd72d0_1 *)((((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v39) ^ v39)) != 0 ? 0 : v37->f0x8_32 * (uint32_t)v35 + v37->f0x0_64);
                }
            }
            sub_140dd72d0(local_318, v36);
            *(uint32_u *)&local_318[532] = *(uint32_u *)&local_318[532] | 0x228;
            sub_141ac7560(local_318, *(uint32_u *)v15);
            if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1918[5616]) != 0) {
                sub_140638300(local_1918);
            }
            v40 = *(uint8_t *)&local_1918[5610] | 1;
            v41 = v40;
            *(uint8_t *)&local_1918[5610] = v40;
            *(uint64_u *)&local_1918[4880] = 0x3f80000000000000;
            *(uint64_u *)&local_1918[4888] = 0;
            *(uint64_u *)&local_1918[4896] = 0;
            *(uint64_u *)&local_1918[4904] = 0x27f25c0e;
            v42 = a1->f0x290_32;
            v43 = *(uint128_t *)((void *)a1 + 640);
            v44 = a1->f0x274_32;
            v45 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v45 == 0) {
                v46 = 0x1ffff;
            } else {
                v47 = *(uint8_t *)(v45 + 48);
                v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
                v49 = (uint32_t)((v45 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
                v46 = (((uint32_t)v47 & 0x1f) << 17) | v49 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) << 5) & 0xffc00000);
            }
            if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1918[5616]) != 0) {
                sub_140638300(local_1918);
                v41 = *(uint8_t *)&local_1918[5610];
            }
            v50 = (struct s_140dd7330_0 *)local_1968;
            *(uint32_u *)&local_1958[8] = 0xffffffff;
            *(uint8_t *)&local_1918[5610] = v41 | 2;
            *(uint128_t *)&local_1918[4912] = v43;
            *(uint32_u *)&local_1918[4928] = v46;
            *(uint32_u *)&local_1918[4932] = v44;
            *(uint32_u *)&local_1918[4936] = v42;
            *(uint8_t *)&local_1918[4940] = 1;
            *(uint32_u *)&local_1918[4944] = 0;
            *(uint16_u *)&local_1918[4948] = 1;
            sub_140dd7330(v50, local_1918, local_1958, 0, 0);
            *(uint64_u *)&local_318[8] = 123;
            sub_1404b6840(local_1918);
        }
        if (v9 == v8) {
            v51 = v8;
            goto continue_b37;
        }
        v51 = v9 + 1;
        for (;;) {
            if (v51 >= v8) {
                if (v51 == v8) {
                    v51 = v8;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v51 >> 4) * 1680 + (v51 & 0xf)))) break;
            v51 = v51 + 1;
        }
    continue_b37:
        v14 = (uint64_t)(v51 >> 4) * 1680 + (v51 & 0xf) * 104 + 16;
        v9 = v51;
    } while (v14 != local_1960);
    a1->f0x2b0_8 = a1->f0x2b0_8 & 0xbf;
    return;
}
