#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd03c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/system/system_143ce3af0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd03c0(struct s_143cd03c0_0 *a1)
{
    struct s_143cd03c0_32 *v1;
    uint128_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1d77fd96640d7676;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd03c0_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143ce3af0)(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
