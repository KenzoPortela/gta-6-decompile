#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

void sub_140007c20(struct s_140007c20_0 *a1, uint8_t a2)
{
    struct s_140007c20_32 *v1;
    struct s_140007c20_33 *v2, *v3;
    struct s_140007c20_34 *v4, *v6;
    struct s_140007c20_35 *v5;

    v1 = (struct s_140007c20_32 *)a1->f0x4a0_64;
    v2 = (struct s_140007c20_33 *)v1->f0x488_64;
    if ((void *)v2 == a1) {
        v1->f0x488_64 = v2->f0x478_64;
        a1->f0x478_64 = 0;
        v3 = (struct s_140007c20_33 *)v1->f0x488_64;
        if (v3 != NULL) {
            v3->f0x480_64 = 0;
        } else {
            v1->f0x490_64 = 0;
        }
    } else {
        v4 = (struct s_140007c20_34 *)v1->f0x490_64;
        if ((void *)v4 != a1) {
            v5 = (struct s_140007c20_35 *)a1->f0x478_64;
            *(ptr_u *)(a1->f0x480_64 + 1144) = v5;
            v5->f0x480_64 = a1->f0x480_64;
            *(uint128_u *)&a1->f0x478_64 = 0;
        } else {
            v1->f0x490_64 = v4->f0x480_64;
            a1->f0x480_64 = 0;
            v6 = (struct s_140007c20_34 *)v1->f0x490_64;
            if (v6 != NULL) {
                v6->f0x478_64 = 0;
            }
        }
    }
    v1->f0x498_64 = v1->f0x498_64 - 1;
    a1->f0x4a0_64 = 0;
    if (a2 != 0 || (v1->f0x51d_8 & 4) != 0) {
        return;
    }
    sub_14532beb0(v1, 0);
    sub_144dac930(v1); return;
}
