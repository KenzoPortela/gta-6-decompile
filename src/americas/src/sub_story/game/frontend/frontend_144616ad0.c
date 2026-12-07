#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144616ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144616b40_0 *sub_144616ad0(void)
{
    struct s_144616b40_0 *v1;

    v1 = (struct s_144616b40_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_144616b40(v1);
    }
    return v1;
}

void sub_144616b00(uint64_t a1, struct s_144616b40_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144616b40(a2); return;
}

uint64_t sub_144616b10(uint64_t a1, void *a2)
{
    sub_1403c9020(a2 + 48);
    return sub_1403c9020(a2 + 24);
}

struct s_144616b40_0 *sub_144616b40(struct s_144616b40_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    sub_1401bd1f0((void *)a1 + 24, 0, 0);
    a1->f0x28_32 = 0;
    sub_1401bd1f0((void *)a1 + 48, 0, 0);
    return a1;
}
