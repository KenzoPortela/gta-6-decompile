#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7840.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
uint64_t g_146cb4ba0(FD_ANYARGS);

void sub_1458d7840(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 != 2) {
        if (a3 != 1) {
            v1 = (uint64_t)&g_146cb4ba0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1428cb080)(  &v1);
        }
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1458d7890)(  &v1);
    }
    sub_144e4cc20(a1, "%s%s", v1, a2);
    return;
}

uint64_t sub_1458d7890(void)
{
    return *(uint8_t *)&g_1478d5590 != 0 ? (uint64_t)&g_1478d5590 : (uint64_t)&g_146cb4ba0;
}
