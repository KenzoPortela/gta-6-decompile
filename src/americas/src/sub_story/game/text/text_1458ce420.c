#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_1412a85c0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"

void sub_1458ce420(struct s_1458ce420_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1412a85c0_1 *v3;
    struct s_1458ce420_32 *v4;
    struct s_1415a17e0_2 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1412a85c0_1 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_14a02e2c8;
            v5 = (struct s_1415a17e0_2 *)sub_1400ff260(v4->f0x8_64, v4->f0x10_16, a2);
            if (v5 != NULL) {
                sub_1458ce490(v3, v5); return;
            }
        }
    }
    return;
}

void sub_1458ce490(struct s_1412a85c0_1 *a1, struct s_1415a17e0_2 *a2)
{
    struct s_1458ce490_32 *v1;

    v1 = (struct s_1458ce490_32 *)sub_1412a85c0(*(uint64_u *)&g_14ab56e30, a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0xa90_64 = (uint64_t)a2;
    sub_14194ede0(a1, 0, 1, 0);
    sub_1415a1570(a1, a2, 1, 1); return;
}
