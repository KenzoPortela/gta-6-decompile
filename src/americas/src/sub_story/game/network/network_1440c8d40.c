#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440c8d40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_141922530.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

void sub_1440c8d40(struct s_1440c8d40_0 *a1, struct s_1440c8d40_1 *a2)
{
    struct s_1440c8d40_32 *v1;
    uint32_t v2, v3;
    struct s_1440c8d40_33 *v4;
    uint8_t v5;
    uint64_t v6, v7;
    struct s_1455b9fd0_0 *v8;
    uint8_t local_26;
    uint8_t local_25;
    uint32_t local_24;

    v1 = (struct s_1440c8d40_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if ((a2->f0xd_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x24_32;
    local_24 = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x5a0_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)(a1->f0x598_64 + ((uint64_t)(v2 % v3) << 3));
        for (; v4 != NULL; v4 = v4->f0x8_64) {
            if (v2 == v4->f0x0_32) {
                v5 = v4->f0x4_8 + 1;
                *(uint8_t *)sub_142f9aa90((void *)a1 + 1432, &local_24) = v5;
                a2->f0xd_8 = a2->f0xd_8 | 1;
                return;
            }
        }
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v6 != 0 && *(uint8_t *)(v6 + 48) == 3) {
        v7 = sub_144e6ea40(*(uint32_u *)(v6 + 156));
        if (v7 != 0) {
            v8 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v7);
            local_25 = 255;
            sub_140d454d0(v8, v2, sub_1440b7cd0, a1, &local_25);
            a2->f0xd_8 = a2->f0xd_8 | 1;
            local_26 = 1;
            sub_141922530((void *)a1 + 1432, &local_24, &local_26);
        }
    }
    return;
}
