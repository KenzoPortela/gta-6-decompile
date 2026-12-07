#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544c450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_140a0e140.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"

void *sub_14544c450(struct s_14544c450_0 *a1, struct s_14544c450_1 *a2)
{
    struct s_14544c450_32 *v1;
    struct s_14544c450_33 *v2;
    uint32_t v3, v5, v7, v10, v11, v16, v23, v24, v25;
    uint64_t v4, v14, v15, v21, v22;
    struct s_14544c450_34 *v6;
    struct s_140a0e140_0 *v8;
    struct s_14544c450_35 *v9;
    void *v12, *v13, *v19, *v20;
    struct s_14544c450_36 *v17;
    int32_t v18;

    if (a1 == NULL || a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_14544c450_32 *)sub_144e34680(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14544c450_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(ptr_u *)(v2->f0x10_64 + (v4 << 3));
        if (v6 == NULL) goto continue_b8;
        if (v6->f0x96_8 != 1) goto continue_b8;
        v7 = v6->f0x7c_32;
        v8 = (struct s_140a0e140_0 *)sub_144e258f0(a1);
        if ((uint8_t)sub_140a0e140(v8, a2->f0x170_64, v7, 0) != 0) {
            v9 = *(ptr_u *)&g_14ab83eb8;
            if (v9 == NULL) {
                return NULL;
            }
            v10 = v6->f0x80_32;
            if (v10 == 0) {
                return NULL;
            }
            if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
                v11 = v9->f0x14_32;
                if (v11 == 0) {
                    return NULL;
                }
                v12 = (void *)v9->f0x18_64;
                v13 = *(ptr_u *)&g_14ab83ec0;
                v14 = (uint64_t)v11 << 2;
                v15 = 0;
                do {
                    v16 = *(uint32_u *)(v12 + v15);
                    v17 = v13 + v16;
                    if (*(uint32_u *)((v16 != 0 ? (uint64_t)v17 : (uint64_t)v16) + 32) != v10) goto continue_14544c55c;
                    if (v17 == NULL) {
                        return NULL;
                    }
                    return v17->f0x19_8 != 0 ? (void *)v17 : NULL;
                continue_14544c55c:
                    v15 = v15 + 4;
                } while (v14 != v15);
                return NULL;
            }
            v18 = v9->f0x14_32 - 1;
            if (v18 < 0) {
                return NULL;
            }
            v19 = (void *)v9->f0x18_64;
            v20 = *(ptr_u *)&g_14ab83ec0;
            v21 = 0;
            v22 = (uint32_t)v18;
            do {
                v23 = (uint32_t)(v21 + v22) >> 1;
                v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                v17 = v20 + v24;
                v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v17 : (uint64_t)v24) + 32);
                if (v25 == v10) {
                    if (v17 == NULL) {
                        return NULL;
                    }
                    return v17->f0x19_8 != 0 ? (void *)v17 : NULL;
                }
                if (v25 > v10) {
                    v22 = v23 - 1;
                } else {
                    v21 = v23 + 1;
                }
            } while ((int32_t)v21 <= (int32_t)v22);
            return NULL;
        }
        v5 = v2->f0xc_32;
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < v5);
    return NULL;
}
