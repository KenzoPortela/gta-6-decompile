#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142376fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/scene/scene_140ec1390.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_142376fc0(struct s_142376fc0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142376fc0_32 *v1;
    uint32_t v2, v6, v9, v10, v13, v17, v19, v20, v21, v25;
    struct s_142376fc0_34 *v3;
    struct s_142376fc0_35 *v4;
    uint64_t v5, v11, v12, v16, v24, v28, v31;
    void *v7, *v15, *v23, *v27, *v29;
    struct s_142376fc0_36 *v8;
    uint8_t v14, v22;
    struct s_142376fc0_37 *v18;
    uint16_t v26;
    int64_t v30;
    uint8_t local_50[40];

    if (a3 == 0) {
        return (uint64_t)a1 + 8;
    }
    v1 = (struct s_142376fc0_32 *)sub_144e59150(a2);
    if (v1 != NULL) {
        sub_144ef63d0(local_50, v1);
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 80);
        v3 = (struct s_142376fc0_34 *)sub_140ec1390(v2, local_50);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_14a9e88d0;
            v5 = sub_140ec1250(v3);
            v6 = v4->f0x8_32;
            v7 = (void *)v4->f0x10_64;
            v8 = (struct s_142376fc0_36 *)sub_140ec1190(v6, v7, (uint32_t)v5);
            if (v8 != NULL) {
                v9 = v8->f0x0_32;
                if (v9 != 0) {
                    v10 = v9 - 1;
                    v11 = v8->f0x8_64;
                    v12 = v10 & a3;
                    v13 = *(uint32_u *)(v11 + v12 * 196);
                    if (((v13 == a3) | (v13 == 0)) != 0) {
                        v14 = v13 != 0;
                    } else {
                        v15 = (void *)(v11 + 196);
                        do {
                            v12 = ((uint32_t)((v12 * 196 + (uint64_t)v15 - v11) >> 2) * 0x1a1f58d1) & v10;
                            v16 = v12 * 196;
                            v17 = *(uint32_u *)(v11 + v16);
                            v14 = v17 != 0;
                        } while (v17 != 0 && v17 != a3);
                    }
                    if (v14 != 0) {
                        return v11 + v12 * 196 + 4;
                    }
                }
            }
            v18 = (struct s_142376fc0_37 *)sub_140ec1190(v6, v7, v3->f0x40_32);
            if (v18 != NULL) {
                v19 = v18->f0x0_32;
                if (v19 != 0) {
                    v20 = v19 - 1;
                    v11 = v18->f0x8_64;
                    v12 = v20 & a3;
                    v21 = *(uint32_u *)(v11 + v12 * 196);
                    if (((v21 == a3) | (v21 == 0)) != 0) {
                        v22 = v21 != 0;
                    } else {
                        v23 = (void *)(v11 + 196);
                        do {
                            v12 = ((uint32_t)((v12 * 196 + (uint64_t)v23 - v11) >> 2) * 0x1a1f58d1) & v20;
                            v24 = v12 * 196;
                            v25 = *(uint32_u *)(v11 + v24);
                            v22 = v25 != 0;
                        } while (v25 != 0 && v25 != a3);
                    }
                    if (v22 != 0) {
                        return v11 + v12 * 196 + 4;
                    }
                }
            }
        }
    }
    v26 = a1->f0xd8_16;
    if (v26 == 0) {
        return (uint64_t)a1 + 8;
    }
    v27 = (void *)a1->f0xd0_64;
    v28 = v26;
    v29 = v27;
    v30 = v26;
    do {
        v28 = v28 >> 1;
        v31 = v28 * 196;
        if (*(uint32_u *)(v29 + v31) < a3) {
            v28 = ~v28 + v30;
            v29 = v29 + 196 + v31;
        }
        v30 = v28;
    } while (v30 > 0);
    if ((uint64_t)v29 != (uint64_t)v27 + (uint64_t)v26 * 196 && *(uint32_u *)v29 == a3) {
        return (uint64_t)v29 + 4;
    }
    return (uint64_t)a1 + 8;
}
