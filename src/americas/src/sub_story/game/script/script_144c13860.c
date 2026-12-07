#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c13860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/camera/camera_144c1f730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144c13860(struct s_144c13860_0 *a1)
{
    struct s_144c13860_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6472fa69490402f8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144c13860_32 *)a1->f0x0_64;
    v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_144c1f730)(&local_28, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3 != 0), v2,   &v4);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v4;
    return sub_144d9dab0(&g_14aad44e0);
}
