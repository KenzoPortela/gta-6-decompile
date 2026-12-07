#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_1450b3ed0(struct s_1450b3ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_1450b3ee0(a1, a2, a3, a4);
}

int8_t sub_1450b3ee0(struct s_1450b3ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_1450b3f70(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, a2, 6);
        v2 = (uint64_t)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, local_48, a2, 6);
        v2 = (uint64_t)local_48;
    }
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_140019da0(*(uint32_u *)v3, a4);
        return 1;
    }
    return sub_1450b3f70(a1, a2, a3, a4);
}

int8_t sub_1450b3f70(struct s_1450b3f70_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1450b3f70_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    struct s_1450b3f70_33 *v5;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_1450b3f70_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 == 2) goto L_b4;
        } else if (v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_1450b3f70_33 *)sub_14000ed20(v1, a2, 6, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        *(uint32_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_1450b3f70_33 *)sub_144e28fc0(v1, a2, 6);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        *(uint32_u *)a4 = v6;
        return 1;
    }
    return 0;
}
