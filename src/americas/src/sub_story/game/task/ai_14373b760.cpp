#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373b760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/scene/scene_142cec130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_146356d40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b760_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v13, v14;
    struct s_14373b760_33 *v4;
    void *v7, *v15;
    struct s_14373b760_34 *v8;
    uint64_t v9, v11;
    struct s_14373b760_35 *v12;
    float v16;
    uint128_t v17, v18, v19, v20;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14373b760_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0;
            } else {
                v8 = (struct s_14373b760_34 *)sub_144fc0920(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
                if (v8 == NULL) {
                    v3 = 0;
                } else {
                    v9 = ((uint64_t)(sub_140113b30(v8->f0x14_32, ((void *)(v8->f0x18_64)))));
                    if (v9 == 0) {
                        v3 = 0;
                    } else {
                        v10 = v1->f0x68_32;
                        v11 = (uint64_t)v10 & 0x1ffff;
                        if (v11 == 0x1ffff) {
                            v3 = 0;
                        } else {
                            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                            if (v12 == NULL) {
                                v3 = 0;
                            } else {
                                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                                if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                                    v3 = 0;
                                } else {
                                    v14 = v12->f0x30_32;
                                    if ((v13 & v14) != v14) {
                                        v3 = 0;
                                    } else {
                                        v15 = (void *)v12->f0x0_64;
                                        if (v15 == NULL) {
                                            v3 = 0;
                                        } else {
                                            v16 = this->f0x10_f32;
                                            v17 = (uint128_t)as_u32(v16 * v16);
                                            local_58 = *(uint128_t *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32 + 112);
                                            sub_144dc3790(&local_58, &local_38);
                                            local_68 = *(uint128_t *)(v9 + 112);
                                            sub_144dc3790(&local_68, &local_48);
                                            v18 = v_fsub32x4(local_48, local_38);
                                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                            v3 = ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v3;
}
