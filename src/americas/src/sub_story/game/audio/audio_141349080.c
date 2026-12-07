#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_1402ec340.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/text/text_1422d3350.h"
#include "americas/src/sub_story/game/streaming/streaming_142391710.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"

int32_t sub_141349080(struct s_141349080_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v2;
    void *v3;

    if ((uint8_t)sub_141349150(sub_14550f150(a1, 0), a2) != 0) {
        v1 = (rbp & 0xffffffffffffff00) | 1;
        *(uint8_t *)a3 = v1;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_1454387e0(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141349120(a1->f0x5600_32, a1->f0x5608_64, 0) == 0), 1)) {
            return 0;
        }
        v2 = sub_1402ec340((void *)a1 + 0x5500);
        if ((uint8_t)v2 != 0) {
            sub_144ec8b40();
            v3 = (void *)sub_1422d3350();
            sub_142391710(v3, 1);
            *(uint8_t *)a2 = 1;
            v1 = (uint32_t)v2;
            *(uint8_t *)a3 = v1;
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_141349120(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_141349120_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141349120_32 *)sub_1409afd70(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x1c_32;
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}

int8_t sub_141349150(struct s_141349150_0 *a1, void *a2)
{
    uint8_t v1, v4;
    uint64_t v2, v3;
    void *v5;
    uint32_t v6;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + v3;
            if (__builtin_expect(!!((*(uint8_t *)(v5 + 240) & 6) == 0), 0)) {
                v6 = *(uint32_u *)(v5 + 364);
                if ((uint8_t)v6 == 7) {
                    if ((uint8_t)(v6 >> 8) == 5 || (uint8_t)(v6 >> 8) == 2) {
                        v4 = 1;
                        if ((v6 & 0xff00) == 1280) {
                            *(uint8_t *)a2 = 1;
                        }
                    }
                }
            }
            v3 = v3 + 384;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                return v4 & 1;
            }
        }
    }
    return 0 & 1;
}
