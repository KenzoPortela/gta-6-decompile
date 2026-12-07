#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int32_t class_146330040::vf28()
{
    struct s_141fc66f0_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141fc66f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if (v1->f0x30_8 == 4) {
        v1->f0xe8_8 = v1->f0xe8_8 | 4;
    }
    if ((this->f0x231_8 & 0x10) != 0) {
        if ((uint8_t)sub_14530eff0(v1, 18) == 0 && v1->f0x30_8 == 3) {
            v2 = sub_144fe4680(v1);
            local_28 = 0;
            local_38 = 0;
            sub_142b4dd90(v1, v2, &local_38, &local_28);
            this->f0x231_8 = this->f0x231_8 & 0xef;
        }
    }
    sub_144ecf9b0();
    return 0;
}
