#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432ddc70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432ddcf0_0 *sub_1432ddc70(void)
{
    struct s_1432ddcf0_0 *v1;

    v1 = (struct s_1432ddcf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1432ddcf0(v1);
    }
    return v1;
}

void sub_1432ddca0(uint64_t a1, struct s_1432ddcf0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432ddcf0(a2); return;
}

uint64_t sub_1432ddcb0(uint64_t a1, struct s_1432ddcb0_1 *a2)
{
    uint64_t v1;

    sub_14087d240((void *)a2 + 24);
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_64 = 0;
    return sub_1403c9020(a2);
}

struct s_1432ddcf0_0 *sub_1432ddcf0(struct s_1432ddcf0_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
