#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526acf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142a80e60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14526acf0(struct s_14526ad70_0 *a1, float a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = a6;
        v3 = a5;
        *(float_u *)v1 = a2;
        *(uint8_t *)(v1 + 4) = a4;
        *(uint64_u *)(v1 + 8) = v3;
        *(uint32_u *)(v1 + 16) = v2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142a80e60;
    *(ptr_u *)&local_69[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_14526ad70(a1, local_78, a3);
    v4 = *(uint64_u *)&local_69[81];
    if (v4 != 0) {
        ((fn_t)v4)(v1);
    }
    return;
}

void sub_14526ad70(struct s_14526ad70_0 *a1, struct s_14526ad70_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v7;
    uint32_t v2, v3, v6;
    uint64_t v5, v8;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    if (a3 != 1) {
        v2 = a1->f0x1c_32;
        v3 = a1->f0x1414_32;
        if (v2 > v3) {
            v4 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
            v5 = v3;
            v6 = v2 - v3;
            do {
                ((fn_t)a2->f0x50_64)(v4, *(uint64_u *)(a1->f0x20_64 + (v5 << 3)));
                v5 = v5 + 1;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    } else if (a1->f0x1414_32 != 0) {
        v7 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v8 = 0;
        do {
            ((fn_t)a2->f0x50_64)(v7, *(uint64_u *)(a1->f0x20_64 + (v8 << 3)));
            v8 = v8 + 1;
        } while (v8 < a1->f0x1414_32);
    }
    sub_144d9dab0(v1); return;
}
