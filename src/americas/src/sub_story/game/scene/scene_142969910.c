#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142969910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

void *sub_142969910(struct s_144f02e30_0 *a1)
{
    struct s_142969910_32 *v1;
    void *v2;

    v1 = (struct s_142969910_32 *)sub_144f02e30(a1, 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1250_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   != 0) {
                return v2;
            }
        }
        v2 = NULL;
    }
    return v2;
}
