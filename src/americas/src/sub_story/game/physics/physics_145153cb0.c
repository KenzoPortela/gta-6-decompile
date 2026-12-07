#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_145153cb0(struct s_145153cc0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_145153cc0(a1, a2, a3, a4);
}

int8_t sub_145153cc0(struct s_145153cc0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_145153d50(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, a2, 9);
        v2 = (uint64_t)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, local_48, a2, 9);
        v2 = (uint64_t)local_48;
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_14022bfc0(v3, a4);
        return 1;
    }
    return sub_145153d50(a1, a2, a3, a4);
}

int8_t sub_145153d50(struct s_145153d50_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_145153d50_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_145153d50_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (a3 != 0) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = sub_14000ed20(v1, a2, 9, &local_38);
    if (v5 != 0) {
        *(uint128_t *)a4 = *(uint128_u *)(v5 + 16);
        return 1;
    }
L_b4:
    v5 = sub_144e28fc0(v1, a2, 9);
    if (v5 != 0) {
        *(uint128_t *)a4 = *(uint128_u *)(v5 + 16);
        return 1;
    }
    return 0;
}
