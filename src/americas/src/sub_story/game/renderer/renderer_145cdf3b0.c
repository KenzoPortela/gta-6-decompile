#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf3b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"

void sub_145cdf3b0(struct s_145cdf3b0_0 *a1)
{
    uint32_t v1;
    struct s_145cdf3b0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x19b10_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc7e60;
        v3 = sub_1409f6df0(v2->f0x10_64, v2->f0x18_16, v1);
        if (v3 != 0) {
            *(uint128_t *)((void *)a1 + 0x19b70) = *(uint128_u *)(v3 + 4);
        }
    }
    return;
}
