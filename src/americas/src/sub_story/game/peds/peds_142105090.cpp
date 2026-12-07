#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142105090.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"

int8_t class_146642360::vf4()
{
    struct s_142105090_32 *v1;
    uint128_t v2, v3;
    uint8_t v4;

    v1 = (struct s_142105090_32 *)sub_144f68150();
    if (__builtin_expect(!!(v1->f0x78_8 == 1), 0)) {
        v2 = this->f0x10_64;
        v3 = v_fcmp_ugt32x4((uint128_t)v1->f0x60_64, v2);
        if (__builtin_expect(!!((~v_shuffle32x4(v3, v3, 0, 0, 5, 5) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
            v4 = 1;
        } else {
            v4 = this->f0x18_f32 >= v1->f0x68_f32;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
