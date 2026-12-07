#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e73d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1432e73d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_1432e7470(v1);
    }
    return v1;
}

void sub_1432e7400(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432e7470(a2); return;
}

void sub_1432e7410(uint64_t a1, struct s_1432e7410_1 *a2)
{
    uint64_t v1;

    sub_1403c9020((void *)a2 + 96);
    sub_1403c9020((void *)a2 + 80);
    sub_1403c9020((void *)a2 + 64);
    sub_1403c9020((void *)a2 + 48);
    sub_1403c9020((void *)a2 + 32);
    sub_1403c9020((void *)a2 + 16);
    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void *sub_1432e7470(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_1401bd1f0(a1 + 16, 0, 0);
    sub_1401bd1f0(a1 + 32, 0, 0);
    sub_1401bd1f0(a1 + 48, 0, 0);
    sub_1401bd1f0(a1 + 64, 0, 0);
    sub_1401bd1f0(a1 + 80, 0, 0);
    sub_1401bd1f0(a1 + 96, 0, 0);
    return a1;
}
