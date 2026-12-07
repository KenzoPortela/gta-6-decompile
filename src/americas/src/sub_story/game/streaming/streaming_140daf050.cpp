#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140daf050.h"
#include "americas/src/sub_story/game/streaming/streaming_140daefd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140daf0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fe540 *class_1462fe540::vf0(uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140daf0a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
