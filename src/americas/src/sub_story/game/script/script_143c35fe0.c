#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_141abe600.h"
#include "americas/src/sub_story/game/system/system_141ba2a00.h"

void sub_143c35fe0(struct s_143c35fe0_0 *a1, uint32_t a2)
{
    struct s_141ba2a00_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141ba2a00_0 *)sub_140d01e10(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141abe600(sub_141ba2a00(v1, a2)); return;
        }
    }
    return;
}
