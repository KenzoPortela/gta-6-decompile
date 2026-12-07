#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457444d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_1457444d0(struct class_146330040 *a1)
{
    struct s_1412202a0_0 *v1;
    struct s_1412202a0_2 *v2;
    struct s_1457444d0_32 *v3;
    struct s_140003c10_0 *v4;
    uint32_t local_24;

    v1 = *(ptr_u *)&g_14ab7f988;
    v2 = (struct s_1412202a0_2 *)sub_14121fd70(a1->f0x238_64);
    v3 = (struct s_1457444d0_32 *)sub_1412202a0(v1, a1->f0x10_64, v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140003c10_0 *)a1->f0x3f8_64;
    if ((uint8_t)sub_144d9db40(v4) != 0) {
        sub_140003c10(v4, &local_24);
        if (local_24 == v3->f0x10_32) {
            return;
        }
    }
    sub_144d9c190((void *)a1 + 1016);
    sub_1402d9100((void *)a1 + 1016, v3->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}
