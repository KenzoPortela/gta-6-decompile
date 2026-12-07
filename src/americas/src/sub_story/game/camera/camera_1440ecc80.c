#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ecc80.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_140779180.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_142bb2e70.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

int8_t sub_1440ecc80(struct class_14650f240 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_140779180_0 *v3, *v5;
    uint8_t v6;

    v1 = a1->f0x8_64;
    if (((uint8_t)v1 & 1) != 0) {
        return 0;
    }
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    if (a1->f0x30_64 != 0) {
        sub_1409938a0(a1, 0);
    }
    v3 = (struct s_140779180_0 *)sub_144e96700(&g_1499aa8b8);
    if (v3 == NULL) {
        v3 = (struct s_140779180_0 *)sub_144fac3c0(sub_144fc99c0(0, 0), 1280, 16);
        if (v3 == NULL) goto L_b8;
    }
    v4 = a1->vt->vf5(a1);
    sub_140779180(v3, v2, (uint32_t)v4);
L_b8:
    a1->f0x30_64 = (uint64_t)v3;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->vt->vf17(a1);
    if ((uint8_t)sub_142bb2e70(a1->f0x30_64, a2, a3) == 0) {
        v5 = (struct s_140779180_0 *)a1->f0x30_64;
        if (v5 != NULL) {
            sub_140994a30(v5);
            if ((uint8_t)sub_144eca830(&g_1499aa8b8, v5) == 0) {
                sub_140093420(sub_144fc99c0(0, 0), v5);
            } else {
                sub_144eca860(&g_1499aa8b8, v5);
            }
        }
        a1->f0x40_64 = 0;
        *(uint128_t *)&a1->f0x30_64 = 0;
        v6 = 0;
    } else {
        a1->vt->vf15(a1);
        a1->vt->vf6(a1);
        a1->vt->vf26(a1);
        v6 = 1;
    }
    return v6;
}
