#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206c090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/physics/physics_1416d0290.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"

int32_t sub_14206c090(struct s_14206c090_0 *a1)
{
    uint64_t rbp;
    struct s_14206c090_32 *v1;
    struct s_14206c090_33 *v2;
    uint32_t v3, v8, v12, v17;
    struct s_14206c090_34 *v4;
    void *v5, *v14;
    int32_t v6, v7;
    struct s_14206c090_35 *v9;
    int16_t v10;
    uint16_t v11;
    uint64_t v13, v16;
    uint8_t v15;
    uint8_t local_34[4];

    v1 = (struct s_14206c090_32 *)a1->f0xc0_64;
    v2 = (struct s_14206c090_33 *)sub_1450fb340(v1->f0x270_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_14206c090_34 *)sub_140dda370(v1->f0x2a0_64);
        v5 = (void *)VCALL(v2, 21)(v2);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v3;
        }
        v6 = a1->f0x110_32;
        if (v6 < 0) {
            return v3;
        }
        if ((uint8_t)sub_1453aba30(v2, (uint32_t)v6, 1, 0) == 0) {
            return v3;
        }
        v7 = a1->f0x110_32;
        if (v7 < 0) {
            return v3;
        }
        if (v4 == NULL) {
            v8 = v7;
            for (;;) {
                v9 = (struct s_14206c090_35 *)sub_144da1090(v5, v8, local_34);
                v10 = v9->f0x46_16;
                if (v10 < 0) break;
                v11 = *(uint16_u *)((void *)v9 + (v10 - (uint64_t)v9->f0x48_16) * 80 + 72);
                if ((uint8_t)sub_1453aba30(v2, v11, 1, 0) == 0) {
                    v12 = v11;
                    goto L_b19;
                }
                v8 = v11;
            }
            v12 = 0xffffffff;
        } else {
            v13 = v4->f0x68_64 + ((uint64_t)*(uint32_u *)(v4->f0x18_64 + ((uint64_t)(uint32_t)v7 << 2)) << 4);
            v14 = (void *)(v13 + 4);
            if (*(uint32_u *)v14 == 0) {
                v15 = 0;
                return (rbp & 0xffffffffffffff00) | (((int32_t)a1->f0x110_32 < 0) | v15);
            }
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(*(uint64_u *)(v13 + 8) + (v16 << 2));
                if ((uint8_t)sub_1453aba30(v2, v17, 1, 0) == 0) {
                    v12 = v17;
                    break;
                }
                v16 = v16 + 1;
                if (v16 >= *(uint32_u *)v14) {
                    v15 = 0;
                    return (rbp & 0xffffffffffffff00) | (((int32_t)a1->f0x110_32 < 0) | v15);
                }
            }
        }
    L_b19:
        sub_141839a80(a1, v12, 0, 0, 0xffffffff);
        v15 = 1;
        v3 = (rbp & 0xffffffffffffff00) | (((int32_t)a1->f0x110_32 < 0) | v15);
    }
    return v3;
}
