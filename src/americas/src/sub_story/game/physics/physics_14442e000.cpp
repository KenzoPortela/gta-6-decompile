#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e000.h"
#include "americas/src/sub_story/game/physics/physics_1420eea00.h"

int8_t class_1465fcc90::vf6()
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 6)(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 6)(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    v5 = (void *)this->f0x20_64;
    if (v5 != NULL) {
        v6 = VCALL(v5, 6)(v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
