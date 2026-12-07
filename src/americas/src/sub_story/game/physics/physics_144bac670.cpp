#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bac670.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"

struct class_146187c20 *sub_144bac670(struct class_146187c20 *a1, uint32_t a2)
{
    sub_14094c990(((char *)((void *)a1)) + 48);
    ((struct class_146187c20 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 120);
    }
    return a1;
}
