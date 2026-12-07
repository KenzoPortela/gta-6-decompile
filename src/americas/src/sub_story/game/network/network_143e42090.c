#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e42090.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143e42090(uint32_t a1)
{
    struct s_143e42090_32 *v1;
    uint64_t v2;

    sub_140004b40(&g_1498cc140);
    v1 = (struct s_143e42090_32 *)sub_143e40a00(*(uint32_u *)&g_1498cc164, *(uint64_u *)&g_1498cc168, a1);
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, __noarg, a1);
        }
        v1->f0x60_64 = 0;
        *(uint128_u *)((void *)v1 + 80) = 0;
    }
    sub_144d9dab0(&g_1498cc140); return;
}
