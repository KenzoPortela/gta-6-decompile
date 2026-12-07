#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c2540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/physics/physics_1426b9900.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int32_t class_14628fba0::vf55(struct s_1400016d0_33 *a2)
{
    struct s_1426c2540_32 *v1;
    struct s_1426c2540_33 *v2;
    uint32_t v3;

    if (a2 != NULL) {
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            return 63;
        }
    }
    v1 = (struct s_1426c2540_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        return 19;
    }
    if (sub_1408866d0(this) == 0) {
        return 4;
    }
    v2 = (struct s_1426c2540_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 33;
    }
    if ((uint8_t)sub_1454387e0(((struct s_1409f1ff0_33 *)(v2))) != 0 || (v2->f0x10_8 & 1) != 0) {
        v3 = 99;
    } else {
        v3 = 33;
    }
    return v3;
}
