#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141fd1250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1401eb880.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_146344b20::vf21(uint64_t a2)
{
    struct s_141fd1250_32 *v1;
    uint32_t v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141fd1250_32 *)this->f0x10_64;
    v2 = this->f0xd0_32;
    v3 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    if ((v2 & 0x1fc0000) == 0) {
        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
            if ((uint8_t)sub_1401eb880(v1, (a2 & 0xffffffffffffff00) | this->f0x23c_8) != 0) {
                *(uint8_t *)(v3 + 98) = 1;
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}
