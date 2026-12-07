#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a32490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_140a32680.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/physics/physics_145450a30.h"

void sub_140a32490(struct class_1466cb1e0 *a1)
{
    struct s_140a32490_32 *v1;
    uint64_t v2, v13, v14;
    struct s_140a32490_34 *v3;
    void *v4, *v16, *v17;
    uint32_t v5, v6, v8, v9, v10, v15;
    struct s_140a32490_38 *v7;
    struct s_140a32490_39 *v11;
    struct s_140a32490_35 *v12;
    uint8_t local_38[16];

    v1 = (struct s_140a32490_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (a1->f0xa70_32 != 0) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3673;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x40;
    }
    if ((uint8_t)sub_140a32680(a1) != 0) {
        v3 = (struct s_140a32490_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x16d_8 = v3->f0x16d_8 | 0x40;
        }
    }
    v4 = (void *)sub_144f12500(v1->f0x9c_32);
    sub_145450a30(v4, (void *)a1 + 2828);
    v5 = v1->f0x9c_32;
    v6 = a1->f0x510_32;
    if (((uint8_t)v6 & 1) != 0) {
        v7 = (struct s_140a32490_38 *)sub_1451cada0(v5);
        if (v7 == NULL) {
            v8 = v5;
        } else {
            v9 = v7->f0x48_32;
            v10 = (v9 & 0xffffffef) | (((uint32_t)((v6 >> 16) & 1) - 1) & 0x10);
            v7->f0x48_32 = v10;
            v7->f0x48_32 = ((((uint32_t)((a1->f0x510_32 >> 17) & 1) - 1) ^ v9) & 0x20) ^ v10;
            v8 = v1->f0x9c_32;
        }
        v11 = (struct s_140a32490_39 *)sub_144f12500(v8);
        if (v11 == NULL) goto L_b12;
        if ((*(uint8_t *)(sub_144f124c0(v11->f0x30_64, 0) + 776) & 0x20) != 0) goto L_b12;
    } else {
        v12 = (struct s_140a32490_35 *)sub_144f12500(v5);
        if (v12 == NULL) goto L_b12;
        if ((*(uint8_t *)(sub_144f124c0(v12->f0x30_64, 0) + 776) & 2) != 0) goto L_b12;
        v8 = v5;
    }
    if ((a1->f0x502_8 & 8) != 0) {
        v13 = sub_144fa1860(v8) + 3686;
        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
    }
L_b12:
    if ((a1->f0x508_8 & 1) != 0) {
        v14 = sub_144fa1860(v1->f0x9c_32) + 3686;
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x80;
    }
    v15 = a1->f0xa70_32;
    if (v15 == 0) {
        v16 = v4 + 538;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
        return;
    }
    sub_140073530(local_38, v15, a1->f0xa74_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) == 0) {
        v16 = v4 + 538;
        *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
        return;
    }
    if ((uint8_t)sub_140a326b0(local_38, 4) != 0 && (a1->f0x503_8 & 8) == 0) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            v17 = v4 + 534;
            *(uint8_t *)v17 = *(uint8_t *)v17 | 0x10;
        }
    }
    v16 = v4 + 538;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
    return;
}
