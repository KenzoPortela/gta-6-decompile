#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a94a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_143a94a90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_143a94b00(v1);
    }
    return v1;
}

void sub_143a94ac0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a94b00(a2); return;
}

uint64_t sub_143a94ad0(uint64_t a1, void *a2)
{
    sub_1403c9020(a2 + 80);
    return sub_1403c9020(a2 + 64);
}

void *sub_143a94b00(void *a1)
{
    *(v256_u *)(a1 + 29) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1401bd1f0(a1 + 64, 0, 0);
    sub_1401bd1f0(a1 + 80, 0, 0);
    return a1;
}
