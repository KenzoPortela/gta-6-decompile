#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141036550.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5b90.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba780.h"

void class_146393bb0::vf8()
{
    uint32_t v1;
    uint32_t local_c;

    v1 = this->f0xec_32;
    if (v1 - 5 > 1) {
        local_c = 0xcae790ca;
        if (v1 == 3) {
            if ((uint8_t)sub_142eba780(((struct class_1463943d0 *)(this))) != 0) {
                local_c = 0x30bdc3c2;
            }
        }
        sub_142eb5b90(((struct class_1463943d0 *)(this)), ((struct s_140609c80_0 *)(this->f0xec_32 == 3 ? (uint64_t)this + 104 : (uint64_t)this + 8)), &local_c, 1);
    } else if (v1 == 5) {
        this->f0xec_32 = 6;
        this->f0xc8_32 = 0xcae790ca;
    }
    return;
}
