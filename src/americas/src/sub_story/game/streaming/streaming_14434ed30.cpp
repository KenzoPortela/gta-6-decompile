#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434ed30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14434ee00.h"
#include "americas/src/sub_story/game/streaming/streaming_145847d90.h"

uint64_t sub_14434ed30(struct s_14434ed30_0 *a1, struct s_1440ab850_0 *a2)
{
    uint64_t v1;

    ((struct class_1465e7ba0 *)((struct class_1465e7ba0 *)a1))->vf2(a2);
    v1 = sub_1401b5d70(a1->f0x40_32);
    return sub_14434ed70(a2, (uint32_t)v1);
}

struct class_14659e650 *class_1465e7c20__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce2a10));
}

uint64_t sub_14434ed70(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_14434a0e0(&local_44, a2);
    v1 = local_44;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_14434ee00;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_40 = a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    *(uint32_u *)&local_40[8] = v1;
    local_48 = v1;
    return sub_14016cf50(a1, 0x13b19567, ((uint64_t)(&local_48)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_30)), 0x53a83bf, 0x53a83bf);
}
