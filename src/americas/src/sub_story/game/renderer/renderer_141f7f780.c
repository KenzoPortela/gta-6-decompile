#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7f780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/scene/scene_141431370.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

void sub_141f7f780(struct s_141f7f780_0 *a1, uint8_t a2)
{
    struct s_141f7f780_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_141f7f780_33 *v3;
    void *v4, *v8;
    uint32_t v5;
    uint8_t v6, v9;
    struct s_141f7f780_34 *v7;
    uint64_t v10;
    uint64_t local_40;
    uint8_t local_38[28];

    v1 = (struct s_141f7f780_32 *)sub_144fe39f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14525fbb0(&local_40);
    v2 = (struct s_144f3ea40_0 *)v1->f0x80_64;
    v3 = (struct s_141f7f780_33 *)sub_1408a3b20(v2, 1);
    if (v3 != NULL) {
        v4 = (void *)v3->f0xa30_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = *(uint8_t *)v4;
            if (((v6 ^ 1) | a2) == 0) {
                if (*(uint8_t *)(v4 + 3) != 0) {
                    v5 = 0;
                    goto L_b4;
                }
            } else if (v6 == 0) {
                v5 = 0;
                goto L_b4;
            }
            local_40 = v3->f0xa70_64;
            v5 = v3->f0xb14_32;
            sub_1413f1060(v3, 1, 0, 0);
        }
    } else {
        v7 = (struct s_141f7f780_34 *)sub_1408a3b20(v2, 141);
        if (v7 != NULL) {
            v8 = (void *)v7->f0x208_64;
            if (v8 == NULL) {
                v5 = 0;
            } else {
                v9 = *(uint8_t *)v8;
                if (((v9 ^ 1) | a2) == 0) {
                    if (*(uint8_t *)(v8 + 3) != 0) {
                        v5 = 0;
                        goto L_b4;
                    }
                } else if (v9 == 0) {
                    v5 = 0;
                    goto L_b4;
                }
                local_40 = v7->f0x190_64;
                v5 = v7->f0x198_32;
                v7->f0x254_16 = 257;
            }
        } else {
            v5 = 0;
        }
    }
L_b4:
    v10 = local_40;
    *(uint64_u *)&local_38[16] = 0x200000001;
    *(uint32_u *)&local_38[24] = 0;
    *(ptr_u *)&local_38[8] = a1;
    *(uint32_u *)local_38 = v5;
    sub_141431370(v10, local_38, 1);
    return;
}
