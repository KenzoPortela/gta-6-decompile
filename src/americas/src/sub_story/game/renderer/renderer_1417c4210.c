#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144305150.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1417c4210(struct class_1465c83c0 *a1, uint8_t a2)
{
    struct s_1417c4210_32 *v1;
    uint32_t v2;
    struct s_1417c4210_33 *v3;
    uint64_t v4;
    struct s_140264ac0_0 *v5;
    uint8_t local_29;

    v1 = (struct s_1417c4210_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1417c4210_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return;
    }
    if (a2 != 0) {
        v4 = sub_144e6ea40(v2);
        if (v4 != 0) {
            v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(v4);
            local_29 = 1;
            sub_140264ac0(v5, 0x3cc6e7262, &local_29, 20);
        }
    }
    sub_1417c42d0((uint8_t)a1->f0x5c_32, v1);
    v3->f0x854_32 = 0;
    v3->f0x848_32 = 0;
    v3->f0x860_8 = 0;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x48_32 = 0;
    *(uint32_u *)&g_149a9e938 = *(uint32_u *)&g_149a9e938 - 1;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1417c42d0(uint8_t a1, struct s_1417c42d0_1 *a2)
{
    struct s_1417c42d0_32 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if ((a1 & 0x40) != 0) {
        v1 = (struct s_1417c42d0_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_140c8daa0(v1->f0x9c_32, a2);
            if (v2 != 0) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_144305150;
                local_30 = v2;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    return;
}
