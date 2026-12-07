#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8a010.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142b8a050_0 *sub_142b8a010(void)
{
    struct s_142b8a050_0 *v1;

    v1 = (struct s_142b8a050_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_142b8a050(v1);
    }
    return v1;
}

void sub_142b8a040(uint64_t a1, struct s_142b8a050_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b8a050(a2); return;
}

struct s_142b8a050_0 *sub_142b8a050(struct s_142b8a050_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    a1->f0x30_32 = 0;
    return a1;
}
