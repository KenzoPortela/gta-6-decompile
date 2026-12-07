#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ab1050.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_144ab1050(struct s_144ab1050_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v9, v10, v16, v17, v21, v22, v23;
    struct s_144ab1050_32 *v4;
    struct s_144ab1050_33 *v5, *v12;
    uint32_t v6, v11, v18, v19, v20;
    void *v7, *v8, *v14, *v15;
    int32_t v13;
    uint8_t local_1f0[424];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1f0 = v1;
    *(uint64_u *)&local_1f0[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_14526e340(local_1f0);
    }
    v4 = *(ptr_u *)&g_14aae38b8;
    if (((a2 == 0) | (v4 == NULL)) != 0) {
        v5 = NULL;
    } else {
        if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
            v6 = v4->f0x14_32;
            if (v6 == 0) {
                v5 = NULL;
                goto L_b22;
            }
            v7 = (void *)v4->f0x18_64;
            v8 = *(ptr_u *)&g_14ab83ec0;
            v9 = (uint64_t)v6 << 2;
            v10 = 0;
            for (;;) {
                v11 = *(uint32_u *)(v7 + v10);
                v12 = v8 + v11;
                if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == a2) break;
                v10 = v10 + 4;
                if (v9 == v10) {
                    v5 = NULL;
                    goto L_b22;
                }
            }
        } else {
            v13 = v4->f0x14_32 - 1;
            if (v13 < 0) {
                v5 = NULL;
                goto L_b22;
            }
            v14 = (void *)v4->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = 0;
            v17 = (uint32_t)v13;
            for (;;) {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
                v12 = v15 + v19;
                v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
                if (v20 == a2) break;
                if (v20 > a2) {
                    v17 = v18 - 1;
                } else {
                    v16 = v18 + 1;
                }
                if ((int32_t)v16 > (int32_t)v17) {
                    v5 = NULL;
                    goto L_b22;
                }
            }
        }
        if (v12 == NULL) {
            v5 = NULL;
        } else {
            v5 = v12->f0x19_8 != 0 ? v12 : NULL;
        }
    }
L_b22:
    sub_141899960(local_1f0, v5, v3);
    v21 = sub_140bff460(local_1f0);
    *(uint32_u *)&local_1f0[412] = 0;
    v22 = *(uint64_u *)&local_1f0[416];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_1f0[408] = 0;
    *(uint64_u *)&local_1f0[416] = 0;
    *(uint32_u *)&local_1f0[380] = 0;
    v23 = *(uint64_u *)&local_1f0[384];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    return v21;
}
