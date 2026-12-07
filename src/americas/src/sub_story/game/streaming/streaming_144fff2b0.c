#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"

int32_t sub_144fff2b0(struct s_144fff2b0_0 *a1, struct s_144fff2b0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_144fff2b0_32 *v2;
    int16_t v4;
    void *v6;
    uint64_t v7, v8, v9;
    bool v10;

    if (a2 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_144fff2b0_32 *)sub_144fff0e0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v4 = v2->f0x12_16;
            if (v4 > -1) {
                if (sub_144dd0bd0(*(uint32_u *)((void *)a1 + (int64_t)v4 * 352 + 256)) == (uint64_t)a2) {
                    return (int32_t)v4;
                }
                v3 = 0xffffffff;
            } else {
                v3 = v4;
            }
        }
        if (v3 != -1) {
            v1 = v3;
        } else {
            v5 = a1->f0xc_32;
            if (v5 == 0) {
                return v3;
            }
            v6 = (void *)a1 + 256;
            v7 = 0xffffffffffffffff;
            for (;;) {
                v8 = sub_144dd0bd0(*(uint32_u *)v6);
                v9 = v7 + 1;
                v10 = v8 == (uint64_t)a2;
                if (v10) break;
                if (v7 + 2 < v5) {
                    v6 = v6 + 352;
                    v7 = v9;
                } else {
                    break;
                }
            }
            v1 = v10 ? (uint32_t)v9 : 0xffffffff;
        }
    }
    return v1;
}
