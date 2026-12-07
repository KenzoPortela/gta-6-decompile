#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417fb9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417fbb90.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/network/network_1419bb9c0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"

void sub_1417fb9e0(struct class_1466cbc60 *a1)
{
    struct s_1417fb9e0_32 *v1;
    uint64_t v2, v7;
    struct s_140264ac0_0 *v3;
    struct class_14633aab0 *v4;
    uint8_t v5, v6, v12;
    uint32_t v8, v10;
    struct s_1417fbc60_1 *v9, *v11;
    struct s_1417fb9e0_33 *v13;
    void *v14;
    uint8_t local_39;

    v1 = (struct s_1417fb9e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(v2);
    }
    v4 = *(ptr_u *)(a1->f0x178_64 + 80);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v5 = (v4->f0x22c_8 & 2) == 0;
    }
    if ((a1->f0x40a_8 & 0x20) != 0) {
        v6 = (uint8_t)sub_1400be6b0(v4, 0xe2d112fd);
    } else {
        v7 = sub_140380580(v4, 0xaf3804e1);
        v6 = (((uint64_t)(sub_140380580(v4, 0xc6cbe046))) | v7) != 0;
    }
    v8 = a1->f0x2a0_32;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1417fbc60_1 *)sub_1417fbb90(v8);
    }
    v10 = a1->f0x29c_32;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        v11 = (struct s_1417fbc60_1 *)sub_1417fbb90(v10);
    }
    v12 = v5 | v6;
    if (v3 != NULL) {
        local_39 = v12 ^ 1;
        sub_140264ac0(v3, 0x810f5e15, &local_39, 1);
    }
    if (v12 != 0) {
        if (v9 == NULL) {
            sub_1419bb9c0(v1->f0x9c_32); return;
        }
        v11 = v9;
    } else if (v11 == NULL) {
        v13 = (struct s_1417fb9e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v13 == NULL) {
            return;
        }
        v14 = (void *)v13 + 8144;
        if ((uint8_t)sub_144f87230(v14) != 0) {
            sub_1431fd900(v14);
        }
        v13->f0x177_8 = v13->f0x177_8 | 4;
        return;
    }
    sub_1417fbc60(v1, v11, 0); return;
}
