#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f1c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_145d3f1c0_16 *class_1463d8db0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145d3f1c0_16 *v1;

    *(uint64_u *)(sub_1417c51c0(1, a2) + 160) = 0;
    *(uint64_u *)(sub_1417c51c0(2, a2) + 160) = 0;
    *(uint64_u *)(sub_1417c51c0(3, a2) + 160) = 0;
    v1 = (struct s_145d3f1c0_16 *)sub_1417c51c0(4, a2);
    v1->f0xa0_64 = 0;
    return v1;
}
