#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144418bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144418ae0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_14660aa90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144418bd0_32 *v1;
    struct s_144418bd0_33 *v2;
    uint32_t v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7;
    bool v8;

    v1 = (struct s_144418bd0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_144418bd0_33 *)sub_144fa4a90(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x20_16;
    if (v4 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v5 = (void *)this->f0x18_64;
    v6 = (uint64_t)v4 - 1;
    v7 = 0;
    for (;;) {
        v8 = v3 == *(uint32_u *)(((char *)(v5)) + (v7 << 2));
        v2 = (struct s_144418bd0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)v8);
        if (v8) {
            return (uint64_t)v2;
        }
        if (v6 != v7) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}
