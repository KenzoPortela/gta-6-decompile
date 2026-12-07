#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426bff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9b60.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14627f6a0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1426bff60_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1426bff60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 != NULL) {
            if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
                if (sub_144f3aef0(a2->f0x9c_32) != 0) {
                    sub_1414029f0(a2, 56, v1);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
