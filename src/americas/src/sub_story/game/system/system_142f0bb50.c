#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f0bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142f0bbc0_0 *sub_142f0bb50(void)
{
    struct s_142f0bbc0_0 *v1;

    v1 = (struct s_142f0bbc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_142f0bbc0(v1);
    }
    return v1;
}

void sub_142f0bb80(uint64_t a1, struct s_142f0bbc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142f0bbc0(a2); return;
}

uint64_t sub_142f0bb90(uint64_t a1, void *a2)
{
    sub_1403c9020(a2 + 48);
    return sub_1403c9020(a2 + 32);
}

struct s_142f0bbc0_0 *sub_142f0bbc0(struct s_142f0bbc0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    sub_1401bd1f0((void *)a1 + 48, 0, 0);
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    return a1;
}
