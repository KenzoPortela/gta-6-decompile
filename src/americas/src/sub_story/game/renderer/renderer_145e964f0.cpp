#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e964f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/control/control_140a10bc0.h"
#include "americas/src/sub_story/game/task/ai_141904330.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t class_146706a60::vf36(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_145e964f0_32 *rax;
    uint16_t v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0;
    }
    if (this->f0x98_8 != 0) {
        if (a3 != NULL) {
            rax = (struct s_145e964f0_32 *)sub_1450bcca0(a3->f0x9c_32);
            if (rax != NULL) {
                v1 = atomic_add16((uint64_t)&rax->f0x580_16, 0xffff);
            }
        }
        this->f0x98_8 = 0;
        v2 = this->f0x88_64;
    } else {
        v2 = this->f0x88_64;
        rax = (struct s_145e964f0_32 *)sub_141904330(((struct class_1463cda20 *)(this->f0x48_64)), v2, ((void *)(a2)), a3);
        if ((uint8_t)(uint64_t)rax == 0) {
            return 0;
        }
    }
    this->f0x88_64 = v2 | 0x2000000;
    return 1;
}
