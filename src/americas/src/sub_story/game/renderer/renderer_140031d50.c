#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e33280.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"

void sub_140031d50(struct s_140031d50_0 *a1, struct s_140031d50_1 *a2)
{
    struct s_144e332b0_0 *v1;
    struct s_140031d50_32 *v2;
    struct s_140031d50_33 *v3;
    struct s_140031d50_34 *v4, *v7, *v9;
    uint64_t v5, v8;
    uint8_t v6;
    uint16_t v10;

    v1 = (struct s_144e332b0_0 *)VCALL(a1, 21)(a1);
    v2 = (struct s_140031d50_32 *)sub_144e258f0(a1);
    if (v2 != NULL) {
        v3 = (struct s_140031d50_33 *)v2->f0x170_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_144eeb6b0(v3) != 0) {
                v1 = (struct s_144e332b0_0 *)v3->f0x110_64;
            }
        }
    }
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0xffffffff00000000;
    } else {
        v4 = (struct s_140031d50_34 *)a1->f0x20_64;
        v5 = sub_1400b6b80(v4);
        v6 = (v4 == NULL) | (a1->f0x30_8 != 2);
        if (v6 == 0) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4, v6)   != 0) {
                v7 = (struct s_140031d50_34 *)a1->f0x20_64;
                v8 = VCALL(v7, 12)(v7);
                v9 = (struct s_140031d50_34 *)a1->f0x20_64;
                v10 = ((uint16_t (*)(FD_ANYARGS))VCALL(v9, 13))(v9);
            } else {
                v10 = 0;
                v8 = 0;
            }
            v5 = (uint32_t)v5;
        } else {
            v10 = 0;
            v8 = 0;
        }
        sub_144e33280(v1, a2, (uint32_t)v5, v8, v10);
    }
    return;
}
