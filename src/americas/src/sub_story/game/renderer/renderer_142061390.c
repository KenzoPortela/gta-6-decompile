#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142061390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_140696470.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

int32_t sub_142061390(uint64_t a1, struct s_142061390_1 *a2)
{
    uint8_t v1, v7;
    uint128_t v2, v3, v11, v13, v14, v29, v32, v33, v34, v36, v37, v38;
    uint64_t v4, v15, v16, v19, v20;
    uint32_t v5, v8, v10, v18, v21, v23, v24, v26, v30;
    struct s_142061390_32 *v6;
    struct s_142061390_33 *v9;
    void *v12, *v17, *v25;
    struct s_142061390_34 *v22;
    struct s_142061390_36 *v27;
    float v28;
    struct s_144e40a00_0 *v31;
    struct s_144e40a00_0 *v35;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = *(uint8_t *)(a1 + 250);
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   != 0) {
            return 0;
        }
        v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(a1 + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (0.3f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
            return 0;
        }
        v4 = a1 + 156;
        v5 = *(uint32_u *)v4;
        v6 = (struct s_142061390_32 *)sub_144dc40b0(v5);
        if (v6 == NULL || a2->f0x1ea_8 != 0) {
            return (a1 & 0xffffffffffffff00) | 1;
        }
        v7 = v6->f0x30_8;
        local_b0 = (uint64_t)v6;
        if (v7 != 2) {
            v8 = v5;
        } else {
            v9 = (struct s_142061390_33 *)sub_144e4f2e0(v5);
            if (v9 == NULL || (v9->f0x121_8 & 2) == 0 || v9->f0x100_64 == 0) {
                v8 = v5;
            } else {
                sub_144faf080(a1, &local_a8, 0);
                v10 = a2->f0x1c4_32;
                if (v10 != 0) {
                    v11 = local_a8;
                    v12 = (void *)a2->f0x1c8_64;
                    v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = 0;
                    v16 = 72;
                    v17 = v12;
                    v18 = v10;
                    do {
                        v19 = v15 * 656;
                        if (*(uint32_u *)(v12 + v19 + 68) == 0) goto continue_b31;
                        v20 = 0;
                        do {
                            v21 = *(uint32_u *)(v12 + v16 + (v20 << 2));
                            if (v21 == 0x1ffff) {
                                v12 = v17;
                                goto continue_b26;
                            }
                            v22 = *(ptr_u *)&g_14abbe2e8;
                            v23 = v21 & 0x1ffff;
                            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
                            if ((~v24 & v22->f0x30_32) != 0) {
                                v12 = v17;
                                goto continue_b26;
                            }
                            if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                                v12 = v17;
                                goto continue_b26;
                            }
                            v25 = (void *)v22->f0x0_64;
                            if (v25 == NULL) {
                                v12 = v17;
                                goto continue_b26;
                            }
                            v26 = *(uint32_u *)(v25 + v23 * v22->f0x8_32 + 156);
                            if ((uint8_t)sub_144f680e0(v26) == 0) {
                                v12 = v17;
                                goto continue_b26;
                            }
                            v27 = *(ptr_u *)(sub_1453c0100(v26) + 24);
                            v28 = v27->f0xa0_f32;
                            if (!(v28 > 1.0f)) {
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 1.0f)) {
                                    v12 = v17;
                                    goto continue_b26;
                                }
                                if (!(1.1f > v28)) {
                                    v12 = v17;
                                    goto continue_b26;
                                }
                                v29 = 0x3a83126f;
                                v30 = 0;
                            } else {
                                v29 = 0xbf800000;
                                v30 = 0xffffffff;
                            }
                            v27->f0xe4_32 = v29;
                            v27->f0xe8_32 = v30;
                            sub_140696470(v27, 0, v28, v29);
                            v12 = (void *)a2->f0x1c8_64;
                        continue_b26:
                            v20 = v20 + 1;
                            v17 = v12;
                        } while (v20 < *(uint32_u *)(v17 + v19 + 68));
                        v18 = a2->f0x1c4_32;
                        v17 = v12;
                    continue_b31:
                        v15 = v15 + 1;
                        v16 = v16 + 656;
                    } while (v15 < v18);
                }
                v8 = *(uint32_u *)v4;
            }
        }
        v31 = (struct s_144e40a00_0 *)sub_144db7a10(v8);
        if (v31 != NULL) {
            sub_144e40a00(v31, &local_a8);
            v32 = local_a8;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 1.0f) {
                v35 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(local_b0 + 156));
                if (v35 == NULL) {
                    a1 = (uint64_t)&local_a8;
                    return (a1 & 0xffffffffffffff00) | 1;
                }
                a1 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
                goto L_b38;
            }
        }
        v35 = (struct s_144e40a00_0 *)sub_144db7a10(*(uint32_u *)(local_b0 + 156));
        if (v35 == NULL) {
            return 0;
        }
        a1 = 0;
    L_b38:
        sub_144e40a00(v35, &local_a8);
        if ((uint8_t)a1 == 0) {
            v36 = local_a8;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > 1.0f)) {
                return 0;
            }
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   == 0) {
            return 0;
        }
        if ((uint8_t)sub_144f1bda0(*(uint32_u *)(a1 + 104)) != 0) {
            return 0;
        }
    }
    return (a1 & 0xffffffffffffff00) | 1;
}
