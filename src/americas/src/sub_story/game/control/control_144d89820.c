#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d89820.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

int8_t sub_144d89820(struct s_144d89820_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v6, v7;
    struct s_144d89820_32 *v2;
    struct s_144d89820_33 *v3;
    struct s_144d89820_34 *v4;
    void *v5;
    struct s_144d89820_35 *v8, *v9;

    v1 = sub_1402bf7b0(a1->f0x48_64, *(uint64_u *)a2, a3);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_144d89820_32 *)a1->f0x28_64;
    if (v2->f0x90_32 - 24 > 12) {
        return 0;
    }
    if ((v2->f0x88_8 & 0x20) != 0) {
        return 0;
    }
    v3 = (struct s_144d89820_33 *)a1->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144d89820_34 *)v3->f0x38_64;
    if (v4 == NULL) {
        return 0;
    }
    do {
        v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
        v6 = VCALL(v5, 1)(v5);
        v7 = v6 == 0 ? v6 : v6 - 56;
        v8 = *(ptr_u *)(v7 + 16);
        if (v8 == NULL) {
            v8 = *(ptr_u *)(v7 + 8);
        }
        v9 = (struct s_144d89820_35 *)(((uint8_t)(uint64_t)v8 & 1) == 0 ? (uint64_t)v8 : (uint64_t)v8 - 1);
        if (v9 != NULL) {
            v1 = sub_1402bf7b0(v9->f0x48_64, *(uint64_u *)a2, a3);
            if ((uint8_t)v1 != 0) {
                return 1;
            }
        }
        v4 = (struct s_144d89820_34 *)v4->f0x38_64;
    } while (v4 != NULL);
    return 0;
}
