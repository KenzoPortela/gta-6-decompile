#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143a890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/camera/camera_1425316e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"

int32_t sub_14143a890(void *a1, uint32_t a2)
{
    struct s_14143a890_32 *v1;
    struct s_14143a890_33 *v2, *v10;
    uint64_t v3, v12;
    struct s_14143a890_34 *v4;
    uint32_t v5, v8, v9, v11, v13, v15, v16, v20;
    struct s_14143a890_42 *v6;
    struct s_14143a890_41 *v7;
    struct s_14143a890_37 *v14;
    void *v17;
    struct s_14143a890_38 *v18;
    struct s_14143a890_40 *v19;
    uint8_t local_2c[4];

    if ((int32_t)a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v1 = (struct s_14143a890_32 *)&g_14ab6c948;
    } else {
        v1 = a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)a2 << 2)) * 40 + 48;
    }
    v2 = (struct s_14143a890_33 *)v1->f0x8_64;
    v3 = sub_145315c50(v2);
    v4 = (struct s_14143a890_34 *)v1->f0x0_64;
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)sub_145315c50(v4) == 0) {
            return 0;
        }
    }
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14abbe2e8;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_14143a890_42 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        if ((void *)v4 != v2) {
            v10 = v2;
            goto L_b29;
        }
        v11 = v4->f0x30_32;
        v10 = v2;
    } else {
        if (v2 != NULL) {
            v10 = v2;
            goto L_b6;
        }
        v11 = 0;
        v6 = NULL;
        v10 = NULL;
    }
    if (v11 == v1->f0x10_32 && v6 != NULL) {
        if ((v1->f0x24_8 & 2) == 0) {
            v12 = sub_144de6230(v6->f0x9c_32);
            if (v12 == sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8))) {
                return 0;
            }
            v10 = v2;
        }
    }
L_b29:
    if (v10 == NULL) goto L_b7;
L_b6:
    v13 = v10->f0x18_32;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)&g_14abbe2e8;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v18 = (struct s_14143a890_38 *)sub_144eaa5c0(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
                    if (v18 == NULL || (v18->f0x205a_8 & 0xa) == 0) goto L_b16;
                    return 1;
                }
            }
        }
    }
L_b7:
    if ((uint8_t)sub_145315c50(v2) != 0) {
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 960), *(uint64_u *)a1);
        return 1;
    }
L_b16:
    v19 = (struct s_14143a890_40 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v20 = v19->f0x9c_32;
    if (sub_144f3a1d0(v20) != 0) {
        return 3;
    }
    if (a2 > 17 || !(((uint32_t)0x3c003 >> (a2 & 0x1f)) & 1)) {
        if ((uint8_t)sub_144da28f0(v20) == 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_145044930(v19->f0x30_8, v20) == 0) {
        if ((uint8_t)sub_144e23920(v20) == 0) {
            sub_1425316e0(*(uint64_u *)&g_14ab56e30, local_2c, v19);
        }
    }
    return 2;
}
