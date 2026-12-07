#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f79c0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_141c85d20.h"

uint64_t sub_1418f79c0(struct s_1418f79c0_0 *a1)
{
    struct s_1418f79c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1418f79c0_32 *)a1->f0x0_64;
    v2 = sub_1418f79f0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

uint64_t sub_1418f79f0(struct s_1418f79f0_0 *a1, uint64_t a2)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    return sub_141c85d20(v1, a2 + 40);
}
