#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a1720.h"
#include "americas/src/sub_story/game/control/control_14001bb90.h"

uint64_t class_1465ea650::vf23()
{
    void *v1, *v2;

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        if (this->f0x38_64 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                v2 = (void *)this->f0x38_64;
                return VCALL(v2, 13)(v2);
            }
        }
    }
    return 0;
}
