#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579aef0.h"
#include "americas/src/sub_story/game/audio/audio_1431c54a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_1463d5380 *class_1463d5380::deleting_dtor(uint32_t a2)
{
    ((struct class_1463d5350 *)((struct class_1463d5350 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
