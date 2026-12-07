#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7f70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1401bd1f0_0 *sub_1432e7f70(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_1432e7fe0(v1);
    }
    return v1;
}

void sub_1432e7fa0(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432e7fe0(a2); return;
}

uint64_t sub_1432e7fb0(uint64_t a1, struct s_1403c9020_0 *a2)
{
    sub_141a66d00((void *)a2 + 32);
    sub_1403c9020((void *)a2 + 16);
    return sub_1403c9020(a2);
}

struct s_1401bd1f0_0 *sub_1432e7fe0(struct s_1401bd1f0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}
