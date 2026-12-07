#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1438e1ed0.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void class_146535930::vf119(struct s_142063480_1 *a2)
{
    struct s_142063480_32 *v1;
    uint32_t v2, v6, v11, v17, v21;
    struct s_142063480_33 *v3;
    struct s_142063480_34 *v4;
    uint8_t v5, v10;
    void *v7, *v16;
    uint64_t v8, v9, v15, v18, v19, v22;
    struct s_142063480_35 *v12;
    struct s_142063480_36 *v13, *v14;
    struct s_142063480_37 *v20;
    struct s_142063480_38 *v23;
    struct s_144f998c0_1 *v24;

    if ((this->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142063480_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142063480_33 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = (struct s_142063480_34 *)sub_1450f21c0(v2);
        v5 = 0;
    } else {
        v6 = v3->f0x14c_32;
        if (v6 != 0) {
            v7 = (void *)v3->f0x150_64;
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
            v9 = 0;
            for (;;) {
                if (*(uint8_t *)(((char *)(v7)) + v9 + 8) == 4) {
                    v10 = 1;
                    break;
                }
                v9 = v9 + 12;
                if (v8 == v9) {
                    v10 = 0;
                    break;
                }
            }
        } else {
            v10 = 0;
        }
        v11 = (v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v3->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) == 0 ? (uint32_t)v10 : 1;
        v4 = (struct s_142063480_34 *)sub_1450f21c0(v2);
        if ((uint8_t)v11 != 0) {
            v5 = v11;
            goto L_b12;
        }
        v5 = v11;
    }
    v12 = (struct s_142063480_35 *)sub_144dd7540(v2);
    if (v12 != NULL && (v12->f0xb09_8 & 0xf) != 0) {
        v13 = (struct s_142063480_36 *)v12->f0x8a8_64;
    } else {
        v13 = NULL;
    }
    v14 = (struct s_142063480_36 *)sub_144ecd470(((struct s_14002cd70_0 *)(v1->f0x38_64)));
    if (v14 != NULL) {
        v13 = v14->f0x30_8 == 2 ? v14 : v13;
    }
    if (v4 != NULL && v13 != NULL) {
        v15 = sub_143be2290(((struct s_14002cd70_0 *)(v4->f0x28_64)), v1, v13);
        v5 = (uint8_t)v15 ^ 1;
    }
L_b12:
    a2->f0x470_64 = ((uint32_t)v5 << 6) + (a2->f0x470_64 & 0xffffffffffffff3f) + 64;
    a2->f0x480_64 = 0x2000081e00;
    v16 = ((char *)((void *)a2)) + 32;
    sub_144f998c0(((struct s_14153c040_0 *)(v16)), v1, 0);
    if (v4 == NULL) {
        return;
    }
    v17 = v4->f0x64_32;
    if (v17 == 0) {
        return;
    }
    v18 = (uint64_t)v17 << 2;
    v19 = 0;
    v20 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    for (;;) {
        v21 = *(uint32_u *)(((char *)((void *)v4)) + v19 + 104);
        v22 = v20->f0x28_64 + ((uint32_t)(uint16_t)v21 << 4);
        if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
            sub_1438e1ed0(((struct s_14153c040_0 *)(v16)), v21);
        } else {
            v23 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v22));
            if (v23 == NULL) {
                sub_1438e1ed0(((struct s_14153c040_0 *)(v16)), v21);
            } else {
                v24 = (struct s_144f998c0_1 *)v23->f0x48_64;
                if (((v24 == NULL) | ((v23->f0x154_8 & 1) == 0)) == 0) {
                    sub_144f998c0(((struct s_14153c040_0 *)(v16)), v24, 0);
                    v20 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                } else {
                    sub_1438e1ed0(((struct s_14153c040_0 *)(v16)), v21);
                }
            }
        }
        v19 = v19 + 4;
        if (v18 == v19) break;
    }
    return;
}
