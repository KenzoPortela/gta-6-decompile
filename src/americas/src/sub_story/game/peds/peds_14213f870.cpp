#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

uint64_t class_1466db020::vf31()
{
    struct s_14213f870_32 *v1;
    struct s_14213f870_33 *v2;
    struct s_14213f870_34 *v3;

    v1 = (struct s_14213f870_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14213f870_33 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14213f870_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                v3->f0x2b00_32 = 0;
            }
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
