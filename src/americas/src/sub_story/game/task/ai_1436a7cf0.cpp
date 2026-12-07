#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143698160.h"
#include "americas/src/sub_story/game/streaming/streaming_143698200.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464c7bb0 *class_1464c7bb0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464c7690 *)((struct class_1464c7690 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1464c7bb0_vtbl *)((void *)&g_1464c7bb0));
    return this;
}

struct class_1464c7690 *class_1464c7690::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xfdebc079, a2, a3);
    this->vt = ((struct class_1464c7690_vtbl *)((void *)&g_1464c7690));
    return this;
}

int32_t class_1464c7bb0__vf50(uint64_t a1, void *a2)
{
    struct s_1436a7d40_33 *v1;
    uint32_t v2;
    struct s_1436a7d40_34 *v3;

    v1 = (struct s_1436a7d40_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1436a7d40_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 266);
        if (v3 == NULL) {
            v2 = 65;
        } else {
            v2 = (v3->f0x1d5_8 & 0xc) == 0 ? (uint32_t)1 : 75;
        }
    }
    return v2;
}

uint64_t class_1464c7bb0__vf63(uint64_t a1, struct s_1436a7da0_1 *a2)
{
    struct s_1436a7da0_32 *v1;

    v1 = (struct s_1436a7da0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436a7da0_32 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 266);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 469) = *(uint8_t *)(((char *)((void *)v1)) + 469) | 0xc;
            v1 = (struct s_1436a7da0_32 *)sub_144e6ea40(a2->f0x9c_32);
            if (v1 != NULL) {
                return sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(v1))), 0x3ac1d6d7, 0);
            }
        }
    }
    return (uint64_t)v1;
}

int32_t class_1464c7690::vf74(void *a2)
{
    struct s_1436a7e10_32 *v1;
    struct s_1436a7e10_33 *v2;
    struct s_1436a7e10_34 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_1436a7e10_35 *v6;
    void *v9, *v10, *v11;
    uint128_t v12, v14;
    float v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
    v2 = (struct s_1436a7e10_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_1436a7e10_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 266);
    if (v3 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((int8_t)v3->f0x1d4_8 < 0), 0)) {
        return 855;
    }
    v4 = this->f0x58_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 1;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 1;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return 1;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) == v8) {
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
            if (*(uint8_t *)(((char *)(v10)) + 48) == 2) {
                v11 = ((char *)((void *)v3)) + 592;
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_38);
                sub_144fa06a0(((struct s_1401013c0_1 *)(v11)), &local_48);
                v12 = v_fsub32x4(local_38, local_48);
                v13 = *(float_u *)((uint8_t)(*(uint8_t *)(((char *)(v10)) + 250) - 9) < 3 ? 0x1492dee00 : (uint64_t)&g_1492dec90);
                v14 = v_fmul32x4(v12, v12);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > v13 * v13) {
                    return 168;
                }
            }
        }
    }
    return 1;
}

int8_t class_1464c7bb0::vf138()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1436a7f80_32 *v3;
    void *v6;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                if (*(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) != 2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t class_1464c7690::vf50(void *a2)
{
    uint32_t v1, v4, v5, v8, v10, v13, v14;
    uint64_t v2, v11;
    struct s_1436a7ff0_32 *v3;
    void *v6;
    struct s_1436a7ff0_34 *v7;
    struct s_1436a7ff0_35 *v9;
    struct s_1436a7ff0_36 *v12;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL || *(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) != 2) {
        return 33;
    }
    v7 = (struct s_1436a7ff0_34 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 1;
    } else {
        v9 = (struct s_1436a7ff0_35 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 266);
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v8 = 65;
        } else {
            v10 = v9->f0x128_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    return 33;
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22 || (v14 = v12->f0x30_32, (v13 & v14) != v14) || v12->f0x0_64 == 0) {
                    v8 = 33;
                } else {
                    v8 = (v9->f0x1d5_8 & 0xc) == 0 ? (uint32_t)1 : 75;
                }
            } else {
                v8 = 33;
            }
        }
    }
    return v8;
}

uint64_t class_1464c7690__vf63(uint64_t a1, struct s_1436a8130_1 *a2)
{
    struct s_1436a8130_32 *v1;

    v1 = (struct s_1436a8130_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1436a8130_32 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x650_64)), 266);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 469) = *(uint8_t *)(((char *)((void *)v1)) + 469) | 4;
            v1 = (struct s_1436a8130_32 *)sub_144e6ea40(a2->f0x9c_32);
            if (v1 != NULL) {
                return sub_140437e10(((struct s_140437e10_0 *)(sub_144e6e9f0(v1))), 0x18283f, 0);
            }
        }
    }
    return (uint64_t)v1;
}

struct class_1464c7690 *class_1464c7690::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x285c3051, a2, a3);
    this->vt = ((struct class_1464c7690_vtbl *)((void *)&g_1464c7690));
    return this;
}
