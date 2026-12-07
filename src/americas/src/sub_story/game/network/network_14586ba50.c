#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586ba50.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/animation/DesiredBlendInDuration.h"

uint64_t sub_14586ba50(void)
{
    return sub_14586ba60();
}

struct class_1465a1960 *sub_14586ba60(void)
{
    struct class_1465a1960 *v1;

    v1 = *(ptr_u *)&g_146da6810;
    if (v1 == NULL) {
        return sub_141737990(&g_146da6810, sub_1404ddc70);
    }
    return v1;
}
