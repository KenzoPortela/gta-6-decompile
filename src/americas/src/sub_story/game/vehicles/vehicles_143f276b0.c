#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f276b0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

uint64_t sub_143f276b0(struct s_143f276b0_0 *a1, uint64_t a2, struct s_143f276b0_2 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5;
    void *v3, *v6;

    a3->f0x8_64 = a2;
    v1 = VCALL(a3, 1)(a3);
    v2 = *(uint32_u *)&g_149934934;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149934938;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != v4);
    }
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = ((uint64_t)v5 << 4) + (uint64_t)v6;
        do {
            v1 = ((fn_t)*(uint64_u *)(v6 + 8))(*(uint64_u *)v6, a3);
            v6 = v6 + 16;
        } while ((uint64_t)v6 != v7);
    }
    return v1;
}
