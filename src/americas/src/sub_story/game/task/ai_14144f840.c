#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144f840.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf60.h"
#include "americas/src/sub_story/game/network/network_14129ceb0.h"
#include "americas/src/sub_story/game/task/ai_14144f960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14144f840(struct s_14144f840_0 *a1)
{
    struct s_14144f8a0_0 *v1;
    struct s_14144f8a0_0 *v2;

    v1 = (struct s_14144f8a0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14144f8a0(v1, v1, a1->f0x20_64);
    }
    v2 = (struct s_14144f8a0_0 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14144f8a0(v2, v1, v2);
        sub_14144f960(*(uint64_u *)&g_14a922bd8, a1->f0x20_64);
        a1->f0x20_64 = 0;
    }
    return;
}

void sub_14144f8a0(struct s_14144f8a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v10;
    uint32_t v2;
    uint64_t v3, v4, v7, v8, v9;
    int32_t v6;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 232);
            VCALL(v5, 5)(v5, a1->f0x130_64, a3, a2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x1c_32;
    if (v6 < 1) {
        sub_14129cf90(a1);
        sub_144d9dab0(v1); return;
    }
    v7 = (int64_t)v6 << 4;
    v8 = 0;
    do {
        v9 = a1->f0x20_64 + v8;
        v10 = *(ptr_u *)v9;
        if (((v10 != NULL) & *(uint8_t *)(v9 + 8)) == 1) {
            VCALL(v10, 5)(v10, a1->f0x130_64, a3, a2);
        }
        v8 = v8 + 16;
    } while (v7 != v8);
    sub_14129cf90(a1);
    sub_144d9dab0(v1); return;
}
