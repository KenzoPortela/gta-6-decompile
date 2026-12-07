#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c947b0.h"
#include "americas/src/sub_story/game/camera/camera_1400888c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/physics/physics_1448911f0.h"
#include "americas/src/sub_story/game/physics/physics_144891610.h"
#include "americas/src/sub_story/game/peds/peds_144c946c0.h"

void sub_144c947b0(struct class_1466fe7f0 *a1, uint64_t a2, struct s_144c947b0_2 *a3, uint8_t a4)
{
    struct s_144c947b0_33 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (a4 == 0) {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(uint64_u *)local_78 = a1->f0x98_64;
        *(uint32_u *)&local_78[8] = a1->f0xa0_32;
        sub_1419e4e60(a2, local_78, 1, 0, local_68, local_48);
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        if (v6 == 0) goto continue_b7;
        if (sub_1400888c0(a3->f0x520_32, a3->f0x528_64, v6) != 0) {
            sub_144891610(a3, v6);
        }
    continue_b7:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}
