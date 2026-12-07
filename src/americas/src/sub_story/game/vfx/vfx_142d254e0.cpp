#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d254e0.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636cda0 *class_14636cda0::vf4()
{
    struct class_14636cda0 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct class_14636cda0 *)sub_144f97130(48);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636cda0 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0xbce1d674)   != 0 ? (uint64_t)v2 : 0)));
    }
    sub_14157adc0(((struct s_14055a920_0 *)(&local_28)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 32)));
    *(uint128_u *)(((char *)((void *)v1)) + 32) = local_28;
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
