#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100df40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_14100df40(struct s_14100df40_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v8;
    struct s_14100df40_33 *v4;
    struct s_14100df40_32 *v5;
    struct s_14100df40_34 *v6;
    int32_t v7;
    struct s_14100df40_35 *v9;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = ((uint64_t)(sub_144fdf400(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = v2 + 816;
    if ((uint32_t)sub_144f3ad10(((void *)(v3))) == 455) {
        return;
    }
    if ((uint8_t)sub_14100e0c0(((struct s_14100e0c0_0 *)(sub_144fa1860(v1)))) == 0) {
        return;
    }
    if ((int32_t)sub_14100e090(((void *)(v3))) > 142) {
        return;
    }
    v4 = (struct s_14100df40_33 *)a1->f0x0_64;
    v5 = (struct s_14100df40_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1408087c0(v5->f0xa0_32, v5->f0xa4_32, v4->f0xa0_32, v4->f0xa4_32, 0) == 0) {
        return;
    }
    v6 = (struct s_14100df40_34 *)sub_144da10f0(v5->f0x9c_32);
    if (v6 != NULL && (v6->f0x3c2_8 & 4) != 0) {
        v7 = v6->f0x3b8_32;
        if (v7 >= 1) {
            v8 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0x1920000) break;
                v8 = v8 + 1;
                if ((uint64_t)v7 == v8) goto L_b9;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 402) != 0) {
                return;
            }
        }
    }
L_b9:
    v9 = (struct s_14100df40_35 *)sub_140871a00();
    if (v9 != NULL) {
        ((struct class_14627c040 *)((struct class_14627c040 *)v9))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
        sub_14082e1f0(((struct class_14626cb90 *)(v9)), -1.0f);
        v9->f0x28_8 = v9->f0x28_8 | 0x10;
        sub_140871790(*(uint32_u *)(a1->f0x10_64 + 156), v9); return;
    }
    return;
}

int32_t sub_14100e090(void *a1)
{
    return sub_14100e0a0(((uint64_t)(((char *)(a1)) + 64)));
}

int32_t sub_14100e0a0(uint64_t a1)
{
    struct s_14100e0a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14100e0a0_32 *)sub_144f3ad50(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0xd0_32;
    }
    return v2;
}

int8_t sub_14100e0c0(struct s_14100e0c0_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    bool v5;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x1598_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if ((uint32_t)sub_144dc06c0(v2) <= 4999) {
            return 0;
        }
        v3 = v2;
    }
    v4 = atomic_cas32((uint64_t)&a1->f0x1598_32, (uint32_t)v3, v1);
    v5 = (uint32_t)v3 == v4;
    v6 = v5 ? v3 : (uint64_t)v4;
    return v6 == v2;
}

struct class_14627c040 *class_14627c040::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14627c040_vtbl *)((void *)&g_14627c040));
    this->f0x10_32 = 455;
    this->f0x6e_16 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
