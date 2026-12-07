#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145cef940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/animation/animation_140a57af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

int8_t sub_145cef940(struct s_145cef940_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_145cef940_32 *v2;

    if ((uint8_t)(a1->f0xfa_8 - 5) <= 1) {
        if ((uint8_t)sub_1403dda10(a1) != 0) {
            return 1;
        }
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145cef940_32 *)sub_145299740(v1);
    if (v2 != NULL) {
        v3 = v2->f0x278_32;
        if (v3 <= 4 && ((uint32_t)26 >> (v3 & 0x1f)) & 1) {
            return 1;
        }
    }
    if (a1->f0xfa_8 == 1) {
        if ((uint8_t)sub_140a57af0(a1) != 0) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    return sub_144e24610(v4, 25);
}
