#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141438240.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

void class_1463cb580::vf15(uint64_t a2, uint128_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if (this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
            VCALL(v1, 15)(v1, ((char *)((void *)this)) + 24);
            v2 = (void *)this->f0xe0_64;
            VCALL(v2, 15)(v2, ((char *)((void *)this)) + 120, a3); return;
        }
    }
    return;
}
