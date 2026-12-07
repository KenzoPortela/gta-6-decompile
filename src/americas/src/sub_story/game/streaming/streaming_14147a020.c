#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_14147a0f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"

int8_t sub_14147a020(struct s_144db62b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v7, v8, v9, v10;
    struct s_14147a020_32 *v2;
    uint32_t v3;
    uint16_t v5;
    void *v6;
    bool v11;
    uint8_t v12;

    if (sub_145305070(a1, a3) == 0) {
        return 0;
    }
    v1 = sub_145305070(a1, a2);
    v2 = (struct s_14147a020_32 *)sub_145430d20(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_1451ede30(sub_144db62b0(a1), a3);
    if ((int32_t)v3 < 0) {
        return 0;
    }
    if (v3 >= v2->f0x18_16) {
        return 0;
    }
    v4 = v2->f0x10_64 + ((uint64_t)v3 << 5);
    v5 = *(uint16_u *)(v4 + 16);
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)(v4 + 8);
    v7 = (uint64_t)v5 - 1;
    v8 = 0;
    v9 = 4;
    for (;;) {
        if (v8 >= v5) {
            v10 = 0;
        } else {
            v10 = sub_14147a0f0(*(uint32_u *)(*(uint64_u *)v6 + v9));
        }
        v11 = v10 == v1;
        v12 = v11;
        if (v11) {
            return v12;
        }
        if (v7 == v8) {
            return v12;
        }
        v8 = v8 + 1;
        v9 = v9 + 12;
    }
}
