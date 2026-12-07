#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142026ee0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_142026d10.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_146413570::vf31()
{
    struct s_142026ee0_33 *v1;
    struct s_142026ee0_34 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142026ee0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_142026ee0_34 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v2->f0x2524_8 = 0;
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}
