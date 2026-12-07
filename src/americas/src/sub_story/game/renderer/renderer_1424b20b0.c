#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424b20b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ccc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_1424b20b0(void *a1, struct s_1424b20b0_1 *a2)
{
    struct s_1424b20b0_32 *v1;
    struct s_1424b20b0_33 *v2;
    uint64_t v3, v5;
    struct s_141f7ccc0_1 *v4;
    struct s_1424b20b0_34 *v6;
    void *v7;

    v1 = (struct s_1424b20b0_32 *)sub_1424b2160(a2->f0x9c_32);
    if (v1 == NULL || v1->f0x28_32 == 0) {
        v2 = (struct s_1424b20b0_33 *)sub_14110bae0(a2);
        if (v2 != NULL) {
            v3 = v2->f0x30_64;
            if (v3 != 0) {
                *(uint64_u *)a1 = v3;
                return;
            }
        }
        v4 = (struct s_141f7ccc0_1 *)sub_14110ba40(a2);
        if (v4 != NULL) {
            v5 = sub_141f7ccc0(a2, v4);
            if (v5 != 0) {
                v3 = *(uint64_u *)v5;
                if (v3 != 0) {
                    *(uint64_u *)a1 = v3;
                    return;
                }
            }
        }
        v6 = (struct s_1424b20b0_34 *)sub_1413e67f0(a2, 0x21b10b8d, 0, 0, 0);
        if (v6 == NULL) {
            v3 = 0;
            *(uint64_u *)a1 = v3;
            return;
        }
        if (v6->f0x18_16 == 0) {
            v3 = 0;
            *(uint64_u *)a1 = v3;
            return;
        }
        v7 = (void *)(v6->f0x10_64 + 8);
    } else {
        v7 = (void *)v1 + 32;
    }
    v3 = *(uint64_u *)v7;
    *(uint64_u *)a1 = v3;
    return;
}

void *sub_1424b2160(uint32_t a1)
{
    struct s_1424b2160_32 *v1;
    void *v2, *v8, *v10;
    struct s_1424b2160_33 *v3;
    uint16_t v4, v6;
    uint64_t v5;
    struct s_1424b2160_34 *v7;
    uint32_t v9;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_1424b2160_32 *)sub_1450ab0f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        return NULL;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = *(ptr_u *)(v3->f0x8_64 + (v5 << 3));
        if (v7 == NULL || v7->f0x40_32 != 0x6e6ba5fe) goto continue_b11;
        v8 = (void *)v7->f0x38_64;
        v9 = *(uint32_u *)(v8 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v8 + 8);
        if (v9 == 0) goto continue_b11;
        v10 = (void *)sub_142ffb690(v9);
        if (v10 != NULL) {
            return v10;
        }
        v6 = v3->f0x10_16;
    continue_b11:
        v5 = v5 + 1;
    } while (v5 < v6);
    return NULL;
}
