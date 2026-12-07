#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebe670.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/network/network_1407e92f0.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b300.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"

void sub_145ebe670(void)
{
    *(ptr_u *)&g_147b98488 = (void *)sub_145400190;
    *(ptr_u *)&g_1498cc0e0 = (void *)&g_147b98488;
    *(ptr_u *)&g_147b98490 = (void *)sub_1407e92f0;
    return;
}

int32_t sub_145ebe6a0(uint64_t a1, struct s_145ebe6a0_1 *a2)
{
    uint32_t v1, v3, v5, v6;
    bool v2;
    void *v4;

    v1 = a2->f0x2e8_32;
    v2 = v1 == 1;
    if (*(uint8_t *)&g_147b9849c == (uint8_t)v2) {
        return v1;
    }
    *(uint8_t *)&g_147b9849c = v2;
    v3 = *(uint32_u *)&g_147b984a4;
    if (v3 == 0) {
        if (v2) {
            return sub_14290b300();
        }
        return v1;
    }
    v4 = *(ptr_u *)&g_147b984a8;
    v5 = v3;
    do {
        if (*(uint32_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint32_u *)v4 = 0;
            *(uint32_u *)&g_147b984a4 = v6;
            v5 = v6;
        }
        v4 = v4 + 8;
    } while (v5 != 0);
    if (v2) {
        return sub_14290b300();
    }
    return v1;
}
