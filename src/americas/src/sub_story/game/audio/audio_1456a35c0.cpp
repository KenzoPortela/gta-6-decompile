#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a35c0.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"

int16_t class_14669a6e0::vf5(uint8_t a2)
{
    struct s_1456a35c0_32 *v1, *v3;
    uint64_t v2;
    uint16_t v4;

    v1 = (struct s_1456a35c0_32 *)this->f0x10_64;
    v2 = VCALL(v1, 22)(v1);
    v3 = (struct s_1456a35c0_32 *)this->f0x8_64;
    if (v3 != NULL) {
        v3 = (struct s_1456a35c0_32 *)this->f0x10_64;
    }
    if ((uint8_t)v2 == 0 || v3 == NULL) {
        v4 = a2;
    } else {
        v4 = a2 + *(uint16_u *)(v3->f0x1a8_64 + 52);
    }
    return v4;
}
