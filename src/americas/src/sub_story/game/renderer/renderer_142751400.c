#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142751400.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_142751400(struct s_142751400_0 *a1, struct s_142751400_1 *a2, uint8_t a3)
{
    void *v1;
    struct class_1462e7a30 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    bool v5;
    struct s_142751400_32 *v7;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct class_1462e7a30 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    v3 = a1->f0x34_32;
    if (v2 == NULL) {
        v2 = (struct class_1462e7a30 *)sub_144f97130(16);
        if (v2 != NULL) {
            v2->vt = (void *)&g_1462e7a30;
            v2->f0x8_32 = 0xffffffff;
        }
        sub_145290d80(sub_144e3bfa0(a1), v2);
    }
    v4 = a2->f0x8_32;
    v2->f0x8_32 = v4;
    v5 = v4 == -1;
    if ((v3 & 1) != (uint8_t)v5) {
        v6 = a1->f0x34_32 & 0xfffffffe;
        a1->f0x34_32 = v5 | v6;
        ((void (*)(FD_ANYARGS))sub_1409ad760)(a1, (uint8_t)v6);
    }
    if (a3 != 0) {
        v7 = (struct s_142751400_32 *)sub_144f99da0(a1->f0x9c_32);
        while (v7 != NULL) {
            sub_142751400(v7, a2, 0);
            v7 = (struct s_142751400_32 *)sub_144f99dc0(v7->f0x9c_32);
        }
    }
    return;
}
