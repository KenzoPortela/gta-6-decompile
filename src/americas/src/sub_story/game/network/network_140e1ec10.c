#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1ec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/audio/audio_1409382a0.h"
#include "americas/src/sub_story/game/audio/audio_140938330.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"

void sub_140e1ec10(struct s_140e1ec10_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v9;
    struct s_140e1ec10_32 *v2;
    uint8_t v4, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v5, v6, v11;
    struct s_140e1ec10_33 *v7;
    struct s_140e1ec10_34 *v8;
    struct s_144eed010_0 *v10;
    void *v12;
    struct s_140e1ed70_0 *v20;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e1ec10_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        if (a2 != 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = (struct s_140e1ec10_33 *)sub_144e23bb0(v1);
            if (v7 == NULL || (v7->f0x10_8 & 1) == 0) {
                v8 = (struct s_140e1ec10_34 *)sub_144f12500(v1);
                sub_140938330(v8->f0x7f0_32, v8->f0x7f4_32, &local_24);
                v9 = local_24;
                if (v9 == 0) {
                    v5 = 0;
                    v6 = 0;
                } else {
                    v6 = sub_140825270(v9);
                    v5 = (uint32_t)(uint8_t)v6 << 1;
                }
            } else {
                v5 = 0;
                v6 = 0;
            }
        }
        v2->f0xe50_64 = (v2->f0xe50_64 & 0xfffffffffffffffd) | v5;
        v3 = a1->f0x9c_32;
        v4 = (v2->f0xe41_8 >> 7) | (uint8_t)v6;
    }
    v10 = (struct s_144eed010_0 *)sub_144d9fa40(v3);
    if (v10 == NULL) {
        return;
    }
    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v12 = (void *)v10 + v11;
    v13 = *(uint8_t *)(v12 + 24);
    if (v13 == 30) {
        v14 = *(uint8_t *)(v12 + 25);
        if (v14 != 30) {
            v15 = v14;
        } else {
            v16 = *(uint8_t *)(v12 + 26);
            if (v16 != 30) {
                v15 = v16;
            } else {
                v17 = *(uint8_t *)(v12 + 27);
                if (v17 != 30) {
                    v15 = v17;
                } else {
                    v18 = *(uint8_t *)(v12 + 28);
                    if (v18 != 30) {
                        v15 = v18;
                    } else {
                        v19 = *(uint8_t *)(v12 + 29);
                        if (v19 == 30) {
                            return;
                        }
                        v15 = v19;
                    }
                }
            }
        }
    } else {
        v15 = v13;
    }
    v20 = *(ptr_u *)((void *)v10 + ((uint64_t)v15 << 3) + 160);
    if (v20 != NULL) {
        if ((uint8_t)sub_144eecfa0(v10) != 0) {
            sub_140e1ed70(v20, v4); return;
        }
    }
    return;
}

void sub_140e1ed70(struct s_140e1ed70_0 *a1, uint8_t a2)
{
    int8_t v1;
    uint8_t v2;
    struct s_140e1ed70_32 *v3;
    uint8_t local_34[4];
    uint64_t local_30;

    v1 = a1->f0x1f1_8;
    if ((uint8_t)(v1 > -1) == a2) {
        v2 = a2 << 7;
        a1->f0x1f1_8 = (v1 & 0x7f) | v2;
        ((struct s_144fc3ce0_0 * (*)(FD_ANYARGS))sub_144fc3ce0)(local_34, 5, v2);
        *(uint8_t *)&local_34[3] = a2;
        sub_144fc3c00(local_34);
        sub_140117760(*(uint64_u *)&g_14ab83db8, &local_30, a1->f0xd4_32, 4, (void *)a1 + 208);
        v3 = (struct s_140e1ed70_32 *)local_30;
        if (v3 != NULL) {
            v3->f0x4_32 = *(uint32_u *)local_34;
        }
        sub_140117740(&local_30);
    }
    return;
}
