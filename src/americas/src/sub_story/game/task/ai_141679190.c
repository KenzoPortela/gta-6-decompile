#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141679190.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/system/system_140b0afe0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void sub_141679190(struct s_141679190_0 *a1, void *a2, struct s_14435e9c0_3 *a3)
{
    struct s_1416791e0_0 *v1;
    uint32_t v2;
    uint32_t local_1c;

    *(uint32_u *)a2 = 5;
    v1 = (struct s_1416791e0_0 *)a1->f0x80_64;
    if (v1 != NULL) {
        sub_1416791e0(v1, &local_1c, a3);
        v2 = local_1c;
        *(uint32_u *)a2 = v2;
        if (v2 <= 1) {
            sub_1451e6af0(a1); return;
        }
    }
    return;
}

void sub_1416791e0(struct s_1416791e0_0 *a1, void *a2, struct s_14435e9c0_3 *a3)
{
    void *v1, *v3;
    struct class_1463ce850 *v2;
    uint64_t v4;
    uint32_t v5, v6, v8;
    struct s_14435e9c0_0 *v7;
    struct class_1463ce850 *v9;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (void *)a1 + 504;
    sub_140004b40(v1);
    v2 = *(ptr_u *)&g_14a9b1b48;
    v3 = *(ptr_u *)(a1->f0x1e0_64 + 8);
    local_45 = 1;
    v4 = v2->vt->vf29(v2, v3, 0, &local_45);
    if ((uint32_t)v4 == -1) {
        v5 = 3;
    } else {
        v6 = 1;
        for (;;) {
            v7 = (struct s_14435e9c0_0 *)sub_14536b330(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40), (uint32_t)v4);
            sub_14435e9c0(v7, &local_44, v3, a3, local_45);
            v8 = local_44;
            if (v8 < 3) {
                v5 = v8;
                break;
            }
            v9 = *(ptr_u *)&g_14a9b1b48;
            v4 = v9->vt->vf29(v9, v3, v6, &local_45);
            if ((uint32_t)v4 == -1) {
                v5 = v8;
                break;
            }
            v6 = v6 + 1;
        }
    }
    *(uint32_u *)a2 = v5;
    sub_144d9dab0(v1);
    return;
}
