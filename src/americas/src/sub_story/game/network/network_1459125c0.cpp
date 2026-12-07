#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459125c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b41080.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_1459125c0(struct s_1459125c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint64_t v1, v13;
    uint32_t v2, v4, v15, v16;
    struct s_1459125c0_33 *v3;
    float v5, v8, v9, v19, v20;
    bool v6;
    struct s_1459125c0_36 *v7;
    struct s_1459125c0_32 *v10;
    struct s_1459125c0_34 *v11;
    struct s_1459125c0_35 *v12;
    struct s_1459125c0_37 *v14;
    uint128_t v17, v18, v21;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[92];

    v1 = sub_145912880(((struct s_1400016d0_33 *)(a1->f0x30_64)), ((struct s_1459125c0_33 *)(a1->f0x38_64)), __noarg, a4);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1459125c0_33 *)a1->f0x38_64;
    v4 = v3->f0x328_32;
    if ((uint8_t)sub_141b41080(v4) != 0) {
        v5 = a1->f0x60_f32;
        v6 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v6) {
            return v2;
        }
        v7 = (struct s_1459125c0_36 *)sub_144fa1860(*(uint32_u *)(a1->f0x30_64 + 156));
        if (v7 != NULL && (v7->f0xe59_8 & 0x10) != 0) {
            return v2;
        }
    }
    v8 = v3->f0x204_f32;
    v9 = v3->f0x284_f32;
    if (*(float_u *)&g_149aa4090 > v8 && v9 > *(float_u *)&g_149aa4094) {
        return v2;
    }
    v10 = (struct s_1459125c0_32 *)a1->f0x30_64;
    v11 = (struct s_1459125c0_34 *)sub_144dd79f0(v10->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_1459125c0_35 *)v11->f0x11e8_64;
        if (v12 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
            if ((uint8_t)sub_145156580(v12->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v12->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) != 0) {
                if (v12->f0x24a0_8 != 1) {
                    return v2;
                }
                sub_14022bfc0(((char *)((void *)v12)) + 9104, &local_f8);
                v13 = (uint64_t)v4 & 0x1ffff;
                if (v13 != 0x1ffff) {
                    v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                    if (v14 == NULL) {
                        local_108 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                    } else {
                        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                        if (((v15 >> 17) & 0x3ff) != v4 >> 22) {
                            local_108 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                        } else {
                            v16 = v14->f0x30_32;
                            if ((v15 & v16) != v16) {
                                local_108 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                            } else if (v14->f0x0_64 == 0) {
                                local_108 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                            } else {
                                *(uint128_t *)local_e8 = *(uint128_t *)(((char *)((void *)v3)) + 96);
                                sub_1417b1710(v4, v3->f0x330_64, ((struct s_140005a50_0 *)(&local_108)), local_e8);
                            }
                        }
                    }
                } else {
                    local_108 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                }
                v17 = v_fsub32x4(local_f8, local_108);
                v18 = v_fmul32x4(v17, v17);
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
                v20 = as_f32(rsqrtss(as_u32(v19)));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) > v8) {
                    return v2;
                }
                v10 = (struct s_1459125c0_32 *)a1->f0x30_64;
            }
        }
    }
    if (a1->f0x44_f32 >= *(float_u *)&g_149aa4098) {
        if (*(float_u *)&g_149aa409c >= v8) {
            ((void (*)(FD_ANYARGS))sub_14147d0f0)(v10,   &v21);
            if (as_f32((uint32_t)v21) > v9) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_144e238f0(v10->f0x9c_32) != 0) {
        if ((uint8_t)sub_143a50f40(v10, *(uint32_u *)&g_149aa3940) != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_145912880(struct s_14026a8d0_0 *a1, struct s_145912880_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v5, v6;
    struct s_145912880_32 *v4;

    v1 = ((uint64_t)(sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1)));
    v2 = a2->f0x328_32;
    if ((uint8_t)sub_141b41080(v2) == 0) {
        return 0;
    }
    v3 = v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3 * v4->f0x8_32 + v4->f0x0_64 : 0;
            return (uint32_t)(v7 != v1);
        }
    }
    v7 = 0;
    return (uint32_t)(v7 != v1);
}
