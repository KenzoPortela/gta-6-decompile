#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"

uint64_t sub_141569e30(void)
{
    return sub_141569e40();
}

struct class_1465a1960 *sub_141569e40(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146d9eb70;
    if (v1 == NULL) {
        return sub_141737990(&g_146d9eb70, sub_140a64340);
    }
    return v1;
}
