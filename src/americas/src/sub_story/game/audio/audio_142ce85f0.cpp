#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142ce85f0.h"
#include "americas/src/sub_story/game/audio/audio_142ce83c0.h"

int8_t class_14634d990::vf22()
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   != 0) {
            v2 = (void *)this->f0x8_64;
            v3 = VCALL(v2, 5)(v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}
