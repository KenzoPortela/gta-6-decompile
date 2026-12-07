#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14494fe50.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14494ff50_0 *sub_14494fe50(void)
{
    struct s_14494ff50_0 *v1;

    v1 = (struct s_14494ff50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1936, 16);
    if (v1 != NULL) {
        sub_14494ff50(v1);
    }
    return v1;
}

void sub_14494fe80(uint64_t a1, struct s_14494ff50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14494ff50(a2); return;
}

void sub_14494fe90(uint64_t a1, struct s_14494fe90_1 *a2)
{
    struct s_14494fe90_32 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct s_14494fe90_33 *v3;
    struct s_14494fe90_34 *v5;
    struct s_14494fe90_35 *v7;
    struct s_14494fe90_36 *v9;

    v1 = (struct s_14494fe90_32 *)a2->f0x5f0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_14494fe90_33 *)a2->f0x510_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_14494fe90_34 *)a2->f0x430_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    a2->f0x270_64 = (uint64_t)&g_14669b8d0;
    v7 = (struct s_14494fe90_35 *)a2->f0x290_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    a2->f0x100_64 = (uint64_t)&g_14669b8d0;
    v9 = (struct s_14494fe90_36 *)a2->f0x120_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1); return;
        }
    }
    return;
}

struct s_14494ff50_0 *sub_14494ff50(struct s_14494ff50_0 *a1)
{
    a1->f0x48_32 = 0;
    a1->f0x100_64 = (uint64_t)&g_14669b8d0;
    sub_141623d50((void *)a1 + 272, 0);
    a1->f0x100_64 = (uint64_t)&g_14669d580;
    a1->f0x270_64 = (uint64_t)&g_14669b8d0;
    sub_141623d50((void *)a1 + 640, 0);
    a1->f0x270_64 = (uint64_t)&g_14669d580;
    sub_141623d50((void *)a1 + 1056, 0);
    sub_141623d50((void *)a1 + 1280, 0);
    sub_141623d50((void *)a1 + 1504, 0);
    return a1;
}
