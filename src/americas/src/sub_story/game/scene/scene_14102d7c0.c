#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14235b540.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542f160.h"
#include "americas/src/sub_story/game/task/ai_14572a840.h"

uint64_t sub_14102d7c0(struct class_1461b4740 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v7;
    void *v6;
    uint8_t local_24[4];

    sub_140004b40(&g_1474f7688);
    v1 = sub_14102d8a0(a1->f0x58_32, a2);
    sub_14102d890(local_24);
    v2 = a1->vt->vf3(a1, local_24);
    sub_14542f310((void *)a1 + 64, a2, (uint8_t)v2, (uint32_t)v1, 0x3f800000);
    v3 = *(uint32_u *)&g_1474f76ac;
    if (v3 != *(uint32_u *)&g_1474f76a8) {
        v4 = v3;
    } else {
        v5 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_14572a840)((v3 > 1 ? v5 : 1) + v3, (uint8_t)v5);
        v4 = *(uint32_u *)&g_1474f76ac;
    }
    v6 = *(ptr_u *)&g_1474f76b0;
    v7 = v4 + 1;
    *(uint32_u *)&g_1474f76ac = v7;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v4 << 3)) = a1;
    qsort(v6, v7, 8, sub_14235b540);
    return sub_144d9dab0(&g_1474f7688);
}

void sub_14102d890(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864c80;
    return;
}

int32_t sub_14102d8a0(int32_t a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(((a1 > -1) | a2) == 0), 0)) {
        v1 = *(uint32_u *)&g_1474f76ac;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1474f76b0 + ((uint64_t)(v1 - 1) << 3)) + 72) + 1;
        }
    } else {
        v2 = a2 == 0 ? a1 : (a1 > 0 ? a1 : 0);
    }
    return v2;
}
