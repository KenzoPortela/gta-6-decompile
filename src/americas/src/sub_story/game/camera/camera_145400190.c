#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b210.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcf00.h"

int32_t sub_145400190(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1475de450 + 168);
    if (v1 != (uint64_t)sub_145400200) {
        v2 = ((fn_t)v1)(&g_1475de450);
    } else {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_145400200)(0);
    }
    if ((uint8_t)v2 == 0 && *(uint8_t *)&g_147b98468 != 0) {
        return *(uint32_u *)&g_147b98470;
    }
    if (*(uint32_u *)&g_147b9846c == 0) {
        *(uint32_u *)&g_147b9846c = (uint32_t)sub_1456dcf00();
    }
    return sub_1407e93f0();
}

int8_t sub_145400200(void)
{
    return *(uint8_t *)&g_1475de421;
}
