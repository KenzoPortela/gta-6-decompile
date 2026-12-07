#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/script/script_141969770.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/peds/peds_1457b8380.h"
#include "americas/src/sub_story/game/peds/peds_1457b8390.h"

void sub_1408cdfb0(struct s_1408cdfb0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1408cdfb0_32 *v2, *v5;
    struct s_14402e8a0_2 *v3, *v6;
    uint64_t v4;

    v1 = a1->f0xe0_16;
    if (v1 == 0) {
        return;
    }
    v2 = NULL;
    v3 = NULL;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0xd8_64 + (v4 << 3));
        v6 = (struct s_14402e8a0_2 *)sub_1408ce070(v5, a2);
        v3 = v3 != NULL ? v3 : v6;
        v2 = (struct s_1408cdfb0_32 *)(v2 != NULL ? (uint64_t)v2 : (v3 == NULL ? (uint64_t)v2 : (uint64_t)v5));
        v4 = v4 + 1;
        a2 = __clobbered_rdx;
    } while (v1 != v4);
    if (((v3 != NULL) & (v2 != NULL)) != 0) {
        sub_14402e8a0(a1, v2, v3);
        sub_1457b8380(v2->f0x40_64); return;
    }
    return;
}

void *sub_1408ce070(struct s_1408ce070_0 *a1, uint64_t a2)
{
    struct s_1408ce070_32 *v1;
    uint32_t v2;
    void *v3;
    uint32_t local_24;

    sub_141969770(a1, a2, 0);
    v1 = (struct s_1408ce070_32 *)a1->f0x40_64;
    sub_140b21db0(v1->f0x18_32, &local_24);
    v2 = local_24;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_14402ec60(a1->f0x30_32, a1->f0x38_64, v2);
        if (v3 == NULL) {
            sub_1457b8390(v1);
            v3 = NULL;
        }
    }
    return v3;
}
