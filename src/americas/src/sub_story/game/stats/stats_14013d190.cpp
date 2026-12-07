#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/network/network_1452d75d0.h"

float class_146376da0::vf10(struct s_140001140_32 *a2, struct class_146661740 *a3)
{
    struct s_14013d190_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v24;
    struct s_14013d190_33 *v3;
    uint128_t v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    void *v9, *v10, *v11;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = (struct s_14013d190_32 *)this->sub_1452d75d0(((struct s_1400682f0_33 *)(a2->f0x8_64 + 32)), a3);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) - 16);
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v2 >> 22) {
            v4 = 0;
        } else {
            v8 = v3->f0x30_32;
            if ((v6 & v8) != v8) {
                v4 = 0;
            } else {
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) {
                    v4 = 0;
                } else {
                    v10 = ((char *)(v9)) + v5 * v3->f0x8_32;
                    if (*(uint8_t *)(((char *)(v10)) + 48) != 2) {
                        v4 = 0;
                    } else {
                        v11 = *(ptr_u *)(((char *)(v10)) + 32);
                        if (v11 == NULL) {
                            v12 = u128(0xbf73333300000000, 0xc0166666bf733333);
                            v13 = u128(0x3f73333300000000, 0x401666663f733333);
                        } else {
                            v12 = *(uint128_t *)(((char *)(v11)) + 48);
                            v13 = *(uint128_t *)(((char *)(v11)) + 64);
                        }
                        VCALL(a3, 4)(a3, &local_58, v7);
                        v14 = *(uint128_t *)(((char *)(v10)) + 112);
                        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v16 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v15, v15, 1, 3)), 0x4200000042000000, v_fneg32x4(v14)), local_58);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)(v10)) + 80)), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if (((uint8_t)(v_fcmp_ugt32x4(v_shuffle32x4(v12, v12, 1, 1, 3, 3), v19) | v_fcmp_ugt32x4(v19, v_shuffle32x4(v13, v13, 1, 1, 3, 3))) & 1) != 0) {
                            v20 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)(((char *)(v10)) + 64)), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            v19 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        }
                        v4 = insert128(v19, as_u32(as_f32((uint32_t)v19) * 4.48799f), 0, 32);
                    }
                }
            }
        }
    }
    v22 = class_1463720d0__vf10(((uint64_t)((struct class_1463720d0 *)__noarg)), 0, a3);
    v23 = cosf(v4);
    v24 = v1->f0x1c_32;
    v1->f0x1c_32 = v24 + 1;
    return f32_fma(as_f32((uint32_t)v23), -0.1f, 0.9f) * as_f32((uint32_t)v22) * *(float_u *)(g_14615d5d8 + ((uint64_t)(v24 < 2) << 2));
}
