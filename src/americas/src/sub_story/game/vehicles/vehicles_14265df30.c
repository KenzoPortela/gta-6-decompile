#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265df30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/network/network_141670590.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/camera/camera_142762850.h"
#include "americas/src/sub_story/game/audio/audio_14376cd30.h"

uint64_t sub_14265df30(struct s_14265df30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbp;
    struct s_14265df30_32 *v1;
    struct s_14265df30_33 *v2;
    uint32_t v3;
    struct s_14265df30_34 *v4;
    uint64_t v5;
    uint128_t local_48;

    v1 = (struct s_14265df30_32 *)a1->f0x20_64;
    v2 = (struct s_14265df30_33 *)a1->f0x188_64;
    local_48 = *(uint128_t *)((void *)a1 + 224);
    if ((uint8_t)sub_142762850(&local_48) != 0) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v3 = (rbp & 0xffffffffffffff00) | (uint8_t)(v2->f0xc0_8 != 0);
    }
    v4 = (struct s_14265df30_34 *)v1->f0xe8_64;
    v5 = sub_14376cd30(v4->f0x0_64, v4->f0x8_16, a2);
    if (v5 != 0) {
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_141425030)(a1, v5, v2, v3, a3);
    }
    return v5;
}
