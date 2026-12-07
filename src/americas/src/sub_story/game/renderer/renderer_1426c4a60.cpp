#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426c4a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1426b9660.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_146294250::vf8()
{
    struct s_1426c4a60_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1426c4a60_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = sub_144f47310(v1->f0x9c_32, 0);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
