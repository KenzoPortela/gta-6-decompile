#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14175ad60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void class_1463ce850__vf81(uint64_t a1, void *a2)
{
    struct s_14175ad60_32 *v1;
    struct s_14175ad60_33 *v2;
    struct s_14175ad60_34 *v3;

    v1 = (struct s_14175ad60_32 *)sub_140bc6fa0(a2);
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_14175ad60_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14175ad60_34 *)sub_144eb7510(v2->f0x668_64, 319);
            if (v3 != NULL) {
                sub_14175adb0(v3->f0x20_64, v3->f0x68_32); return;
            }
        }
    }
    return;
}

void sub_14175adb0(struct s_14175adb0_0 *a1, uint32_t a2)
{
    if (a2 != 0 && a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 162))(a1)   != 0) {
            sub_14175adf0(a1->f0x510_64); return;
        }
    }
    return;
}

void sub_14175adf0(struct s_1402f0750_0 *a1)
{
    sub_1402f0750(a1, 0xe493a64c); return;
}
