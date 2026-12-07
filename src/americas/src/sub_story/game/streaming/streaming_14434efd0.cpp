#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434efd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14434ef00.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f080.h"
#include "americas/src/sub_story/game/streaming/streaming_145847d90.h"

uint64_t class_1465e7be0::vf2(struct s_1400525e0_35 *a2)
{
    ((struct class_1465e7ba0 *)((struct class_1465e7ba0 *)this))->vf2(a2);
    return sub_14434f010(a2, this->f0x40_32);
}

struct class_14659e650 *class_1465e7be0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce2970));
}

uint64_t sub_14434f010(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434f080;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xc40625ee, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}
