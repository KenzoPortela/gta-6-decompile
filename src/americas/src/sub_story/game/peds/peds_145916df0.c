#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145916df0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"

uint64_t sub_145916df0(void)
{
    return sub_145916e00();
}

struct class_1465a1960 *sub_145916e00(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146dd1bb0;
    if (v1 == NULL) {
        return sub_141737990(&g_146dd1bb0, sub_140a64340);
    }
    return v1;
}
