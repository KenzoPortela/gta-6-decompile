#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e3090.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145384270.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"

void sub_1406e3090(void)
{
    uint64_t v1;

    v1 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v1) != 0) {
        sub_1406e30c0();
    }
    sub_145384270(); return;
}

void sub_1406e30c0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147b98478;
    VCALL(v1, 8)(v1); return;
}
