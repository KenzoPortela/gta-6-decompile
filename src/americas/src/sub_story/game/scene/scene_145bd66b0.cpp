#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd66b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"

int32_t class_14653d5b0::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x28_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 48) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_145bd6710(this);
            return 0;
        }
    }
    if (a3 != 1) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_145bd6710(struct class_14653d5b0 *a1)
{
    void *v1;
    struct s_145bd6710_32 *v2;
    uint32_t v3, v13;
    struct s_145bd6710_33 *v4;
    struct s_145bd6710_34 *v5;
    struct s_145bd6710_35 *v6;
    struct s_145bd6710_36 *v7;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v18, v19;
    int16_t v12;
    uint64_t v20, v21;
    uint8_t local_17c[4];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[92];

    v1 = ((char *)((void *)a1)) + 160;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_145bd6710_32 *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) == 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145bd6710_33 *)sub_144da10f0(v3);
    if (v4 != NULL) {
        if (sub_145203a10(((void *)(v4->f0x660_64)), 435) != 0) goto L_b16;
    }
    v5 = (struct s_145bd6710_34 *)sub_144dd79f0(v3);
    if (v5 != NULL) {
        v6 = (struct s_145bd6710_35 *)v5->f0x13b0_64;
        if (v6 != NULL) {
            v7 = (struct s_145bd6710_36 *)v5->f0x11e8_64;
            if (v7 != NULL) {
                if ((int32_t)v6->f0x14_32 >= 1) {
                    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_108))->ctor_5();
                    if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_108[64], *(uint32_u *)&local_108[88]) != 0) {
                        v8 = *(uint32_u *)&g_1492dcf38;
                        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v9, *(uint128_u *)(((char *)((void *)v7)) + 0x2800)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v10 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        } else {
                            v11 = *(uint32_u *)&g_1492dcf3c;
                            v12 = v7->f0x28f8_16;
                            v13 = (((uint32_t)v7->f0x2b0_8 ^ 1) << 4) | 0xeb;
                            local_118 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                            v10 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            local_148 = v10;
                            sub_144dc3790(&local_148, local_128);
                            if ((uint8_t)sub_1453110b0(v6, local_128, &local_118, local_108, ((uint64_t)(&local_178)), ((uint64_t)(local_17c)), (int32_t)v12, 0xffffffff, 0, 0, v13, 0, 0, 0) != 0 && (v_fcmp_uge32x4(v9, local_178) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                local_168 = v10;
                                sub_144dc3790(&local_168, &local_138);
                                v14 = *(uint128_t *)local_108;
                                *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v_fsub32x4(v14, local_138), 0, 0, 1, 6, 3), u128(0x40a0000040a00000, 0x40a0000040a00000), v14);
                                return;
                            }
                        }
                        v15 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                        local_158 = v10;
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = rsqrtps(v18);
                        sub_144dc3790(&local_158, local_108);
                        *(uint128_t *)v1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v_fmul32x4(v15, u128(0x447a0000447a0000, 0x447a0000447a0000)), *(uint128_u *)local_108);
                    }
                }
            }
        }
    }
L_b16:
    v20 = sub_144dd0bd0(a1->f0x78_32);
    if (v20 != 0) {
        if ((uint8_t)sub_1453c80d0(v2, ((void *)(v20))) != 0) {
            v21 = ((uint64_t)(sub_144fcdf30(((struct s_1400016d0_33 *)(a1->f0x28_64)))));
            if (v21 != 0) {
                *(uint128_t *)v1 = *(uint128_t *)(v21 + 0x2ad0);
            }
        }
    }
    return;
}
