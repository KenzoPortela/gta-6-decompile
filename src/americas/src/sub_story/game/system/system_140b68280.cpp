#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b68280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68710.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1462a8ca0::vf53(struct s_1400016d0_33 *a2, void *a3)
{
    uint64_t v1;
    struct s_144fe0120_1 *v2;
    struct s_140b68280_32 *v3;
    uint32_t v4, v5, v6;

    v1 = sub_144e72530(a2->f0x9c_32);
    if ((uint8_t)sub_140b68330(a2, ((struct class_14626b050 *)(this)), (uint32_t)v1) != 0) {
        return 3;
    }
    v2 = (struct s_144fe0120_1 *)this->vt->vf62(this);
    if (v2 == NULL) {
        v3 = (struct s_140b68280_32 *)this->vt->vf58(this);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e52850(v4) == 0) {
            return 0;
        }
        v2 = (struct s_144fe0120_1 *)sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(v4))) + 1008))));
        *(ptr_u *)a3 = v2;
        if (v2 == NULL) {
            return 0;
        }
        v5 = 4;
    } else {
        v5 = 2;
    }
    if ((uint8_t)sub_140b68710(a2, v2, 0, __noarg) == 0) {
        v6 = 0;
    } else {
        v6 = v5;
    }
    return v6;
}
