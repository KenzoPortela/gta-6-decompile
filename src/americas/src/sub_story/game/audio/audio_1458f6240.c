#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6240.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/peds/peds_14170d0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458f6270_0 *sub_1458f6240(void)
{
    struct s_1458f6270_0 *v1;

    v1 = (struct s_1458f6270_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2160, 16);
    if (v1 != NULL) {
        sub_1458f6270(v1);
    }
    return v1;
}

struct s_1458f6270_0 *sub_1458f6270(struct s_1458f6270_0 *a1)
{
    sub_14170d0e0(a1);
    sub_14062fcb0((void *)a1 + 1760);
    sub_14062fcb0((void *)a1 + 1808);
    sub_14062fcb0((void *)a1 + 1856);
    sub_14062fcb0((void *)a1 + 1904);
    sub_14062fcb0((void *)a1 + 1952);
    sub_14062fcb0((void *)a1 + 2000);
    sub_14062fcb0((void *)a1 + 2048);
    sub_14062fcb0((void *)a1 + 2096);
    a1->f0x860_32 = 0;
    return a1;
}
