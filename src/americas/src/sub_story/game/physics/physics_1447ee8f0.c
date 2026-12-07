#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ee8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"

void sub_1447ee8f0(struct s_1447ee8f0_0 *a1, uint32_t a2, void *a3, int32_t a4)
{
    struct s_1447ee8f0_33 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t local_24;

    sub_1404610e0(&local_24, a2);
    v1 = (struct s_1447ee8f0_33 *)sub_140ef85a0(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), local_24);
    v2 = v1->f0x110_32;
    v3 = (int64_t)(a4 < v2 ? a4 : v2) << 5;
    memcpy(((uint64_t)v1->f0x114_32 << 5) + a1->f0x1a0_64, a3, v3);
    memcpy(((uint64_t)v1->f0x114_32 << 5) + a1->f0x1b0_64, a3, v3);
    if (a1->f0x358_8 == 1) {
        sub_1447e8280(a1, (void *)a1 + 848, (void *)a1 + 852, 136);
    }
    a1->f0x350_64 = 0;
    return;
}
