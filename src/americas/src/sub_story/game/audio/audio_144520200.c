#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144520200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/text/text_14451ed70.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_144520200(void *a1, struct s_144520200_1 *a2)
{
    struct s_144520200_33 *v1;
    uint32_t v2, v4, v8, v9, v10, v11, v13, v16, v17;
    struct s_141789040_0 *v3;
    int32_t v5, v12;
    uint64_t v6, v7, v14, v15;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    *(uint32_u *)a1 = 0xffffffff;
    if (a2 == NULL) {
        return;
    }
    if (a2->f0x18_32 == 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73228 + 432);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x18_32) == 0) {
        return;
    }
    sub_144dd3330(v1->f0x18_32, &local_3c);
    v2 = local_3c;
    v3 = (struct s_141789040_0 *)sub_144dd3550(sub_144ddb100(2), v2, 4);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x18_32;
    v5 = (uint32_t)sub_141789060(v3);
    if (v5 >= 1) {
        v6 = 0;
        v7 = (uint32_t)(v5 - 1);
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_141789040(v3, v8);
            if (v9 < v4) {
                v6 = v8 + 1;
            } else {
                if (v9 <= v4) {
                    sub_144520360(&local_40, v3, v8);
                    v10 = local_40;
                    *(uint32_u *)a1 = v10;
                    if (v10 + 2 < 3) break;
                    return;
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    v11 = a2->f0x1c_32;
    v12 = (uint32_t)sub_141789060(v3);
    if (v12 < 1) {
        v13 = 0xffffffff;
        *(uint32_u *)a1 = v13;
        return;
    }
    v14 = 0;
    v15 = (uint32_t)(v12 - 1);
    for (;;) {
        v16 = (uint32_t)(v14 + v15) >> 1;
        v17 = (uint32_t)sub_141789040(v3, v16);
        if (v17 < v11) {
            v14 = v16 + 1;
        } else {
            if (v17 <= v11) {
                sub_144520360(&local_44, v3, v16);
                v13 = local_44;
                break;
            }
            v15 = v16 - 1;
        }
        if ((int32_t)v14 > (int32_t)v15) {
            v13 = 0xffffffff;
            break;
        }
    }
    *(uint32_u *)a1 = v13;
    return;
}
