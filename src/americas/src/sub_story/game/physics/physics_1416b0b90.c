#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b0b90.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/physics/physics_1416b0c40.h"
#include "americas/src/sub_story/game/physics/physics_1416b0dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416b0b90(struct s_1416b0b90_0 *a1, void *a2, uint8_t a3)
{
    struct s_1416b0c10_0 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)*(uint64_u *)a2;
    sub_1416b0c10(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    v2 = *(ptr_u *)a2;
    v3 = v2 + 8;
    memmove(v2, v3, ((uint64_t)a1->f0x14_32 << 3) + a1->f0x18_64 - (uint64_t)v3);
    a1->f0x14_32 = a1->f0x14_32 - 1;
    *(ptr_u *)a2 = v2;
    if (a3 != 0) {
        a1->f0x8_64 = 0;
        sub_1416b0dc0(a1); return;
    }
    return;
}

void sub_1416b0c10(struct s_1416b0c10_0 *a1)
{
    struct s_1416b0c40_0 *v1;

    v1 = (struct s_1416b0c40_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1416b0c40(v1);
        a1->f0x10_64 = 0;
    }
    return;
}
