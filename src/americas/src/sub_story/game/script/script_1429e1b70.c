#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e1b70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/network/network_141a3f7f0.h"

void sub_1429e1b70(struct s_1429e1b70_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v9, v10;
    uint128_t v2;
    void *v3, *v7;
    uint64_t v5, v6;
    uint32_t local_48;

    if (a1->f0x0_32 == 0 && a1->f0x4_32 == 0 && a1->f0x8_32 == 0 && a1->f0xc_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bc47b8;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_u *)a1;
    if (v2 == 0) {
        return;
    }
    sub_140e1e360(a1, 4, &local_48);
    v3 = *(ptr_u *)&g_147bc47c0;
    v4 = v1 - 1;
    v5 = local_48 & v4;
    for (;;) {
        v6 = v5 << 5;
        v7 = v3 + v6;
        v8 = *(uint32_u *)v7;
        v9 = *(uint32_u *)(v7 + 4);
        v10 = *(uint32_u *)(v7 + 8);
        if (v8 == 0 && v9 == 0 && v10 == 0 && *(uint32_u *)(v7 + 12) == 0) break;
        if (v8 == (uint32_t)v2 && v9 == (uint32_t)(v2 >> 32) && v10 == (uint32_t)(v2 >> 64) && *(uint32_u *)(v7 + 12) == (uint32_t)(v2 >> 96)) {
            *(uint32_u *)(v7 + 24) = a2;
            *(uint32_u *)(v7 + 28) = *(uint32_u *)&g_14abbef44;
            sub_141a3f7f0(); return;
        }
        v5 = (uint32_t)((v6 + 32) >> 5) & v4;
    }
    return;
}
