#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c948c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400888c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/physics/physics_1448911f0.h"
#include "americas/src/sub_story/game/physics/physics_144891610.h"

void sub_144c948c0(struct class_1466fe7f0 *a1, uint64_t a2, struct s_144c948c0_2 *a3)
{
    uint64_t v1;
    struct s_144c948c0_34 *v2;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(uint64_u *)(a1->f0x8_64 + 56) + 8;
    v2 = (struct s_144c948c0_34 *)sub_1400888c0(a3->f0x520_32, a3->f0x528_64, *(uint32_u *)v1);
    if (v2 == NULL || v2->f0x4_32 == 0) {
        return;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint64_u *)local_78 = a1->f0x98_64;
    *(uint32_u *)&local_78[8] = a1->f0xa0_32;
    sub_1419e4e60(a2, local_78, 1, 0, local_68, local_48);
    sub_144891610(a3, *(uint32_u *)v1); return;
}
