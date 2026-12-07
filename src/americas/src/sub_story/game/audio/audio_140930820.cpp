#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140930820.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/stats/stats_1404e60b0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/network/network_1420ac250.h"

void sub_140930820(struct s_140930820_0 *a1, void *a2)
{
    uint8_t local_48[48];

    ((struct class_14659fed0 *)((struct class_14659fed0 *)local_48))->ctor(0);
    sub_140087040(((struct class_146558760 *)(local_48)), ((char *)(a2)) + a1->f0x18_64, ((struct class_14659e760 *)(a1->f0x10_64)));
    memset(a2, 0, a1->f0x8_64);
    return;
}
