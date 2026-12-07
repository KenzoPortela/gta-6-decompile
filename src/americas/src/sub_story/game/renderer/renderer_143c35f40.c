#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c35f40.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b7d8f0.h"

uint64_t sub_143c35f40(void)
{
    *(uint64_u *)&g_14ab4bb04 = 0x3f800000ffffffff;
    *(uint32_u *)&g_14ab4bb0c = 0xffffffff;
    *(uint8_t *)&g_14ab4bb18 = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_145b7d8f0)(3);
}
