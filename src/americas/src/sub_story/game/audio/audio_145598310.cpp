#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598310.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1420eab30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146606a10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145598310_32 *v1;
    struct s_145598310_33 *v2;
    uint16_t v3;
    uint64_t v4, v6, v7;
    void *v5;
    bool v8;

    v1 = (struct s_145598310_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145598310_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x20_16;
    if (v3 != 0) {
        v4 = v2->f0x60_64;
        v5 = (void *)this->f0x18_64;
        v6 = (uint64_t)v3 - 1;
        v7 = 0;
        for (;;) {
            v8 = *(uint64_u *)(((char *)(v5)) + (v7 << 3)) == v4;
            v2 = (struct s_145598310_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v8);
            if (v8) {
                return (uint64_t)v2;
            }
            if (v6 == v7) {
                return (uint64_t)v2;
            }
            v7 = v7 + 1;
        }
    }
    return 0;
}
