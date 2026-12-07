#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d588c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"

void sub_143d588c0(struct s_143d588c0_0 *a1, struct s_143d588c0_1 *a2, uint32_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v7, *v9, *v10;
    struct s_14053bac0_1 *v3;
    uint64_t v4;
    struct s_14053bac0_0 *v5;
    struct s_143d588c0_32 *v6;
    struct s_143d588c0_33 *v8;

    v1 = a5;
    if (sub_144e8f430(a2->f0x20_64 + 16, *(uint32_u *)&g_14999e6cc) == 0) {
        return;
    }
    v2 = (void *)a1 + (int64_t)a4 * 112;
    if (*(uint8_t *)(v2 + 156) != 7) {
        if (*(uint32_u *)(v2 + 172) <= a3) {
            return;
        }
        v3 = (struct s_14053bac0_1 *)(*(uint64_u *)(v2 + 176) + ((uint64_t)a3 << 4));
        v4 = *(uint64_u *)v3;
        if (v4 == 0 || v4 != a2->f0x20_64) {
            return;
        }
        v5 = (struct s_14053bac0_0 *)sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999e6cc);
        if (v5 == NULL) {
            return;
        }
    } else {
        v6 = (struct s_143d588c0_32 *)sub_14535abb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v6 == NULL) {
            return;
        }
        if (v1 == 0) {
            if (v6->f0xdc_32 <= a3) {
                return;
            }
            v7 = (void *)v6 + 224;
        } else {
            v8 = (struct s_143d588c0_33 *)v6->f0x48_64;
            if (v8 == NULL || v8->f0x11c_32 <= a3) {
                return;
            }
            v7 = (void *)v8 + 288;
        }
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            return;
        }
        v3 = v9 + ((uint64_t)a3 << 4);
        v10 = *(ptr_u *)v3;
        if (v10 == NULL) {
            return;
        }
        v5 = (struct s_14053bac0_0 *)sub_144e8f430(v10 + 16, *(uint32_u *)&g_14999e6cc);
        if (v5 == NULL) {
            return;
        }
    }
    sub_14053bac0(v5, v3); return;
}
