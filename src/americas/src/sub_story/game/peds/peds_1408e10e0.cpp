#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466af610::vf20()
{
    uint64_t rdi;
    struct s_1408e10e0_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1408e10e0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (this->f0x241_8 == 1) {
            if ((uint8_t)sub_1408e1140(v1) != 0) {
                v2 = (rdi & 0xffffffffffffff00) | 1;
                sub_144ecf9b0();
                return v2;
            }
            this->f0x241_8 = 0;
            sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), 1);
        }
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_1408e1140(struct s_1408e1140_0 *a1)
{
    uint128_t v1, v13, v16, v17;
    struct s_1408e1140_32 *v2;
    void *v3, *v11, *v24;
    uint64_t v4, v7, v20;
    uint32_t v5, v6, v9, v10, v19, v22, v23;
    struct s_1408e1140_33 *v8;
    float v12, v18;
    struct s_1408e1140_34 *v14;
    struct s_1408e1140_35 *v15;
    struct s_1408e1140_36 *v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = VCALL(a1, 66)(a1, &local_98);
    v2 = (struct s_1408e1140_32 *)sub_144e24670(a1->f0x9c_32);
    v3 = (void *)VCALL(&v2->f0x9e0_64, 1)(((char *)((void *)v2)) + 2528);
    v4 = VCALL(&v2->f0x9e0_64, 2)(((char *)((void *)v2)) + 2528);
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint64_t)v3 == v4), 1)) {
        return v5;
    }
    for (;;) {
        v6 = *(uint32_u *)v3;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = as_f32((uint32_t)v1) + 60.0f;
                            v13 = local_98;
                            v14 = ((struct s_14000a690_32 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32));
                            for (;;) {
                                v15 = (struct s_1408e1140_35 *)sub_144dd1230(v14->f0x9c_32);
                                if (v15 != NULL && (v15->f0x10_8 & 1) != 0) {
                                    local_b8 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                                    sub_144dc3790(&local_b8, &local_a8);
                                    v16 = v_fsub32x4(v13, local_a8);
                                    v17 = v_fmul32x4(v16, v16);
                                    v18 = v12 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v14, 66))(v14, &local_a8));
                                    if (v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                                        return 0;
                                    }
                                }
                                v3 = ((char *)(v3)) + 4;
                                if (__builtin_expect(!!((uint64_t)v3 == v4), 1)) {
                                    return v5;
                                }
                                for (;;) {
                                    v19 = *(uint32_u *)v3;
                                    v20 = (uint64_t)v19 & 0x1ffff;
                                    if (v20 != 0x1ffff) {
                                        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                                        if (v21 != NULL) {
                                            v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                                            if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                                                v23 = v21->f0x30_32;
                                                if ((v22 & v23) == v23) {
                                                    v24 = (void *)v21->f0x0_64;
                                                    if (v24 != NULL) break;
                                                }
                                            }
                                        }
                                    }
                                    v3 = ((char *)(v3)) + 4;
                                    if ((uint64_t)v3 == v4) {
                                        return v5;
                                    }
                                }
                                v14 = ((struct s_14000a690_32 *)(((char *)(v24)) + (uint32_t)v20 * v21->f0x8_32));
                            }
                        }
                    }
                }
            }
        }
        v3 = ((char *)(v3)) + 4;
        if ((uint64_t)v3 == v4) break;
    }
    return v5;
}
