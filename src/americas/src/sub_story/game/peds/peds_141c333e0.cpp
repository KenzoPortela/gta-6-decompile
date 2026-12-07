#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c333e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"
#include "americas/src/sub_story/game/peds/peds_141a22760.h"
#include "americas/src/sub_story/game/peds/peds_144b096f0.h"
#include "americas/src/sub_story/game/scene/scene_14591dd00.h"
#include "americas/src/sub_story/game/scene/scene_14591dd40.h"
#include "americas/src/sub_story/game/scene/scene_14591dda0.h"

int32_t class_1466dac00::vf27(int32_t a2, uint32_t a3)
{
    struct s_14591dd40_1 *v1;

    if (a2 >= 0) {
        v1 = (struct s_14591dd40_1 *)this->f0x10_64;
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1417b7f00(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 == 2) {
                sub_14591dd40(this->f0x140_8, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14591dda0(this, v1);
            return 0;
        }
        if (a2 != 2) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_14591dd00(this, v1);
                return 0;
            }
        } else if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
