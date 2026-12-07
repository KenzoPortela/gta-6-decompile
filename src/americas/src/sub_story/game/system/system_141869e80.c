#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141869e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/system/system_140b0afe0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"

void class_1463ce850__vf2(uint64_t a1, uint64_t a2, struct s_141869e80_2 *a3, uint64_t a4)
{
    struct s_141869e80_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t v5, v6, v8, v9, v10, v11, v12;
    struct s_141869e80_33 *v7;

    if ((a3->f0x154_8 & 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141869e80_32 *)a3->f0x48_64;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)sub_145449c70(v1->f0x9c_32) != 0) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return;
        }
        sub_141869f40(v7->f0x8_64, a4); return;
    }
    v8 = *(uint8_t *)(v4 + 25);
    if (v8 != 30) {
        v6 = v8;
        v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
        if (v7 == NULL) {
            return;
        }
        sub_141869f40(v7->f0x8_64, a4); return;
    }
    v9 = *(uint8_t *)(v4 + 26);
    if (v9 != 30) {
        v6 = v9;
    } else {
        v10 = *(uint8_t *)(v4 + 27);
        if (v10 != 30) {
            v6 = v10;
        } else {
            v11 = *(uint8_t *)(v4 + 28);
            if (v11 != 30) {
                v6 = v11;
            } else {
                v12 = *(uint8_t *)(v4 + 29);
                if (v12 == 30) {
                    return;
                }
                v6 = v12;
            }
        }
    }
    v7 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v7 != NULL) {
        sub_141869f40(v7->f0x8_64, a4); return;
    }
    return;
}

void sub_141869f40(void *a1, uint64_t a2)
{
    sub_140b0afe0(sub_1452051f0(a1), a2, 0); return;
}
