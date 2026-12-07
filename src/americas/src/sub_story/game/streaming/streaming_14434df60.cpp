#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434df60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_14434de70.h"
#include "americas/src/sub_story/game/stats/stats_1457e1800.h"

uint64_t class_1465e7cc0::vf2(struct s_1400525e0_35 *a2)
{
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)this))->vf2(a2);
    sub_14434dfb0(a2, this->f0x10_32);
    return ((uint64_t)(sub_14434e000(a2, this->f0x14_32)));
}

struct class_14659e650 *class_1465e9460__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce2d80));
}

void sub_14434dfb0(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14434dfb0_32 *v1;

    v1 = (struct s_14434dfb0_32 *)sub_140acc010(a1, 0xcafdc0d3);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0xcafdc0d3, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

struct s_14434e000_16 *sub_14434e000(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14434e000_16 *v1;

    v1 = (struct s_14434e000_16 *)sub_140acc010(a1, 0x757fee9c);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0x757fee9c, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}
