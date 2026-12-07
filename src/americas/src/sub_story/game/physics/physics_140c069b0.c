#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c069b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

void sub_140c069b0(void *a1, struct s_140c069b0_1 *a2)
{
    struct s_1453ab2d0_0 *v1;
    struct s_140c069b0_32 *v2;
    void *v3;

    v1 = (struct s_1453ab2d0_0 *)sub_140c06a40(a2);
    if (v1 != NULL) {
        sub_1453ab2d0(v1, 0, a1 + 184);
        sub_1453ab2d0(v1, 0, a1 + 232); return;
    }
    v2 = (struct s_140c069b0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)sub_145203960(v2->f0x650_64, v2->f0x660_64, 68, 1);
        if (v3 != NULL) {
            v1 = (struct s_1453ab2d0_0 *)VCALL(v3, 155)(v3);
            if (v1 != NULL) {
                sub_1453ab2d0(v1, 0, a1 + 184);
                sub_1453ab2d0(v1, 0, a1 + 232); return;
            }
        }
    }
    return;
}

void *sub_140c06a40(struct s_140c06a40_0 *a1)
{
    struct s_140c06a40_32 *v1;
    struct s_140c06a40_33 *v2;
    struct s_140c06a40_34 *v3;
    int32_t v4;
    struct s_140c06a40_35 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144edcba0(a1) == 0) {
        return NULL;
    }
    v1 = (struct s_140c06a40_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return NULL;
    }
    v2 = (struct s_140c06a40_33 *)sub_144f031d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_140c06a40_34 *)v2->f0x70_64;
    v4 = v3->f0x10_32;
    if (v4 >= 0) {
        v5 = *(ptr_u *)((void *)v3 + ((int64_t)v4 << 3) + 32);
        if (v5 != NULL && (v5->f0xd0_32 & 0x7ff) == 375) {
            return (void *)v1;
        }
    }
    return NULL;
}
