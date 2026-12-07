#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204ed70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

struct class_1465007b0 *class_1465007b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    v1 = this->f0x3c2_16;
    if (v1 != 0) {
        sub_143749e60(((void *)(this->f0x3b8_64)), v1);
    }
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
