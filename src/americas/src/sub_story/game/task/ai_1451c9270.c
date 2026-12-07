#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c9270.h"
#include "americas/src/sub_story/game/network/network_140302fd0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/audio/audio_1451c92e0.h"

struct s_1451c9270_16 *sub_1451c9270(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1451c9270_16 *v3;
    uint8_t v4, v5;
    uint64_t v6;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = (struct s_1451c9270_16 *)sub_1451c92e0(v2);
    v4 = v3->f0x84_8;
    if ((v4 & 0x40) != 0) {
        return v3;
    }
    v5 = (v4 & 7) - 1;
    if (v5 <= 2) {
        v6 = *(uint64_u *)(g_146505770 + ((uint64_t)v5 << 3));
        ((fn_t)*(uint64_u *)(v3->f0x0_64 + v6))(v3, v2, v6);
    }
    return sub_140302fd0(a2);
}
