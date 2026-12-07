#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"

void sub_144863f30(struct s_144863f30_0 *a1, void *a2)
{
    struct s_144863f30_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144863f30_32 *)a1->f0x8_64;
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        VCALL(a2, 65)(a2, &local_28);
        local_38 = local_28;
        sub_142425330(v1->f0x3c_32, &local_38, 0xfffcffff);
    }
    return;
}
