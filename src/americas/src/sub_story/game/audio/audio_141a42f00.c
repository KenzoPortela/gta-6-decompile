#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a42f00.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"

void sub_141a42f00(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_28[16];

    v1 = sub_140115aa0(a1, 0);
    if ((uint8_t)sub_140075140() != 0) {
        v2 = (void *)":xbss";
    } else {
        v2 = (void *)":xbsx";
    }
    if ((uint8_t)sub_141a42fc0(v2, (uint32_t)v1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_141a42fc0(":scarlett", (uint32_t)v1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_141a42fc0(":xbox", (uint32_t)v1, a2) == 0) {
        if ((uint8_t)sub_141a42fc0(":gdk", (uint32_t)v1, a2) == 0) {
            sub_1400b8000(local_28, ":gen%u", 9);
            if ((uint8_t)sub_141a42fc0(local_28, (uint32_t)v1, a2) == 0) {
                sub_141a43040((uint32_t)v1, a2);
            }
        }
    }
    return;
}

int8_t sub_141a42fc0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = sub_144fc21d0(a1, a2);
    if ((uint8_t)sub_145171e80(sub_144ddb100(5), (uint32_t)v1, local_28) != 0) {
        v2 = *(ptr_u *)local_28;
        v3 = sub_144dd33e0(v2, *(uint64_u *)&local_28[8], 3, 5);
        if (((v2 != NULL) & (uint8_t)v3) == 1) {
            *(ptr_u *)a3 = v2 + 8;
            return 1;
        }
    }
    return 0;
}

void sub_141a43040(uint32_t a1, void *a2)
{
    struct s_144e7e0f0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(5);
    v2 = a1 * 9;
    v3 = sub_144e7e0f0(v1, ((v2 >> 11) ^ v2) * 0x8001, 3);
    if (v3 != 0) {
        *(uint64_u *)a2 = v3 + 8;
    }
    return;
}
