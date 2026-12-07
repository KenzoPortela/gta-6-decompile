#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t class_1463b57f0::vf37()
{
    struct s_145752a00_32 *v1, *v2;

    v1 = (struct s_145752a00_32 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v1 != NULL) {
        v2 = (struct s_145752a00_32 *)sub_14177cea0(this);
        if (v2 == NULL) {
            v1 = v2;
        } else {
            v1 = (struct s_145752a00_32 *)sub_144de6230(v1->f0x9c_32);
            if (v1 != v2) {
                return 0;
            }
        }
    }
    return 1;
}
