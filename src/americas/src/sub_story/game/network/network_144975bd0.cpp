#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975bd0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"

uint64_t sub_144975bd0(struct s_144efb860_0 *a1)
{
    return sub_144efb7e0(a1, 9);
}

struct class_146699240 *class_146699240::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699e40 *)((struct class_146699e40 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146699240_vtbl *)((void *)&g_146699240));
    return this;
}

struct class_146699240 *class_146699240::ctor_2(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699e40 *)((struct class_146699e40 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_146699240_vtbl *)((void *)&g_146699240));
    return this;
}

int8_t sub_144975c20(struct s_144975c20_0 *a1, struct class_1462feb60 *a2, uint32_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144975c70(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + a3 + 48);
    a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    a2->f0x8_64 = v1 != 255 ? (uint64_t)a1 : 0;
    a2->f0x10_8 = v1;
    return v1;
}

uint64_t sub_144975c70(struct s_144efb860_0 *a1)
{
    return sub_144975bd0(a1);
}
