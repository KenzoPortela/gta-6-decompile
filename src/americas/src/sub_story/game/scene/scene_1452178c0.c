#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452179d0.h"

void sub_1452178c0(struct s_1452178c0_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v6;
    void *v3;
    uint32_t v4;
    uint128_t v5;
    int32_t v7;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0xa2_16;
    v2 = (int64_t)v1 * 144 + (uint64_t)g_149eddf08;
    v3 = (void *)(v1 > -1 ? v2 : 0);
    if (v1 < 0) {
        return;
    }
    if ((int32_t)sub_145217950(v2) >= 1) {
        v4 = 0;
        for (;;) {
            v5 = sub_145217970(v3, v4);
            v6 = sub_1452179a0(v3, v4);
            sub_1452179d0((uint32_t)v6, v5, a2);
            v7 = v4 + 1;
            if (v7 < (int32_t)sub_145217950(v3)) {
                v4 = v7;
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_145217950(struct s_145217950_0 *a1)
{
    uint32_t v1, v2;

    v1 = 0;
    do {
        v2 = v1 + a1->f0x80_32;
        a1 = (struct s_145217950_0 *)a1->f0x88_64;
        v1 = v2;
    } while (a1 != NULL);
    return v2;
}

float sub_145217970(struct s_145217970_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if ((uint32_t)a2 >= 16) {
        for (;;) {
            a1 = (struct s_145217970_0 *)a1->f0x88_64;
            if (a1 == NULL) break;
            v1 = (uint32_t)a2 - 16;
            if (v1 <= 15) {
                a2 = v1;
                return *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 3) + 4);
            }
            a2 = v1;
        }
        return 0.0f;
    }
    return *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 3) + 4);
}

int32_t sub_1452179a0(struct s_1452179a0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if ((uint32_t)a2 >= 16) {
        for (;;) {
            a1 = (struct s_1452179a0_0 *)a1->f0x88_64;
            if (a1 == NULL) {
                return 0;
            }
            v1 = (uint32_t)a2 - 16;
            if (v1 > 15) {
                a2 = v1;
            } else {
                a2 = v1;
                break;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x80_32 <= (uint32_t)a2), 0)) {
        return 0;
    }
    return *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)a2 << 3));
}
