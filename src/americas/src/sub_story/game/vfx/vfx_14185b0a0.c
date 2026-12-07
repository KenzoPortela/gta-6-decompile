#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t sub_14185b0a0(void *a1, struct s_14185b0a0_1 *a2)
{
    void *v1, *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v19, *v21;
    uint8_t v3;
    uint32_t v5, v7, v9, v11, v13, v15;
    struct s_14185b0a0_32 *v17;
    struct s_144ef62d0_0 *v18;
    uint64_t v20;

    v1 = a1 + 12;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = a1 + 4;
    v3 = a2->f0xfa_8;
    if (v3 != 0) {
        if (v3 != 7) {
            if (v3 != 2) {
                if (v3 == 8) {
                    v4 = v2;
                    v5 = 32;
                    *(uint32_u *)v4 = *(uint32_u *)v4 | v5;
                    goto L_b2;
                }
                if ((uint8_t)((uint64_t)v3 - 5) < 2) {
                    v6 = v2;
                    v7 = 0x40000000;
                    *(uint32_u *)v6 = *(uint32_u *)v6 | v7;
                    goto L_b2;
                }
                if (v3 == 1) {
                    v8 = a1 + 8;
                    v9 = 0x10000;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v9;
                    goto L_b2;
                }
                if ((uint8_t)((uint64_t)v3 - 9) < 3) {
                    v10 = v2;
                    v11 = 512;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v11;
                    goto L_b2;
                }
                goto L_b2;
            }
        }
        v12 = a1 + 8;
        v13 = 1024;
        *(uint32_u *)v12 = *(uint32_u *)v12 | v13;
    } else {
        v14 = v2;
        v15 = 0x4000;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v15;
    }
L_b2:
    if ((uint8_t)sub_1451bb750(a2->f0x9c_32) != 0) {
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    }
    if (v3 != 10) {
        if ((uint8_t)sub_140549cc0(v3) == 0) goto L_14185b0fb;
    }
    v16 = a1 + 5;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x20;
L_14185b0fb:
    if ((uint8_t)sub_1401140d0(a2->f0x20_64, a2->f0x9c_32) == 0) {
        v17 = (struct s_14185b0a0_32 *)sub_145234970(a2, 0, 0);
        if (v17 == NULL) goto L_14185b13e;
        v18 = (struct s_144ef62d0_0 *)sub_144e59150(v17->f0x9c_32);
        if (v18 == NULL) goto L_14185b13e;
        if ((uint8_t)sub_144ef62d0(v18, 0) == 0) goto L_14185b13e;
    }
    v19 = a1 + 8;
    *(uint8_t *)v19 = *(uint8_t *)v19 | 0x20;
L_14185b13e:
    v20 = sub_144db6340(a2->f0x9c_32);
    if (v20 != 0) {
        v20 = sub_1401a2a90(v20 + 1664, 0xabe4d46);
        if ((uint8_t)v20 != 0) {
            v21 = a1 + 10;
            *(uint8_t *)v21 = *(uint8_t *)v21 | 0x40;
        }
    }
    return v20;
}
