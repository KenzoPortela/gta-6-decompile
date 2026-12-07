#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141754360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/network/network_141729570.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t sub_141754360(struct s_141754360_0 *a1, struct s_141754360_1 *a2, struct s_141754360_2 *a3)
{
    uint64_t v1, v5, v14, v16;
    uint16_t v2;
    struct s_141754360_32 *v3;
    uint8_t v4, v7;
    struct s_141754360_33 *v6;
    struct s_141754360_34 *v8;
    uint32_t v9, v10, v11;
    void *v12, *v13;
    struct s_1419fd800_0 *v15;
    uint32_t local_21c;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = a1->f0x8_64;
    v2 = atomic_or16((uint64_t)&a1->f0x14_16, 2);
    v3 = (struct s_141754360_32 *)sub_140871a00();
    if (v3 == NULL) {
        local_218 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_218, local_1f8);
        sub_141130590(local_1f8, 60.0f, 15.0f, 326, 1, 1);
    } else {
        v4 = a3->f0x30_8;
        v5 = v1 & 0xfffffffffffffff0;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v10 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        ((struct class_146221150 *)((struct class_146221150 *)v3))->ctor(v11, (((uint32_t)v4 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000));
        local_208 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_208, local_1f8);
        sub_141130590(local_1f8, 60.0f, 15.0f, 326, 1, 1);
        v3->f0x28_8 = v3->f0x28_8 | 0x10;
        sub_140871790(*(uint32_u *)(v5 + 156), v3);
    }
    v12 = (void *)sub_144f3aef0(a3->f0x9c_32);
    if (v12 == NULL) {
        return (uint64_t)v12;
    }
    v13 = ((char *)(v12)) + 16;
    v14 = sub_1450e52e0(v13, 165);
    if ((uint32_t)v14 != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 165)   <= 5000) {
            v12 = (void *)sub_145478af0(v13, 165, *(uint32_u *)&g_14abbef40);
            return (uint64_t)v12;
        }
    }
    v15 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
    if (v15 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        local_21c = 0x5f77ee2;
        sub_1419fd800(v15, &local_21c, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v16 = *(uint64_u *)&local_1f8[216];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    v12 = (void *)sub_145478af0(v13, 165, *(uint32_u *)&g_14abbef40);
    return (uint64_t)v12;
}

struct class_146221150 *class_146221150::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146221150_vtbl *)((void *)&g_146221150));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0x10_32 = 326;
    return this;
}
