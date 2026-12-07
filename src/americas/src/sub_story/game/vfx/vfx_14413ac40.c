#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14413ac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f80.h"

void *sub_14413ac40(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v9;
    uint32_t v2, v4, v8;
    uint64_t v3, v6;
    struct s_144dd3550_0 *v5;
    uint8_t v7;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = a2 + 4;
    if (*(uint32_u *)v1 == 0) {
        return NULL;
    }
    v2 = a5;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a2 + (v3 << 2) + 8);
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v4, &local_7c);
        v6 = sub_144dd3550(v5, local_7c, 76);
        if (v6 != 0) {
            v7 = a7;
            v8 = a6;
            local_78 = *(uint128_t *)a3;
            v9 = (void *)sub_14413ad20(a1, v6, &local_78, a4, v2, v8, v7);
            if (v9 != NULL) {
                return v9;
            }
        }
        v3 = v3 + 1;
    } while (v3 < *(uint32_u *)v1);
    return NULL;
}

uint64_t sub_14413ad20(uint64_t a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v31;
    uint32_t v2, v3, v7, v13, v16, v17, v18, v20, v22, v23, v25, v26, v28, v29, v35, v41, v44, v46, v48,
        v50;
    bool v4, v47, v52, v56;
    struct s_14413ad20_32 *v5;
    void *v6, *v21;
    uint64_t v8, v9, v24, v27, v30, v45;
    int64_t v10, v11, v12, v49, v51, v53, v54, v55;
    uint128_t v14, v15, v32, v33, v34, v36, v37, v38, v39;
    struct s_14413ad20_33 *v19;
    struct s_14413ad20_34 *v40;
    uint8_t v42;
    struct s_14413ad20_35 *v43;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = as_f32(a5);
    v2 = *(uint32_u *)&g_1499fc668;
    for (;;) {
    continue_b1:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_1499fc668, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_14413ad20_32 *)sub_1454d3f80(a2);
            if (v5 == NULL) {
                v6 = NULL;
                sub_140323580(&g_1499fc668);
                return (uint64_t)v6;
            }
            v7 = v5->f0x1fc_32;
            v8 = *(uint64_u *)&g_14ab7ef38;
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v9;
            v10 = (uint32_t)v9 & 0x7fffffff;
            v11 = (int32_t)(v7 + 1);
            v12 = v10 / v11;
            if ((int32_t)v12 != v12) __trap("de");
            v13 = v10 % v11;
            if (v13 >= v13 + v7) {
                v6 = NULL;
                sub_140323580(&g_1499fc668);
                return (uint64_t)v6;
            }
            *(uint64_u *)&local_d8[24] = a3;
            *(uint64_u *)&local_d8[16] = a1;
            v14 = (uint128_t)as_u32(a4 * a4);
            v15 = (uint128_t)as_u32(v1 * v1);
            v16 = v13;
            v17 = v7;
            for (;;) {
                v18 = *(uint32_u *)(v5->f0x200_64 + ((uint64_t)(v16 % v7) << 2));
                if (v18 == 0x1ffff) goto continue_b42;
                v19 = *(ptr_u *)&g_14abb6918;
                v20 = v18 & 0x1ffff;
                v21 = (void *)v19->f0x28_64;
                v22 = v19->f0x30_32;
                v23 = *(uint32_u *)(v21 + ((uint64_t)v20 << 2));
                if ((~v23 & v22) != 0) goto continue_b42;
                if ((v23 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b42;
                v24 = v19->f0x0_64;
                if (v24 == 0) goto continue_b42;
                v25 = v19->f0x8_32;
                v26 = *(uint32_u *)&g_149eddf00;
                if (v26 == 0x1ffff) {
                    v27 = 0;
                } else {
                    v28 = v26 & 0x1ffff;
                    v29 = *(uint32_u *)(v21 + ((uint64_t)v28 << 2));
                    if ((~v29 & v22) != 0) {
                        v27 = 0;
                    } else if ((v29 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                        v27 = 0;
                    } else {
                        v27 = v28 * v25 + v24;
                    }
                }
                v6 = (void *)(v20 * v25 + v24);
                if (v27 == (uint64_t)v6) goto continue_b42;
                v30 = sub_144e63d10(*(uint32_u *)(v6 + 156));
                if (v30 == 0) {
                    v31 = 0.0f;
                } else {
                    v32 = *(uint128_t *)(v30 + 2080);
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                }
                local_b8 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_b8, local_d8);
                v35 = a6;
                if (v35 == 1) {
                    if (!(v31 > 1.0f)) goto continue_b42;
                } else if (v35 == 2 && !(1.0f >= v31)) goto continue_b42;
                v36 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)*(uint64_u *)&local_d8[24]);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if ((v_fcmp_olt32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v39) & v_fcmp_olt32x4(v39, v_shuffle32x4(v15, v15, 0, 0, 0, 0))) == 0) goto continue_b42;
                v40 = *(ptr_u *)&local_d8[16];
                if (v40 == NULL) {
                    if (a7 == 0) {
                        sub_140323580(&g_1499fc668);
                        return (uint64_t)v6;
                    }
                    v41 = v25;
                    break;
                }
                local_a8 = *(uint128_t *)local_d8;
                v42 = (uint8_t)sub_144e97680(v40->f0x64_32, v40->f0x68_64, &local_a8);
                if ((a7 & v42) != 0) {
                    v43 = *(ptr_u *)&g_14abb6918;
                    v41 = v43->f0x8_32;
                    v24 = v43->f0x0_64;
                    v21 = (void *)v43->f0x28_64;
                    break;
                }
                if (v42 != 0) {
                    sub_140323580(&g_1499fc668);
                    return (uint64_t)v6;
                }
            continue_b42:
                if (v17 == 1) {
                    v6 = NULL;
                    sub_140323580(&g_1499fc668);
                    return (uint64_t)v6;
                }
                v16 = v16 + 1;
                v17 = v17 - 1;
            }
            v44 = (uint32_t)(((uint64_t)v6 - v24) / v41) & 0x1ffff;
            *(uint32_u *)&g_149eddf00 = (*(uint32_u *)(v21 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
            sub_140323580(&g_1499fc668);
            return (uint64_t)v6;
        }
        v45 = v2;
        v46 = atomic_cas32((uint64_t)&g_1499fc668, v2, v2 + 256);
        v47 = v2 == v46;
        if (v2 != v46) {
            v2 = v47 ? v45 : (uint64_t)v46;
            continue;
        }
        v48 = ((uint32_t)*(uint64_u *)&g_1499fc670 >> 7) & 0xffffff;
        v49 = *(uint64_u *)&g_1499fc670;
        v50 = v48;
        while (v50 != 0) {
            if (v49 < 4294967296) {
                pause();
                v49 = *(uint64_u *)&g_1499fc670;
            } else {
                v51 = atomic_cas64((uint64_t)&g_1499fc670, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                v52 = v49 == v51;
                v53 = v52 ? v49 : v51;
                if (v49 == v53) {
                    v2 = v45;
                    goto continue_b1;
                }
                v49 = v53;
            }
            v50 = v50 - 1;
        }
        v54 = *(uint64_u *)&g_1499fc670;
        do {
            *(uint64_u *)local_d8 = v54;
            for (; v54 <= 4294967295; v54 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_1499fc670, 1, local_d8) != 0) {
                    v2 = v45;
                    goto continue_b1;
                }
            }
            v55 = atomic_cas64((uint64_t)&g_1499fc670, (uint64_t)v54, (uint64_t)(v54 + -4294967296));
            v56 = v54 == v55;
            v54 = v56 ? v54 : v55;
        } while (*(uint64_u *)local_d8 != (uint64_t)v54);
        v2 = v45;
    }
}
