#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c0f9d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2ad80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0f9d0(struct s_143c0f9d0_0 *a1)
{
    struct s_143c0f9d0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7ccaec052b6d8675;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0f9d0_32 *)a1->f0x0_64;
    sub_143c2ad80(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0));
    return sub_144d9dab0(&g_14aad44e0);
}
