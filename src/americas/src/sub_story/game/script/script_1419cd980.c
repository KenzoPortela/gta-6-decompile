#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cd980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad250.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/script/script_1419cda80.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"

void *sub_1419cd980(void *a1, uint32_t a2, uint32_t a3, struct s_1419cdaf0_1 *a4)
{
    void *v1;

    v1 = (void *)sub_1417ad250(a1, a2);
    if (v1 != NULL) {
        return v1;
    }
    return sub_1419cd9d0(a1, a2, a3, a4);
}

uint64_t sub_1419cd9d0(void *a1, uint32_t a2, uint32_t a3, struct s_1419cdaf0_1 *a4)
{
    struct s_1418bc500_0 *v1;
    struct s_1419cd9d0_32 *v2;
    uint32_t v3;

    v1 = (struct s_1418bc500_0 *)sub_1417ad250(a1, a2);
    if (v1 == NULL) {
        if ((uint8_t)sub_1419cda80() != 0) {
            v1 = (struct s_1418bc500_0 *)sub_1419cdaa0(a3, *(uint64_u *)&g_14ab56e38, a4, 1);
            if (v1 != NULL) {
                sub_1418bc500(v1, 0, 0);
                v2 = *(ptr_u *)&g_1499a9fe0;
                v3 = (uint32_t)(((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 4064) = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
                return (uint64_t)v1;
            }
        }
        v1 = NULL;
    }
    return (uint64_t)v1;
}
