#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3cbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_1413dadb0.h"
#include "americas/src/sub_story/game/peds/peds_141c3cc80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619b70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_141c3cbe0_32 *v1;
    uint64_t v2, v5;
    struct s_141c3cbe0_33 *v3;
    struct s_141c3cbe0_34 *v4;

    v1 = (struct s_141c3cbe0_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = sub_14059ee00(v1);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rdi;
        }
    }
    v3 = (struct s_141c3cbe0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v3 != NULL) {
        v4 = (struct s_141c3cbe0_34 *)sub_144f3e9a0(v3->f0x9c_32, 0, 0xffffffff);
        if (v4 != NULL) {
            v5 = sub_1413dadb0(((void *)(v4->f0x138_64)), v4->f0x140_16);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint32_t)v5 != 0) {
                return rdi;
            }
            if ((uint8_t)sub_141c3cc80(((struct class_146628a10 *)(v4->f0x1e0_64))) != 0) {
                return rdi;
            }
        }
    }
    rdi = 0;
    return rdi;
}
