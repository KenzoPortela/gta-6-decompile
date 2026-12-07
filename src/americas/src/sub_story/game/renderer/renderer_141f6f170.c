#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f170.h"
#include "americas/src/sub_story/game/camera/camera_144e23f30.h"

int8_t sub_141f6f170(uint32_t a1)
{
    bool v1;

    v1 = (*(uint8_t *)(sub_144e23f30(a1) + 4) & 0xf) != 3;
    return v1;
}
