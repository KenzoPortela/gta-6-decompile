#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426cade0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/control/control_1426b9080.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

uint64_t class_146262860::vf95(struct s_1400016d0_33 *a2)
{
    struct s_1426cade0_32 *v1;

    v1 = (struct s_1426cade0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            sub_1414029f0(a2, 0, v1);
        }
    }
    return sub_140dbd6d0(((struct class_1467149b0 *)(this)));
}
