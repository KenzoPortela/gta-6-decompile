#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_144e98c70(struct s_144e98c80_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144e98c80(a1, a2, a3, a4);
}

int8_t sub_144e98c80(struct s_144e98c80_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144e98d10(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, &local_48, a2, 30);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_48, a2, 30);
        v2 = (void *)local_48;
    }
    if (v2 != NULL) {
        sub_140198500(*(uint64_u *)v2, a4);
        return 1;
    }
    return sub_144e98d10(a1, a2, a3, a4);
}

int8_t sub_144e98d10(struct s_144e98d10_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144e98d10_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_144e98d10_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144e98d10_32 *)sub_144dc9f90(a1->f0x0_64);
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
    v5 = (struct s_144e98d10_33 *)sub_14000ed20(v1, a2, 30, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_144e98d10_33 *)sub_144e28fc0(v1, a2, 30);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}
