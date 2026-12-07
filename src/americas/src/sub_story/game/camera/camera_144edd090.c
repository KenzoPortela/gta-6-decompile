#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_144edd090(struct s_144edd090_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r12;
    uint8_t v1, v9, v10, v20, v23, v30;
    void *v2, *v4, *v7, *v12, *v29;
    struct s_144edd090_32 *v3;
    struct s_144edd090_33 *v5;
    uint64_t v6, v14, v15, v19, v25, v26;
    uint32_t v8, v11, v13, v16, v17, v21, v22, v24, v28;
    struct s_145234970_0 *v18;
    struct s_144edd090_34 *v27;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = a3;
    v2 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144edd090_32 *)sub_144f3a0a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144edd090_33 *)v3->f0x10_64;
    v6 = sub_144e238f0(a1->f0x9c_32);
    v7 = v4 + 4;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)v6 != 0) {
        if (v8 != 8) {
            v9 = 0;
            v10 = 0;
            goto L_b9;
        }
        r12 = 0;
        v9 = 0;
    } else {
        if (v8 != 8) {
            v9 = 0;
            v10 = 0;
            goto L_b9;
        }
        v9 = v5->f0x4_32 == 1;
    }
    v11 = *(uint32_u *)&g_149fefaf8;
    local_5c = 0xa4ca1326;
    if (v11 == 0) {
        v10 = 0;
    } else {
        v12 = *(ptr_u *)&g_149fefb00;
        v13 = v11 - 1;
        v14 = v13 & 0xa4ca1326;
        for (;;) {
            v15 = v14 << 3;
            v16 = *(uint32_u *)(v12 + v15);
            if (v16 == 0xa4ca1326) break;
            if (v16 == 0) {
                v10 = 0;
                goto L_b9;
            }
            v14 = (uint32_t)((v15 + 8) >> 3) & v13;
        }
        sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
        v17 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v17 < 0) {
            v10 = 0;
        } else {
            v10 = (*(uint32_u *)(v4 + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1;
        }
    }
L_b9:
    v18 = (struct s_145234970_0 *)sub_145234a80(a1, 0, 0);
    if (v18 != NULL) {
        v19 = sub_144da28f0(a1->f0x9c_32);
        v20 = 1;
        if ((uint8_t)v19 != 0) {
            if ((uint8_t)sub_1404e2710() != 0) {
                v21 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(sub_145234970(v18, 0, 0) == (uint64_t)a1);
                v1 = v21;
                v20 = *(uint32_u *)v7 != 4;
            }
        }
    } else {
        v22 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v1 = v22;
        v20 = *(uint32_u *)v7 != 4;
    }
    if ((v9 | v10 | (*(uint32_u *)v7 == 1)) != 0) {
        v23 = 0;
    } else {
        v23 = v1 | v20;
    }
    v24 = a1->f0x9c_32;
    v25 = sub_144edd2d0(v24);
    v26 = sub_144edd2a0(v24);
    if (v23 != 0 || (uint8_t)v25 != 0 || (uint8_t)v26 != 0) {
        v27 = (struct s_144edd090_34 *)sub_144d9f7c0(v24);
        v28 = ((uint64_t)v27 & 0xffffffffffffff00) | 1;
        if (v27 == NULL) {
            return v28;
        }
        v29 = (void *)v27->f0x1e68_64;
        if (v29 == NULL) {
            return v28;
        }
        v30 = *(uint8_t *)(v29 + 28) ^ 1;
        return *(uint8_t *)(v29 + 22) != 0 ? (uint32_t)((uint8_t)a2 & v30) : (uint32_t)v30;
    }
    return 0;
}
