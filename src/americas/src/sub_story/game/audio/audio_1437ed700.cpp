#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437ed700.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

struct class_14650f750 *class_14650f750::vf0(uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v12, v14, v16;
    struct s_142e6a960_0 *v2;
    struct s_1437ed700_32 *v3;
    uint32_t v6, v9, v10, v11, v13, v15;
    struct s_1437ed700_33 *v8;
    bool v17;

    if (this->f0x12a_16 != 0) {
        v1 = this->f0x120_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (struct s_142e6a960_0 *)this->f0xf0_64;
    if (v2 != NULL) {
        v3 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_14a9228b0));
        v4 = (uint64_t)v2 - v3->f0x10_64;
        v5 = v3->f0x28_64;
        v6 = v4 / v5;
        sub_1401616a0(v2, v4 % v5);
        sub_144ea5b80(v3, v2);
        v7 = v3->f0x40_64 + ((uint64_t)(v6 >> 5) << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
    }
    sub_1401616b0(((struct s_1401616b0_0 *)(((char *)((void *)this)) + 176)));
    sub_1401616d0(((struct s_1401616d0_0 *)(((char *)((void *)this)) + 48)));
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae80));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
