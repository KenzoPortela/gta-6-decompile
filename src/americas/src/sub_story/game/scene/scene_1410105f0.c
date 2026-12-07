#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410105f0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"

struct s_1410105f0_0 *sub_1410105f0(struct s_1410105f0_0 *a1, struct s_1410105f0_1 *a2, struct s_1410105f0_2 *a3, void *a4)
{
    a1->f0x0_64 = (uint64_t)a4;
    *(uint128_u *)((void *)a1 + 8) = 0;
    sub_141010650((void *)a1 + 24, a2, a3->f0x10_64);
    *(uint128_u *)((void *)a1 + 432) = *(uint128_u *)a2;
    a1->f0x1c0_32 = a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 456) = 0;
    return a1;
}

void sub_141010650(struct s_140216c50_0 *a1, struct s_141138160_0 *a2, struct s_141138160_1 *a3)
{
    struct s_141010650_32 *v1;
    uint64_t v2;

    v1 = (struct s_141010650_32 *)sub_141138160(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    sub_140216c50(a1, v2); return;
}
