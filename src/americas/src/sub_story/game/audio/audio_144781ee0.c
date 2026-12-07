#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_144781ee0(struct s_144781ee0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144781ee0_32 *v1;
    uint32_t v2, v3, v9;
    bool v4;
    uint8_t v5, v6, v7;
    struct s_144781ee0_33 *v8;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144781ee0_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = v2 != 0;
    v5 = v3 != 0;
    v6 = (int16_t)v1->f0x2a_16 < 0;
    if (a3 != 2) {
        v7 = v4 & v5 & v6;
        if (a3 == 1) {
            if (v7 == 0) {
                return 0;
            }
        } else if (a3 == 0 && v7 == 0) goto L_b9;
        local_38 = insert128((uint128_t)v2, v3, 32, 32);
        v8 = (struct s_144781ee0_33 *)sub_14000ed20(v1, a2, 1, &local_38);
        if (v8 != NULL) {
            v9 = v8->f0x10_32;
            *(uint32_u *)a4 = v9;
            return 1;
        }
    }
L_b9:
    v8 = (struct s_144781ee0_33 *)sub_144e28fc0(v1, a2, 1);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        *(uint32_u *)a4 = v9;
        return 1;
    }
    return 0;
}
