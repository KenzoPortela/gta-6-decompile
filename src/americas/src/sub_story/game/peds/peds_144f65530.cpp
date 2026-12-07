#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f65530.h"
#include "americas/src/sub_story/game/peds/peds_1400e87b0.h"
#include "americas/src/sub_story/game/peds/peds_1400e8820.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/weapons/weapons_1416b4410.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"

int32_t class_14619c500::vf7()
{
    struct s_144f65530_32 *v1;
    uint64_t v2, v4;
    int8_t v3;
    uint32_t v5, v6;
    uint32_t local_14;

    v1 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_14999abd8));
    v2 = sub_1400e87b0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, this->f0x8_32);
    v3 = this->f0x11_8;
    v4 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v3);
    if (__builtin_expect(!!((uint8_t)v2 == 0 && v3 != 0), 1)) {
        v4 = sub_1400e8820(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, this->f0x8_32);
    }
    v5 = this->f0xc_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return v4;
    }
    if (__builtin_expect(!!(this->f0x10_8 != 1), 1)) {
        if ((uint8_t)v4 != 0) {
            return sub_1423097b0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, this->f0x8_32, v5);
        }
    } else if ((uint8_t)v4 != 0) {
        sub_1406affb0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, &local_14, this->f0x8_32);
        v6 = local_14;
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 == this->f0xc_32);
    }
    return 0;
}
