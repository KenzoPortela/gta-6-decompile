#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"

int32_t class_14621d5c0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_1426a3830_32 *v1;
    uint32_t v2, v5, v6, v10;
    uint64_t v3, v18;
    struct s_1426a3830_33 *v4;
    void *v7, *v9, *v17;
    struct s_1426a3830_34 *v8;
    float v11;
    uint128_t v12, v13, v14, v15;
    uint8_t v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_14523a420(a2) == 0) {
        return 306;
    }
    if ((uint8_t)sub_1401325d0(this->f0xc0_32, this->f0xc4_32) != 0) {
        v1 = (struct s_1426a3830_32 *)sub_144f013e0(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140132800(((struct s_1400016d0_33 *)(v1->f0x58_64))) != 0) {
                return 307;
            }
        }
    }
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 != NULL) {
                        v8 = ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
                        if ((uint8_t)sub_1405e4a60(a2, v8) == 0) {
                            return 306;
                        }
                        v9 = ((char *)((void *)a2)) + 112;
                        v10 = a2->f0x9c_32;
                        local_78 = *(uint128_t *)v9;
                        if ((uint8_t)sub_1403acc30(&local_78, v10, v8, 0) == 0) {
                            return 309;
                        }
                        v11 = this->f0xe8_f32;
                        if (v11 >= 0.0f) {
                            local_88 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                            sub_144dc3790(&local_88, &local_58);
                            local_98 = *(uint128_t *)v9;
                            sub_144dc3790(&local_98, &local_68);
                            v12 = v_fsub32x4(local_68, local_58);
                            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                            v15 = (uint128_t)as_u32(v11 * v11);
                            if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                return 310;
                            }
                        }
                        v16 = 0;
                        goto L_b16;
                    }
                }
            }
        }
    }
    if (this->f0xec_8 == 0) {
        return 308;
    }
    v16 = 1;
    v8 = NULL;
L_b16:
    if ((uint8_t)sub_142cc08d0(a2, this->f0xc0_32, this->f0xc4_32) == 0) {
        return 28;
    }
    if (this->f0xc0_32 != 3) {
        return 1;
    }
    v17 = *(ptr_u *)&g_149dc5c30;
    v18 = ((uint64_t)(sub_1401ee510(v17, a2)));
    if ((v16 | (v18 == 0)) == 0) {
        if (v8->f0x30_8 == 3) {
            if (sub_1401ee510(v17, v8) == 0) {
                return 312;
            }
        }
    } else if (v18 == 0) {
        return 311;
    }
    return 1;
}
