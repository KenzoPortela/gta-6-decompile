#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe6d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1445fe740_0 *sub_1445fe6d0(void)
{
    struct s_1445fe740_0 *v1;

    v1 = (struct s_1445fe740_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1445fe740(v1);
    }
    return v1;
}

void sub_1445fe700(uint64_t a1, struct s_1445fe740_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1445fe740(a2); return;
}

uint64_t sub_1445fe710(uint64_t a1, struct s_1445fe710_1 *a2)
{
    void *v1;

    a2->f0x10_64 = (uint64_t)&g_14671a010;
    v1 = (void *)a2->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)&g_14671a010;
    }
    return VCALL(v1, 0)(v1, 1);
}

struct s_1445fe740_0 *sub_1445fe740(struct s_1445fe740_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    a1->f0x10_64 = (uint64_t)&g_14671a010;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0x41200000;
    return a1;
}
