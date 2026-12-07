#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c165c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c1c4a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c165c0(struct s_144c165c0_0 *a1)
{
    struct s_144c165c0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa22ed4904073e43c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c165c0_32 *)a1->f0x0_64;
    sub_144c1c4a0(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
