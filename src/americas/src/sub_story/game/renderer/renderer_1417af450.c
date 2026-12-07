#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/audio/audio_1417af590.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1417af450(struct s_1417af450_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    a1->f0x20_16 = 0;
    a1->f0x22_8 = 0;
    if (a1->f0x28_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x28_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 40);
        }
        a1->f0x28_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_145118560((void *)a1 + 48);
    sub_1417af580((void *)a1 + 112);
    sub_140c47c80((void *)a1 + 256);
    sub_140b90060((void *)a1 + 288);
    sub_140b90060((void *)a1 + 296);
    *(uint128_t *)((void *)a1 + 336) = 0;
    sub_1417af590(a1);
    *(uint64_u *)((void *)a1 + 192) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 200) = 0;
    *(uint64_u *)((void *)a1 + 208) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 216) = 0;
    *(uint64_u *)((void *)a1 + 224) = 0;
    *(uint64_u *)((void *)a1 + 232) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 240) = 0;
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    a1->f0x165c_64 = 0xbf800000bf800000;
    a1->f0x1664_32 = 0xbf800000;
    a1->f0x1658_32 = 0;
    sub_140e8d500(a1); return;
}

int32_t sub_1417af580(struct s_140a0ad50_0 *a1)
{
    return sub_140a0ad50(a1);
}
