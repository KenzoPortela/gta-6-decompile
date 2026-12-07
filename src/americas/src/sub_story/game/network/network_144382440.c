#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144382440.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/network/network_14497a4c0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

int32_t sub_144382440(struct s_144382440_0 *a1, struct s_14497a4c0_0 *a2)
{
    struct s_144382440_32 *v1;
    void *v2, *v6;
    struct s_144382440_33 *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[24];

    v1 = (struct s_144382440_32 *)a1->f0x0_64;
    v2 = (void *)v1 + 48;
    sub_144e474c0(local_48, v2);
    v3 = (struct s_144382440_33 *)v1->f0x28_64;
    v4 = VCALL(v3, 12)(v3, v2);
    v5 = *(uint32_u *)(v1->f0x28_64 + 40);
    *(uint32_u *)&local_48[16] = v4;
    *(uint32_u *)&local_48[20] = v5;
    v6 = (void *)a1->f0x8_64;
    VCALL(v6, 27)(v6, &local_54, &local_4c, &local_50);
    return sub_14497a4c0(a2, local_48, local_54, local_4c, local_50);
}
