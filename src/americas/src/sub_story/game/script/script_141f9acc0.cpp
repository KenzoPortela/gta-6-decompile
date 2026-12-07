#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9acc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/script/script_140aed2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68710.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_14626b050::vf53(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_144fe0120_1 *v3;
    struct s_141f9acc0_32 *v4;

    v1 = sub_144e72530(a2->f0x9c_32);
    if ((uint8_t)sub_140b68330(a2, this, (uint32_t)v1) != 0) {
        v2 = 3;
    } else {
        v3 = (struct s_144fe0120_1 *)sub_140aed2d0(((struct class_14625ec90 *)(this)));
        if (v3 == NULL) {
            v4 = (struct s_141f9acc0_32 *)this->vf58();
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_144e52850(v5) == 0) {
                return 0;
            }
            v3 = (struct s_144fe0120_1 *)sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(v5))) + 1008))));
            *(ptr_u *)a3 = v3;
            if (v3 == NULL) {
                return 0;
            }
            v2 = 4;
        } else {
            v2 = 2;
        }
        if ((uint8_t)sub_140b68710(a2, v3, 0, __noarg) == 0) {
            v2 = 0;
        }
    }
    return v2;
}
