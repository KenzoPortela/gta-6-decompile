#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1fe00.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636b720 *class_14636b720::vf4()
{
    struct class_14636b720 *v1;
    void *v2;

    v1 = (struct class_14636b720 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636b720 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0xc50e01dd)   != 0 ? (uint64_t)v2 : 0)));
    }
    sub_141a7c310(((struct class_14636b4e0 *)(v1)), ((struct s_1400016d0_33 *)(this->f0x20_64)));
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
