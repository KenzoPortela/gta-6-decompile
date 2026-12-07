#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b2c0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_14130cf20.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b490.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

void sub_14175b2c0(uint32_t a1, struct s_14175b2c0_1 *a2)
{
    uint64_t v1, v2, v15, v16, v25;
    void *v3, *v14, *v18;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14175b2c0_32 *v11;
    struct s_1414d3680_1 *v12;
    uint32_t v13, v17, v20, v24, v28, v29;
    struct s_14175b2c0_33 *v19;
    uint128_t v21, v23;
    struct s_1414d3680_1 *v22;
    struct s_14175b2c0_35 *v26;
    struct s_14175b2c0_34 *v27;
    uint8_t local_58[12];

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1414d3680_1 *)sub_14175b490(v11->f0x18_64, 0);
    if (v12 == NULL) {
        return;
    }
    v13 = a2->f0x24_32;
    v14 = (void *)a2 + 40;
    if (v13 != 0) {
        v15 = (uint64_t)v13 << 4;
        v16 = 0;
        for (;;) {
            sub_1414d36a0(*(uint64_u *)(v14 + v16));
            v16 = v16 + 16;
            if (v15 == v16) break;
        }
    }
    a2->f0x24_32 = 0;
    sub_1414d3680(local_58, v12, 0.0f);
    v17 = a2->f0x24_32;
    a2->f0x24_32 = v17 + 1;
    v18 = v14 + ((uint64_t)v17 << 4);
    v19 = *(ptr_u *)local_58;
    *(ptr_u *)v18 = v19;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x30_32, 1);
    }
    *(uint32_u *)(v18 + 8) = *(uint32_u *)&local_58[8];
    sub_1414d36a0(v19);
    v21 = *(uint32_u *)&g_14abbef4c;
    v22 = (struct s_1414d3680_1 *)sub_14175b490(v11->f0x18_64, 1);
    v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v22 == NULL) {
        sub_1414d3680(local_58, v12, v23);
        v24 = a2->f0x24_32;
        v25 = (uint64_t)v24 << 4;
        a2->f0x24_32 = v24 + 1;
        v26 = *(ptr_u *)local_58;
        v27 = v14 + v25;
    } else {
        sub_1414d3680(local_58, v22, v23);
        v28 = a2->f0x24_32;
        v25 = (uint64_t)v28 << 4;
        a2->f0x24_32 = v28 + 1;
        v26 = *(ptr_u *)local_58;
        v27 = v14 + v25;
    }
    *(ptr_u *)(v14 + v25) = v26;
    if (v26 != NULL) {
        v29 = atomic_add32((uint64_t)&v26->f0x30_32, 1);
    }
    v27->f0x8_32 = *(uint32_u *)&local_58[8];
    sub_1414d36a0(v26);
    return;
}
