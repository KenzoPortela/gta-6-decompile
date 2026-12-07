#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144160470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_1441603a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1465adc00 *class_1465adc00::deleting_dtor(uint32_t a2)
{
    struct s_144160470_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_144160470_32 *)this->f0x9e0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x9d4_32 = 0;
    v3 = this->f0x9d8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x9d0_32 = 0;
    this->f0x9d8_64 = 0;
    sub_140424e30(((struct s_1400fbd40_0 *)(((char *)((void *)this)) + 32)));
    v4 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
