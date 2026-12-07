#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c0220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140974810.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_1443c0220(struct s_1443c0220_0 *a1, uint32_t a2)
{
    struct s_1443c0220_32 *v1;
    struct s_1443c0220_33 *v2;
    uint32_t v3, v9, v10, v18;
    struct s_1443c0220_34 *v4;
    uint64_t v5, v13;
    void *v6, *v14;
    uint8_t v7, v15;
    uint16_t v8, v16;
    struct s_1443c0220_36 *v11;
    struct s_1443c0220_37 *v12;
    struct s_1400746e0_0 *v17;
    uint32_t local_2c;

    v1 = (struct s_1443c0220_32 *)sub_144eb3780(a1->f0x9c_32);
    v2 = (struct s_1443c0220_33 *)sub_140974810(v1->f0x8_64, v1->f0x40_8, a2);
    if (v2 != NULL) {
        v3 = v2->f0x1c_32;
        if (v3 != 0) {
            v4 = (struct s_1443c0220_34 *)VCALL(a1, 22)(a1);
            v5 = sub_140047dc0(v4, v3, &local_2c);
            v6 = (void *)v4->f0x28_64;
            v7 = (v6 != NULL) & (uint8_t)v5;
            if (v7 == 1) {
                v8 = *(uint16_u *)(v6 + (int64_t)(int32_t)local_2c * 80 + 72);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v7, &local_2c)   != 0) {
                    v9 = *(uint32_u *)(sub_144da1090(VCALL(a1, 21)(a1), v8, &local_2c) + 28);
                    if (v9 != 0) {
                        v10 = v9;
                        goto L_b9;
                    }
                }
            }
        }
    }
    v11 = (struct s_1443c0220_36 *)sub_145305110(v1->f0x8_64, a2);
    if (v11 == NULL) {
        v10 = 0;
    } else {
        v12 = (struct s_1443c0220_37 *)VCALL(a1, 22)(a1);
        v13 = sub_140047dc0(v12, v11->f0x10_32, &local_2c);
        v14 = (void *)v12->f0x28_64;
        v15 = (v14 != NULL) & (uint8_t)v13;
        if (v15 != 1) {
            v10 = 0;
        } else {
            v16 = *(uint16_u *)(v14 + (int64_t)(int32_t)local_2c * 80 + 72);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v15, &local_2c)   == 0) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)(sub_144da1090(VCALL(a1, 21)(a1), v16, &local_2c) + 28);
            }
        }
    }
L_b9:
    local_2c = 0xffffffff;
    v17 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v17 == NULL) {
        v18 = 0xffffffff;
    } else {
        sub_1400746e0(v17, v10, &local_2c);
        v18 = local_2c;
    }
    return v18;
}
