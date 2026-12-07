#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460edc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t class_14664b730__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14460edc0_32 *v1;
    void *v2;
    struct s_14460edc0_34 *v3;

    v1 = (struct s_14460edc0_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = *(ptr_u *)(sub_144f12500(v1->f0x9c_32) + 48);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f12550(v2, 0) == 0) {
            return 0;
        }
        v3 = (struct s_14460edc0_34 *)sub_144f124c0(v2, 0);
        if (v3 == NULL) {
            return 0;
        }
        return (uint32_t)v3->f0x339_8;
    }
    return 0;
}
