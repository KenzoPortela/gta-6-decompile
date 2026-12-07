#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145922fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/peds/peds_141c39040.h"
#include "americas/src/sub_story/game/task/ai_1432eaac0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"

int32_t sub_145922fe0(uint32_t a1, struct s_145922fe0_1 *a2)
{
    struct s_145922fe0_32 *v1;
    struct s_144e68240_0 *v2;
    uint32_t v3, v4, v13;
    void *v5;
    struct s_145922fe0_33 *v6;
    uint64_t v7, v8, v12;
    int64_t v9, v10, v11;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (struct s_145922fe0_32 *)sub_144e59150(a1);
    v2 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    local_74 = 0;
    v3 = (v1->f0x2b_8 & 8) == 0 ? (uint32_t)0xd0e13aa : 0x41d76c2;
    if ((uint8_t)sub_141c39040(a2, v3, &local_74) != 0) {
        v4 = local_74;
    } else {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_122();
        do {
            if ((uint8_t)sub_144e68240(v2, ((struct s_144e68240_1 *)(local_68))) == 0) {
                return 0;
            }
            v5 = *(ptr_u *)&local_68[32];
            if ((v1->f0x2b_8 & 8) != 0) {
                v6 = (struct s_145922fe0_33 *)sub_1432eaac0(v5);
            } else {
                v6 = (struct s_145922fe0_33 *)sub_1432eab10(v5);
            }
        } while (v6->f0x4_32 == 0);
        sub_144e523e0(&local_70, a2->f0xf8_16);
        v7 = local_70;
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        v9 = (uint32_t)v8 & 0x7fffffff;
        v10 = (int32_t)v6->f0x4_32;
        v11 = v9 / v10;
        if ((int32_t)v11 != v11) __trap("de");
        v12 = (uint32_t)(v9 % v10);
        local_70 = v8;
        v13 = *(uint32_u *)(v6->f0x8_64 + (v12 << 2));
        local_74 = v13;
        sub_14384f980(a2, v3, &local_74);
        v4 = v13;
    }
    return v4;
}

struct class_1463e2020 *class_1463e2020::ctor_122()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xb2d29eb0;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 124;
    return this;
}
