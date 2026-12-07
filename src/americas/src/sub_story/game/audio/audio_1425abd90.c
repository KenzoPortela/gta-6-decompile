#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425abd90.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/streaming/streaming_141947630.h"
#include "americas/src/sub_story/game/streaming/streaming_1419804f0.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_1425abd90(struct s_1425abd90_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    uint32_t v4;
    uint8_t v7;
    uint8_t local_68[72];

    sub_145534890(local_68, "%sCommon", a2);
    v1 = sub_144fc21d0(a2, 0);
    v2 = sub_1419476a0(a1, (uint32_t)v1);
    if (a3 == 0) {
        if ((uint32_t)v2 == -1) {
            return;
        }
        v3 = sub_1425abe70(a1, (uint32_t)v2);
        v4 = 0xffffffff;
    } else {
        v5 = sub_144fc21d0(local_68, 0);
        v6 = sub_1419476a0(a1, (uint32_t)v5);
        v4 = v6;
        if ((uint32_t)v2 == -1) {
            if ((uint32_t)v6 == -1) {
                return;
            }
            v7 = 0;
        } else {
            v8 = sub_1425abe70(a1, (uint32_t)v2);
            if ((uint32_t)v6 == -1) {
                if ((uint8_t)v8 != 0) {
                    v4 = 0xffffffff;
                    goto L_b11;
                }
                return;
            }
            v7 = v8;
        }
        v3 = sub_1425abe70(a1, (uint32_t)v6);
        if (v7 != 0) goto L_b11;
    }
    if ((uint8_t)v3 == 0) {
        return;
    }
L_b11:
    sub_1419804f0(a1->f0xac_32, (uint32_t)v2, 0);
    sub_1419804f0(a1->f0xac_32, v4, 0);
    return;
}

int8_t sub_1425abe70(struct s_1425abe70_0 *a1, int32_t a2)
{
    uint32_t local_1c;

    if (a2 >= 0) {
        sub_141352730(&local_1c, a1->f0xac_32);
        sub_1425a14e0(a1->f0x30_64, a1->f0x58_64, (uint32_t)a2);
        sub_141352710(local_1c);
    }
    return a2 > -1;
}
