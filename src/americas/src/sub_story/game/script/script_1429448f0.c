#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429448f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int8_t class_1461a4b20__vf11(uint64_t a1, struct s_1429448f0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            return 0;
        }
        a2 = (struct s_1429448f0_1 *)sub_144dd7510(a2->f0x9c_32);
        if (a2 == NULL) {
            return 0;
        }
    }
    v2 = sub_145234970(a2, 0, 0);
    return v2 != 0;
}
