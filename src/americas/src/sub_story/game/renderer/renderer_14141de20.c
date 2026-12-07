#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14141de20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"

uint64_t sub_14141de20(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_18;

    *(uint64_u *)a3 = a1;
    sub_14141de50(&local_18, a1);
    v1 = local_18;
    *(uint64_u *)a2 = v1;
    return sub_14057b270(v1);
}

void sub_14141de50(void *a1, uint64_t a2)
{
    struct s_14141de50_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v6, v8;
    struct s_14141de50_33 *v7;
    void *v9;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = sub_14513c8c0(v1->f0x0_32, v1->f0x8_64, a2);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return;
    }
    v4 = *(uint32_u *)(v2 + 72);
    if (v4 == 0) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v2 + (v5 << 2) + 40);
        if ((v6 & 0x3f8000) == 0x48000) break;
        v5 = v5 + 1;
        if (v4 == v5) {
            v3 = 0;
            *(uint64_u *)a1 = v3;
            return;
        }
    }
    v7 = *(ptr_u *)&g_14ab7f6d8;
    v8 = v6 & 0x7fff;
    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return;
    }
    v9 = (void *)v7->f0x0_64;
    if (v9 == NULL) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return;
    }
    v3 = *(uint64_u *)(v9 + v8 * v7->f0x8_32 + 8);
    *(uint64_u *)a1 = v3;
    return;
}
