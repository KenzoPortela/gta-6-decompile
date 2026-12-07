#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aacf0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"

void sub_1456aacf0(struct s_144dec6e0_0 *a1, struct s_1456aacf0_1 *a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_1456aad20)(a1,   &v1);
    a2->f0xc_32 = v1;
    ((void (*)(FD_ANYARGS))sub_1456aad70)(a1,   &v2);
    a2->f0x8_32 = v2;
    return;
}

void sub_1456aad20(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d90(a1, 0x364c60d2));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}

void sub_1456aad70(struct s_144dec6e0_0 *a1)
{
    struct s_144debee0_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d90(a1, 0xce0744fe));
    v1 = (struct s_144debee0_0 *)local_18;
    local_1c = 0;
    sub_144debee0(v1, &local_1c);
    return;
}
