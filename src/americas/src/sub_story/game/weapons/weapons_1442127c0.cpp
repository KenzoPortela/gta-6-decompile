#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442127c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b6450 *class_1465b6450::deleting_dtor(uint32_t a2)
{
    ((struct class_1466412a0 *)((struct class_1466412a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
