#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a24f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a0f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"

int8_t sub_1416a24f0(struct s_144db62b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v9;
    struct s_1416a24f0_32 *v3;
    uint32_t v4, v10;
    uint16_t v6;
    void *v7, *v8;

    v1 = sub_145305070(a1, a3);
    v2 = sub_145305070(a1, a2);
    if (v1 == 0 || v2 == 0) {
        return 0;
    }
    v3 = (struct s_1416a24f0_32 *)sub_145430d20(a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint32_t)sub_1451ede30(sub_144db62b0(a1), a2);
    if ((int32_t)v4 < 0) {
        return 0;
    }
    if (v4 >= v3->f0x18_16) {
        return 0;
    }
    v5 = v3->f0x10_64 + ((uint64_t)v4 << 5);
    v6 = *(uint16_u *)(v5 + 16);
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)(v5 + 8);
    v8 = (void *)(*(uint64_u *)v7 + 4);
    v9 = 0;
    for (;;) {
        if (sub_14147a0f0(*(uint32_u *)v8) == v1) break;
        v9 = v9 + 1;
        if (v6 == v9) {
            return 0;
        }
        v8 = v8 + 12;
    }
    if (v9 < v6) {
        v10 = *(uint32_u *)(*(uint64_u *)v7 + v9 * 12 + 8);
        return (v10 >> (a4 & 0x1f)) & 1;
    }
    return 0;
}
