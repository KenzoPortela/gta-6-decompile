#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void class_1464d2f50__vf63(void)
{
    uint8_t v1;
    uint8_t local_4[4];

    v1 = *(uint8_t *)&g_14ab7a3ee;
    *(uint16_u *)local_4 = *(uint16_u *)&g_14ab7a3ec;
    *(uint8_t *)&local_4[2] = v1;
    *(uint8_t *)&local_4[3] = 0;
    sub_1441cc940(&g_14ab77b90, local_4);
    return;
}
