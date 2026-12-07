#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1443e4530.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_1443e44a0.h"

int8_t class_146622170::vf4()
{
    struct s_1443e4530_32 *v1;
    uint16_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v5, v6;
    bool v7;

    v1 = (struct s_1443e4530_32 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x50_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = this->f0x14_32;
    v5 = ((uint64_t)v2 << 2) - 4;
    v6 = 0;
    for (;;) {
        v7 = v4 == *(uint32_u *)(((char *)(v3)) + v6);
        v1 = (struct s_1443e4530_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v7);
        if (v7) {
            return (uint64_t)v1;
        }
        if (v5 != v6) {
            v6 = v6 + 4;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
