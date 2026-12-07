#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145726900.h"
#include "americas/src/sub_story/game/system/system_14200ce20.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"

int16_t sub_145726900(uint8_t a1)
{
    uint8_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = (void *)&g_1484a59f8;
        v3 = (void *)&g_1484a5a00;
    } else {
        v4 = (uint32_t)v1 << 3;
        v2 = *(ptr_u *)(g_1463def70 + v4);
        v3 = *(ptr_u *)(g_1463def58 + v4);
    }
    return *(uint16_u *)v2 + *(uint16_u *)v3;
}
