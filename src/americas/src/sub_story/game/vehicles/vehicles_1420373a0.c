#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420373a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"

void sub_1420373a0(struct s_1420373a0_0 *a1)
{
    struct s_1420373a0_32 *v1;
    uint32_t v2, v4, v9, v11, v12, v13;
    struct s_1420373a0_33 *v3;
    struct s_1411487a0_0 *v5;
    uint8_t v6;
    void *v7;
    struct s_1420373a0_34 *v8;
    uint64_t v10, v14;
    struct s_1420373a0_35 *v15;

    sub_1408299f0((void *)a1 + 48, 1);
    a1->f0x72_8 = 0;
    v1 = (struct s_1420373a0_32 *)sub_144db7a60(a1->f0x10_64);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420373a0_33 *)sub_144f12500(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x211_8 = v3->f0x211_8 & 0xbf;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1411487a0_0 *)sub_14522c450(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (void *)a1->f0x30_64;
        v8 = (struct s_1420373a0_34 *)a1->f0x38_64;
        if (v8 != NULL) {
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
            v10 = sub_1411487a0(v5, v7);
            v11 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            v6 = v10;
            if (v11 == 1) {
                VCALL(v8, 1)(v8);
                v12 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v8, 2)(v8);
                }
            }
        } else {
            v6 = (uint8_t)sub_1411487a0(v5, v7);
        }
    }
    v13 = v1->f0x9c_32;
    v14 = sub_144efcdd0(v13);
    if (v6 == 0 && (uint8_t)v14 != 0) {
        v15 = (struct s_1420373a0_35 *)sub_144faf160(v13);
        v15->f0xd2_8 = v15->f0xd2_8 & 0xfd;
        sub_1409e3750(v15);
        if ((uint8_t)sub_144efcdd0(v1->f0x9c_32) != 0) {
            sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 37, 1, 1, 5);
        }
    }
    return;
}
