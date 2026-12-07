#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_142424700.h"

void sub_144863f00(struct s_144863f00_0 *a1, void *a2)
{
    struct s_144863f00_32 *v1;
    uint128_t local_18;

    v1 = (struct s_144863f00_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_142425330(v1->f0x3c_32, &local_18, 0xfffcffff);
    }
    return;
}
