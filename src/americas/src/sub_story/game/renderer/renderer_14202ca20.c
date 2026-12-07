#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void sub_14202ca20(uint32_t a1)
{
    struct s_14202ca20_32 *v1;
    uint64_t v2;
    struct s_14202ca20_33 *v3;

    v1 = (struct s_14202ca20_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x898_64;
        if (((v2 != 0) & (v1->f0x10_8 >> 5)) != 1) {
            v2 = 0;
        } else if ((uint8_t)sub_1450b04f0(v1) == 0) {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    v3 = (struct s_14202ca20_33 *)sub_144dd79f0(a1);
    if (v3 != NULL) {
        v3->f0x1608_64 = v2;
    }
    return;
}
