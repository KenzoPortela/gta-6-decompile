#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee64a0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int32_t sub_1414f6bc0(void)
{
    return sub_1414f6bd0();
}

int32_t sub_1414f6bd0(void)
{
    uint64_t v1, v2;

    v1 = sub_1414f6c20();
    if ((uint8_t)sub_144fd5f10((uint32_t)v1) != 0) {
        if ((uint8_t)sub_1413f4ab0((uint32_t)v1) != 0) {
            v2 = sub_1401036c0((uint32_t)v1);
            if ((uint32_t)v2 != -1) {
                return sub_142ee64e0((uint32_t)v2, (uint32_t)v1);
            }
        }
    }
    return 0;
}

uint64_t sub_1414f6c20(void)
{
    void *v1;

    v1 = (void *)sub_140d0c870();
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return VCALL(v1, 1)(v1);
}
