#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"

struct s_14121eab0_16 *sub_14121eab0(struct s_1440ab850_0 *a1, uint32_t a2, float a3)
{
    struct s_14121eab0_16 *v1;

    v1 = (struct s_14121eab0_16 *)sub_1440ab850(a1, a2, 1);
    v1->f0x8_32 = as_u32(a3);
    return v1;
}
