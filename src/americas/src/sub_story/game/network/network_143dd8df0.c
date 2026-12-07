#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dd8df0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_141d106a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143dd8df0(uint32_t a1)
{
    struct s_143dd8df0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(&g_1498ada58);
    v1 = (struct s_143dd8df0_32 *)sub_143da13e0(a1);
    v2 = *(uint32_u *)&g_1498ada7c;
    if ((uint64_t)v1 == v2 * 9 + v2 * 18 + v2 + *(uint64_u *)&g_1498ada80) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x19_8;
    }
    sub_144d9dab0(&g_1498ada58);
    return v3;
}
