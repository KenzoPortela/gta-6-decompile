#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140695cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_140695cc0(struct s_140695cc0_0 *a1)
{
    struct s_140695cf0_0 *v1;

    v1 = (struct s_140695cf0_0 *)sub_144dc1e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140695cf0(v1);
}

int8_t sub_140695cf0(struct s_140695cf0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_140695d60(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)(v1 + 194));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 1;
    } else {
        if (__builtin_expect(!!((*(uint32_u *)(v1 + 180) & 0x3e) != 14), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140695dc0(a1->f0xc4_32, a1->f0xc8_64) == 0), 1)) {
                v4 = a1->f0xf4_32 | a1->f0xf0_32;
                return v4 == 0;
            }
        }
        v3 = 0;
    }
    return v3;
}

int8_t sub_140695d60(struct s_140695d90_0 *a1, uint16_t a2)
{
    return sub_140695d70(a1, a2);
}

int8_t sub_140695d70(struct s_140695d90_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140695d90(a1, a2) != 2;
    return v1;
}

int8_t sub_140695d90(struct s_140695d90_0 *a1, uint16_t a2)
{
    uint16_t v1;

    v1 = a1->f0x116_16;
    return *(uint8_t *)(a1->f0xd8_64 + (a2 + (uint32_t)(((uint32_t)v1 << 5) + ((uint64_t)v1 << 1)) - a1->f0x114_16));
}

int8_t sub_140695dc0(int32_t a1, struct s_140695dc0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 < 1), 0)) {
        v1 = 0;
    } else if (a2->f0x50_32 == 2) {
        v1 = 1;
    } else {
        v2 = (uint32_t)a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = (void *)a2 + 240;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 == 2) break;
            v5 = v5 + 160;
        }
        v1 = v4 < v2;
    }
    return v1;
}
