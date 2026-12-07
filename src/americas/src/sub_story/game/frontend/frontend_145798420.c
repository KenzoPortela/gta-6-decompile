#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798420.h"
#include "americas/src/sub_story/game/renderer/renderer_14198c5a0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

uint64_t sub_145798420(void)
{
    if ((uint8_t)sub_145798440() == 0) {
        return 0;
    }
    return sub_14507f9a0();
}

int8_t sub_145798440(void)
{
    bool v1;

    v1 = (uint32_t)sub_14198c5a0(0xaa6099d2) != -1;
    return v1;
}
