#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"

void sub_145211c60(void)
{
    uint64_t v1, v2, v4, v7, v11;
    void *v3, *v6, *v8, *v10, *v12;
    uint32_t v5, v9;

    if (*(uint32_u *)&g_149edde0c != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140359540(*(uint64_u *)&g_149edde10 + v1);
            v2 = v2 + 1;
            v1 = v1 + 872;
        } while (v2 < *(uint32_u *)&g_149edde0c);
    }
    v3 = *(ptr_u *)&g_149edde20;
    v4 = *(uint32_u *)&g_149edde1c;
    sub_140361050(v3, v3 + (v4 << 2), v4);
    v5 = *(uint32_u *)&g_149edde0c;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_149edde20;
    v7 = 0;
    v8 = *(ptr_u *)&g_149edde10;
    v9 = v5;
    do {
        v10 = v8 + (uint64_t)*(uint32_u *)(v6 + (v7 << 2)) * 872;
        if ((uint8_t)sub_145211da0(*(uint32_u *)(v10 + 16)) != 0) {
            sub_145211db0(v10);
            v9 = *(uint32_u *)&g_149edde0c;
            v6 = *(ptr_u *)&g_149edde20;
            v8 = *(ptr_u *)&g_149edde10;
        }
        v7 = v7 + 1;
    } while (v7 < v9);
    if (v9 == 0) {
        return;
    }
    v11 = 0;
    do {
        v12 = (void *)(*(uint64_u *)&g_149edde10 + (uint64_t)*(uint32_u *)(*(uint64_u *)&g_149edde20 + (v11 << 2)) * 872);
        if ((uint8_t)sub_145211da0(*(uint32_u *)(v12 + 16)) != 0) {
            if ((uint8_t)sub_140361c50(v12) == 0) {
                sub_140361af0(v12);
            }
        } else {
            sub_145211db0(v12);
        }
        v11 = v11 + 1;
    } while (v11 < *(uint32_u *)&g_149edde0c);
    return;
}

int8_t sub_145211da0(float a1)
{
    return a1 > 0.0f;
}

void sub_145211db0(struct s_145211db0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5;

    v1 = a1->f0x2cc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = (void *)(a1->f0x2d0_64 + v2);
        if (*(uint64_u *)(v5 + 16) != 0) {
            sub_14035e180(v5);
            v3 = a1->f0x2cc_32;
        }
        v4 = v4 + 1;
        v2 = v2 + 24;
    } while (v4 < v3);
    return;
}
