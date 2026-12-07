#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f9de00.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1500.h"

uint64_t sub_141f9de00(uint32_t a1)
{
    struct s_141f9de00_32 *v1;

    v1 = *(ptr_u *)&g_1492c7410;
    return sub_1452a1500(v1->f0x28_64, v1->f0x30_16, a1);
}
