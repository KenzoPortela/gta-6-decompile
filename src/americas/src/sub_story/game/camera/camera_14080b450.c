#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080b450.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_144791a30.h"

void *sub_14080b450(void *a1, int8_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14080b450_35 *v2;
    void *v3;

    v1 = *(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + (a2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25) << 3) + 160) + 24;
    v2 = (struct s_14080b450_35 *)sub_144791a30(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 8) + 1784), a3);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2->f0x14_8 == 36 ? (void *)v2 : NULL;
    }
    return v3;
}
