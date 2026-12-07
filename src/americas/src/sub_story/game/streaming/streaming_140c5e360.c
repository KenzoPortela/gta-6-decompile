#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/text/text_1415366c0.h"
#include "americas/src/sub_story/game/task/ai_141fd4c00.h"
#include "americas/src/sub_story/game/task/ai_142d09ae0.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int8_t sub_140c5e360(struct s_140c5e360_0 *a1)
{
    struct s_140c5e360_32 *v1;
    struct s_142d0cba0_0 *v2;
    uint8_t v3, v5;
    uint32_t v4, v7;
    struct s_140c5e360_33 *v6;
    uint64_t v8, v9;

    v1 = (struct s_140c5e360_32 *)a1->f0x60_64;
    v2 = *(ptr_u *)&g_149dc5c30;
    v3 = v1->f0x10_32;
    if ((v3 & 1) != 0) {
        v1 = (struct s_140c5e360_32 *)sub_1451c4110(a1, 0);
        if (v1 == NULL) {
            return 1;
        }
    }
    if ((v3 & 2) != 0) {
        v1 = (struct s_140c5e360_32 *)sub_1451c4110(a1, 1);
        if (v1 == NULL) {
            return 1;
        }
    }
    if ((v3 & 4) != 0) {
        v4 = a1->f0x24_32;
        v5 = 1;
        if (v4 == 0x1ffff) {
            return v5;
        }
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v7 & v6->f0x30_32) != 0) {
            return v5;
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return v5;
        }
        if (v6->f0x0_64 == 0) {
            return v5;
        }
    }
    v8 = sub_142d0cab0(v2, a1);
    if ((uint8_t)v8 == 0) {
        return 1;
    }
    if ((uint8_t)sub_1415367b0(a1) == 0) {
        v9 = sub_141fd4c00(a1);
    } else {
        v9 = sub_142d0cba0(v2, a1);
    }
    return (uint8_t)v9 ^ 1;
}
