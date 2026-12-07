#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141125c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t class_146209ce0::vf34(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t rsi;
    uint8_t v1, v2, v3;

    v1 = this->f0x180_8;
    if ((v1 & 2) == 0) {
        if (a2 != NULL && a2->f0x30_8 == 3) {
            if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
                return 0;
            }
        }
        return (rsi & 0xffffffffffffff00) | (v1 & 1);
    }
    v2 = this->f0xb3_8;
    v3 = this->f0xe8_8;
    if (((((v3 & 4) >> 2) & v2) != 0 || (((v3 & 0x20) >> 5) & v2) != 0 || (((v3 & 0x10) >> 4) & v2) == 1) && (a3 == NULL || (*(uint8_t *)(((char *)(a3)) + 125) & 1) == 0 || (*(uint8_t *)(((char *)(a3)) + 180) & 0x20) == 0)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return 0;
}
