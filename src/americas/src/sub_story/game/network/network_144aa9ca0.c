#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144aa9ca0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_144aa9ca0(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144aa9ca0_32 *v1;
    struct s_144aa9ca0_33 *v2;
    struct s_144aa9ca0_34 *v3;
    uint32_t v4;
    struct s_144aa9d50_0 *v5;
    uint8_t local_30[16];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144aa9ca0_32 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_30, 0);
    sub_1410ff7b0(a2, local_30);
    v2 = (struct s_144aa9ca0_33 *)v1->f0x10_64;
    v3 = (struct s_144aa9ca0_34 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_30);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_144aa9d50_0 *)v3->f0x78_64;
        if ((uint8_t)sub_144aa9d50(v5, 1) != 0) {
            v4 = 1;
        } else if ((uint8_t)sub_144aa9d50(v5, 2) != 0) {
            v4 = 2;
        } else {
            v4 = (uint32_t)(uint8_t)sub_144aa9d50(v5, 4) << 2;
        }
    }
    return v4;
}

int8_t sub_144aa9d50(struct s_144aa9d50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    if ((a2 & 1) != 0) {
        v1 = sub_1450e1330(a1, 1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    if ((a2 & 2) != 0) {
        v2 = sub_1401ea7b0(*(uint32_u *)(a1->f0x10_64 + 64), a1->f0x28_64);
        if ((uint32_t)v2 != 0) {
            return 1;
        }
    }
    if ((a2 & 4) != 0) {
        v3 = sub_1450e1330(a1, 34);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
