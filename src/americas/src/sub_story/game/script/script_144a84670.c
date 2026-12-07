#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144a84670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144aaf690.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144a84670(struct s_144a84670_0 *a1)
{
    struct s_144a84670_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x681ef3cf8d7bdd6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a84670_32 *)a1->f0x0_64;
    sub_144aaf920(v1->f0x0_64, v1->f0x8_64);
    return sub_144d9dab0(&g_14aad44e0);
}
