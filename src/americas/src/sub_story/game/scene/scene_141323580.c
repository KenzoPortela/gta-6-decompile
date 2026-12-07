#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141323580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_141323580(struct class_1465a8b10 *a1, struct s_141323580_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1450e1520(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        return sub_1450e1520(a2->f0x9c_32);
    }
    return v1;
}
