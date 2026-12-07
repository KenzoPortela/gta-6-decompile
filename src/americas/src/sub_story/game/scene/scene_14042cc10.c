#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14042cc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void *sub_14042cc10(struct s_14042cc10_0 *a1)
{
    struct s_14042cc10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14042cc10_32 *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            return (void *)v1->f0x110_64;
        }
    }
    return NULL;
}
