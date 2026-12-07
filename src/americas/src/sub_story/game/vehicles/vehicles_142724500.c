#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724500.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_141bef5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142724550_0 *sub_142724500(void)
{
    struct s_142724550_0 *v1;

    v1 = (struct s_142724550_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_142724550(v1);
    }
    return v1;
}

void sub_142724530(uint64_t a1, struct s_142724550_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142724550(a2); return;
}

uint64_t sub_142724540(uint64_t a1, struct s_141bef5e0_0 *a2)
{
    return sub_141bef5e0(a2);
}

struct s_142724550_0 *sub_142724550(struct s_142724550_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    sub_1401bd1f0((void *)a1 + 152, 0, 0);
    return a1;
}
