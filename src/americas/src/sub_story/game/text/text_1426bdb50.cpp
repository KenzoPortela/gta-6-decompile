#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bdb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_14628f0c0::vf55(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    struct s_144fe0120_0 *v2;
    uint64_t v3;

    if (a2 == NULL) {
        v1 = (uint8_t)(uint64_t)this;
    } else {
        v2 = (struct s_144fe0120_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v2 == NULL) {
            v1 = __clobbered_rcx;
        } else {
            v3 = sub_1420862f0(a2, v2, 1, __noarg);
            v1 = 70;
            if ((uint8_t)v3 != 0) {
                return v1;
            }
        }
    }
    return (this->f0xb3_8 >> 1) & 1;
}
