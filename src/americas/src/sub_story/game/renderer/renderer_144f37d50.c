#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

uint64_t sub_144f37d50(uint32_t a1, uint32_t a2)
{
    struct s_144f37d50_32 *v1;

    v1 = *(ptr_u *)&g_14ab7ee48;
    return sub_144f37d70(v1->f0x0_32, v1->f0x8_64, a1, a2);
}
