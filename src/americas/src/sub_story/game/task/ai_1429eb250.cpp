#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1429eb250.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b0c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/task/ai_142d0e090.h"
#include "americas/src/sub_story/game/task/ai_142d0f2a0.h"

struct class_14630a310 *class_14630a310::ctor(void *a2)
{
    struct s_1429eb250_32 *v1;
    int64_t v2;
    uint64_t v3;
    struct s_142d0ea10_0 *v4;
    uint128_t v5, v6;
    uint32_t v7;
    uint8_t local_88[100];

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(85, 0);
    this->vt = ((struct class_14630a310_vtbl *)((void *)&g_14630a310));
    v1 = ((struct s_1429eb250_32 *)(*(ptr_u *)a2));
    v2 = *(uint64_u *)(v1->f0x0_64 + 16);
    if (v2 < -2116954672807134931) {
        if (v2 == -4101975416172498887) {
            ((struct class_146354000 *)((struct class_146354000 *)local_88))->ctor();
            *(uint128_t *)&local_88[16] = *(uint128_t *)&v1->f0x8_8;
            *(uint128_t *)&local_88[48] = *(uint128_t *)&v1->f0x18_8;
            *(uint128_t *)&local_88[64] = *(uint128_t *)&v1->f0x28_32;
            *(uint32_u *)&local_88[80] = v1->f0x38_32;
            *(uint8_t *)&local_88[32] = v1->f0x3c_8;
            v3 = (uint64_t)local_88;
            v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
        } else {
            if (v2 != -2217318793787575006) {
                return this;
            }
            ((struct class_146354060 *)((struct class_146354060 *)local_88))->ctor();
            *(uint128_t *)&local_88[16] = *(uint128_t *)&v1->f0x8_8;
            *(uint8_t *)&local_88[32] = v1->f0x18_8;
            *(uint8_t *)&local_88[40] = v1->f0x19_8;
            *(uint8_t *)&local_88[33] = v1->f0x1a_8;
            *(uint32_u *)&local_88[36] = v1->f0x1c_32;
            if (v1->f0x24_8 == 1) {
                *(uint32_u *)&local_88[44] = v1->f0x20_32;
            }
            if (v1->f0x2c_8 == 1) {
                *(uint32_u *)&local_88[48] = v1->f0x28_32;
            }
            if (v1->f0x34_8 == 1) {
                *(uint32_u *)&local_88[52] = v1->f0x30_32;
            }
            if (v1->f0x3c_8 == 1) {
                *(uint32_u *)&local_88[56] = v1->f0x38_32;
            }
            if (v1->f0x44_8 == 1) {
                *(uint32_u *)&local_88[60] = v1->f0x40_32;
            }
            if (v1->f0x4c_8 == 1) {
                *(uint32_u *)&local_88[64] = v1->f0x48_32;
            }
            if (v1->f0x54_8 == 1) {
                *(uint32_u *)&local_88[68] = v1->f0x50_32;
            }
            if (v1->f0x5c_8 == 1) {
                *(uint32_u *)&local_88[72] = v1->f0x58_32;
            }
            v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
            v3 = (uint64_t)local_88;
        }
    } else if (v2 == -2116954672807134931) {
        ((struct class_146354180 *)((struct class_146354180 *)local_88))->ctor();
        *(uint8_t *)&local_88[16] = v1->f0x8_8;
        *(uint128_t *)&local_88[32] = *(uint128_t *)&v1->f0x18_8;
        *(uint128_t *)&local_88[48] = *(uint128_t *)&v1->f0x28_32;
        v5 = v1->f0x38_64;
        *(uint128_t *)&local_88[64] = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
        v6 = v1->f0x40_64;
        *(uint128_t *)&local_88[80] = v_shuffle32x4(v6, v6, 0, 1, 4, 4);
        v3 = (uint64_t)local_88;
        v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    } else if (v2 == 7289575835550814851) {
        ((struct class_1463540c0 *)((struct class_1463540c0 *)local_88))->ctor();
        *(uint128_t *)&local_88[16] = *(uint128_t *)&v1->f0x8_8;
        *(uint128_t *)&local_88[32] = *(uint128_t *)&v1->f0x18_8;
        *(uint32_u *)&local_88[48] = v1->f0x28_32;
        v3 = (uint64_t)local_88;
        v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    } else {
        if (v2 != 6623296852501166550) {
            return this;
        }
        ((struct class_146353fb0 *)((struct class_146353fb0 *)local_88))->ctor();
        *(uint32_u *)&local_88[20] = v1->f0x8_32;
        *(uint128_t *)&local_88[32] = *(uint128_t *)&v1->f0x18_8;
        *(uint32_u *)&local_88[48] = v1->f0x28_32;
        *(uint128_t *)&local_88[64] = *(uint128_t *)&v1->f0x38_32;
        *(uint128_t *)&local_88[80] = *(uint128_t *)&v1->f0x48_32;
        *(uint32_u *)&local_88[96] = v1->f0x58_32;
        v3 = (uint64_t)local_88;
        v4 = ((struct s_142d0ea10_0 *)(*(ptr_u *)&g_149aa53b0));
    }
    v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142d0e880)(v4, v3, 0);
    if (v7 == 0) {
        return this;
    }
    this->f0x10_32 = v7;
    return this;
}

struct class_14630a310 *class_14630a310::vf3()
{
    uint64_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v17;
    struct s_1429eb4e0_32 *v2;
    bool v7, v15;
    uint32_t v8, v16;
    void *v10, *v18;
    struct class_14630a310 *v11;

    v1 = this->vt->vf6(this);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v3 = v2->f0x20_64;
    if ((uint8_t)v1 == 0) {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_14630a310 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v11))->ctor(this->f0x8_16, this->f0x10_32);
    } else {
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v12 = (uint64_t)(uint32_t)v3 << 2;
            v13 = (*(uint32_u *)(v2->f0x28_64 + v12) & 0xffffff) | (v3 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v13);
            v15 = v3 == v14;
            if (v3 != v14) {
                v3 = v15 ? v3 : v14;
            } else {
                break;
            }
        }
        v16 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v17 = v2->f0x28_64 + v12;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v2->f0x30_32;
        v18 = (void *)v2->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_14630a310 *)(((char *)(v18)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_146309480 *)((struct class_146309480 *)v11))->ctor_2(this->f0x8_16, ((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    }
    v11->vt = ((struct class_14630a310_vtbl *)((void *)&g_14630a310));
    return v11;
}
