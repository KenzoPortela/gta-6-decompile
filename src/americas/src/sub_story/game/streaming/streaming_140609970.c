#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140609970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"

void sub_140609970(uint32_t a1)
{
    struct s_140609970_32 *v1;
    struct s_140609970_34 *v2;
    struct s_140609970_35 *v3;
    struct s_1406099d0_0 *v4;

    v1 = (struct s_140609970_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)(v1->f0x668_64 + 32);
    if (v2 == NULL || v2->f0x68_32 == 0) {
        return;
    }
    v3 = (struct s_140609970_35 *)v2->f0x20_64;
    if (v3 != NULL) {
        if ((v3->f0xd0_32 & 0x7ff) == 269) {
            v4 = (struct s_1406099d0_0 *)sub_140678570(v3);
            if (v4 != NULL) {
                sub_1406099d0(v4); return;
            }
        }
    }
    return;
}

void sub_1406099d0(struct s_1406099d0_0 *a1)
{
    struct s_1406099d0_32 *v1;
    struct s_1406099d0_33 *v2;

    v1 = (struct s_1406099d0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1406099d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144def740(v2->f0x62c8_32, 64) != 0) {
                a1->f0x48a_8 = 1;
            }
        }
    }
    return;
}
