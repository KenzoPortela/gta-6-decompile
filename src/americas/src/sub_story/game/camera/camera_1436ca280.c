#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436ca280.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void class_146491ea0__vf63(void)
{
    uint8_t v1;
    uint16_t v2;
    uint8_t local_4[4];

    v1 = *(uint8_t *)&g_14ab7a52a;
    v2 = *(uint16_u *)&g_14ab7a528;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        return;
    }
    *(uint16_u *)local_4 = v2;
    *(uint8_t *)&local_4[2] = v1;
    *(uint8_t *)&local_4[3] = 0;
    sub_1441cc940(&g_14ab77b90, local_4);
    ((void (*)(FD_ANYARGS))sub_1422341d0)(); return;
}
