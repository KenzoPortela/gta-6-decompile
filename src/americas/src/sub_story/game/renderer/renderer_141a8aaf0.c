#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8aaf0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/physics/physics_145ebe650.h"
#include "americas/src/sub_story/game/audio/audio_145ed7bc0.h"

float sub_141a8aaf0(struct s_141a8aaf0_0 *a1)
{
    *(uint64_u *)&g_14ab4bb58 = *(uint64_u *)&g_14ab4bb58 & ~a1->f0x98_64;
    a1->f0x98_64 = 0;
    *(uint8_t *)&g_14ab4bd6c = 0;
    *(uint32_u *)&g_14ab4bd68 = 0;
    *(uint8_t *)&g_14ab7ed18 = 0;
    sub_145ed7bc0(0);
    sub_145eb7280(0);
    return sub_145ebe650();
}
