#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int8_t class_1464f74f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140d23130_1 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6;
    bool v7;
    uint8_t v8;
    uint32_t local_34;

    v1 = (struct s_140d23130_1 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x18_64;
        v4 = ((uint64_t)v2 << 2) - 4;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            sub_140d23130(&local_34, v1);
            v7 = v6 == local_34;
            v8 = v7;
            if (v7) {
                return v8;
            }
            if (v4 == v5) {
                return v8;
            }
            v5 = v5 + 4;
        }
    }
    return 0;
}
