#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14544fd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140a2ee30.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6540.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_14544fd70(struct s_144e6e530_1 *a1, struct s_14544fd70_1 *a2, struct s_14544fd70_2 *a3, struct s_14544fd70_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11)
{
    uint16_t v1;
    struct s_14544fd70_32 *v2, *v7;
    uint8_t v3, v20, v25, v26, v27;
    struct s_14544fd70_33 *v4, *v14, *v15;
    uint32_t v5, v10, v16, v18, v23, v28;
    struct s_144feb630_0 *v6, *v8, *v13;
    void *v9;
    struct s_14544fd70_34 *v11;
    struct class_146600350 *v12;
    struct s_14544fd70_35 *v17, *v21, *v22, *v24;
    uint64_t v19;
    uint8_t local_199;
    uint8_t local_198[120];
    uint8_t local_120[216];

    if (a2 == NULL || a3 == NULL || a4 == NULL) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = a6;
    v4 = (struct s_14544fd70_33 *)a5;
    v5 = a4->f0x0_32;
    v6 = (struct s_144feb630_0 *)(uint64_t)v1;
    v7 = v2;
    do {
        v8 = (struct s_144feb630_0 *)((uint64_t)v6 >> 1);
        v9 = (void *)v7 + ((uint64_t)v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = (struct s_144feb630_0 *)(v10 >= v5 ? (uint64_t)v8 : ~(uint64_t)v8 + (uint64_t)v6);
        v7 = (struct s_14544fd70_32 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v7->f0x0_32 != v5) {
        return 0;
    }
    v11 = (struct s_14544fd70_34 *)v7->f0x8_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct class_146600350 *)a4->f0x8_64;
    if (v12 != NULL) {
        if ((uint8_t)sub_14519fae0(v12, a1) == 0) {
            return 0;
        }
    }
    sub_140ce7fb0(local_198);
    if (v4 == NULL) {
        v13 = (struct s_144feb630_0 *)sub_144e23bb0(a2->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_14544fd70_33 *)sub_145130f70(v13, 0);
            if (v14 == NULL) {
                v8 = v13;
            } else {
                sub_144feb630(v13, 0);
                sub_140ce84c0(local_198, a2, v14);
                v8 = v13;
            }
        }
    } else {
        sub_140a2f020(v4->f0x4c_16);
        v15 = v4;
        sub_140ce84c0(local_198, a2, v15);
    }
    if ((uint8_t)sub_140a2ee30(a2, local_198, a4->f0x0_32) != 0) {
        v16 = 0;
        sub_140ce8180(local_198);
        return v16;
    }
    local_199 = v3;
    if ((uint8_t)sub_140ce7e50(a2, v11, v4, &local_199, 0) != 0) {
        v16 = 0;
        sub_140ce8180(local_198);
        return v16;
    }
    v17 = (struct s_14544fd70_35 *)a3->f0xa0_64;
    if (v17 != NULL) {
        v18 = a2->f0x9c_32;
        v19 = sub_144da28f0(v18);
        v20 = a7;
        if (*(uint8_t *)((uint8_t)v19 != 0 ? (uint64_t)v17 : (uint64_t)&a3->f0x30_8) != 0) goto L_b37;
        if (*(uint16_u *)(((uint8_t)sub_144da28f0(v18) != 0 ? (uint64_t)v17 : (uint64_t)&a3->f0x30_8) + 16) != 0) goto L_b37;
        v21 = (uint8_t)sub_144da28f0(a2->f0x9c_32) != 0 ? v17 : (void *)a3 + 48;
        v8 = (struct s_144feb630_0 *)(uint64_t)v18;
        v22 = v17;
    } else {
        v20 = a7;
        if (a3->f0x30_8 != 0 || a3->f0x40_16 != 0) goto L_b37;
        v21 = (void *)a3 + 48;
        v22 = NULL;
    }
    if (v21->f0x40_16 != 0) {
    L_b37:
        if ((uint32_t)sub_140ce82a0(a2, v11->f0x48_32, (void *)a3 + 48, 0) == 1) {
            v16 = 0;
            sub_140ce8180(local_198);
            return v16;
        }
        v22 = v17;
        v8 = NULL;
    }
    if (v22 != NULL) {
        v23 = a2->f0x9c_32;
        if (*(uint8_t *)(((uint8_t)sub_144da28f0(v23) != 0 ? (uint64_t)v17 : (uint64_t)&a3->f0x30_8) + 1) != 0) {
            v8 = (struct s_144feb630_0 *)(uint64_t)v23;
            goto L_b43;
        }
        if (v17 != NULL) {
            if (*(uint16_u *)(((uint8_t)sub_144da28f0(v23) != 0 ? (uint64_t)v17 : (uint64_t)&a3->f0x30_8) + 48) != 0) {
                v8 = (struct s_144feb630_0 *)(uint64_t)v23;
                goto L_b43;
            }
            v24 = (uint8_t)sub_144da28f0(a2->f0x9c_32) == 0 ? (void *)a3 + 48 : v17;
            v8 = (struct s_144feb630_0 *)(uint64_t)v23;
            goto L_b24;
        }
        v8 = (struct s_144feb630_0 *)(uint64_t)v23;
    } else if (a3->f0x31_8 != 0) goto L_b43;
    if (a3->f0x60_16 == 0) {
        v24 = (void *)a3 + 48;
    L_b24:
        if (v24->f0x60_16 == 0) goto L_b25;
    }
L_b43:
    if (sub_1413e6730(a2, v11->f0x48_32, v11->f0x190_32, (void *)a3 + 48, v3, 0) == 0) {
        v16 = 0;
        sub_140ce8180(local_198);
        return v16;
    }
L_b25:
    if ((uint8_t)sub_140a2eec0(a2, v11) != 0) {
        sub_140a2ef30(local_120, a2, v11);
        v25 = a8;
        v26 = a9;
        *(uint16_u *)&local_120[200] = 0;
        *(uint32_u *)&local_120[192] = 0;
        *(uint8_t *)&local_120[203] = 0;
        *(uint8_t *)&local_120[204] = v3;
        v27 = a10;
        *(uint8_t *)&local_120[211] = v25;
        *(uint8_t *)&local_120[215] = v26;
        v28 = a11;
        *(uint8_t *)&local_120[210] = v27;
        *(uint32_u *)&local_120[196] = v28;
        if (v20 != 0) {
            if ((uint8_t)sub_1418d5c10(local_120) == 0) {
                v16 = 0;
                sub_140ce8180(local_198);
                return v16;
            }
        }
        v16 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        sub_140ce8180(local_198);
        return v16;
    }
    v16 = 0;
    sub_140ce8180(local_198);
    return v16;
}
