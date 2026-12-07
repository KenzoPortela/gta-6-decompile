#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ed700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_1449e12c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444ed700(struct s_1444ed700_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1444ed700_32 *v3;
    struct s_1444ed700_33 *v4;
    struct s_1444ed700_34 *v5;
    uint32_t v6;
    struct s_1444ed700_35 *v7;
    struct s_1449e12c0_0 *v8;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ed700_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444ed700_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
        return;
    }
    v5 = (struct s_1444ed700_34 *)v4->f0x898_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x9c_32;
    if (sub_144eb3750(v6) == (uint64_t)v3) {
        v7 = (struct s_1444ed700_35 *)sub_144fe39f0(v6);
        if (v7 != NULL) {
            v8 = (struct s_1449e12c0_0 *)sub_1408a3b20(v7->f0x78_64, 497);
            if (v8 != NULL) {
                sub_1449e12c0(v8, a2); return;
            }
        }
    }
    return;
}
