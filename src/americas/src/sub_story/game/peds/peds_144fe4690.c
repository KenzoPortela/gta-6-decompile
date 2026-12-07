#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_144787000.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"

uint64_t sub_144fe4690(struct s_144fe46c0_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint128_t *)a3;
    local_20 = 0;
    local_18 = v1;
    return sub_144fe46c0(a1, a2, &local_20, &local_18);
}

uint64_t sub_144fe46c0(struct s_144fe46c0_0 *a1, uint32_t a2, struct s_144fe46c0_2 *a3, void *a4)
{
    struct s_144fe46c0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_144fe46c0_32 *)sub_144da2d90(a1, a2, 11, 16);
    *(uint128_u *)((void *)v1 + 16) = *(uint128_t *)a4;
    v2 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v2;
    if (v3 != 0) {
        v4 = v2 != 0;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(v1);
    if (v5 != 0) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v5 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = v5;
    }
    return v5;
}
