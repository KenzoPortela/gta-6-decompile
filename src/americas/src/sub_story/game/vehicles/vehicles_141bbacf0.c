#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"

uint64_t sub_141bbacf0(struct s_141bbacf0_0 *a1, uint8_t a2, uint8_t a3, float a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1;
    struct s_145299b70_0 *v2;
    struct s_141bbacf0_32 *v3;
    struct s_141bbacf0_33 *v4;
    uint8_t v5, v7, v10, v11;
    uint64_t v6, v8, v9, v13;
    uint128_t v12, v14;
    uint8_t local_80[17];
    uint8_t local_68[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_145299b70_0 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_14510e7b0(v1) != 0) {
        v3 = (struct s_141bbacf0_32 *)sub_144f80af0(v1);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = (struct s_141bbacf0_33 *)sub_144eb3750(v1);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = sub_144da28f0(v4->f0x9c_32);
            if ((uint8_t)v6 == 0) {
                v5 = 0;
            } else {
                v7 = ~v3->f0x7e8_8;
                v8 = (v6 & 0xffffffffffffff00) | v7;
                if ((v7 & 5) == 0) {
                    return v8;
                }
                v5 = 1;
            }
        }
        v9 = sub_1408f0f80(a1, 0);
        if ((uint8_t)v9 == 0) {
            return v9;
        }
        v10 = a5;
        *(ptr_u *)local_80 = a1;
        *(uint8_t *)&local_80[8] = a3;
        *(uint8_t *)&local_80[9] = v5;
        *(float_u *)&local_80[12] = a4;
        *(ptr_u *)local_68 = local_80;
        *(ptr_u *)&local_68[8] = (void *)sub_14384eae0;
        *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        *(uint8_t *)&local_80[16] = v10;
        sub_1402e5b80(4, local_68);
    }
    v11 = a6;
    if (a2 != 0) {
        v12 = 0x3f800000;
    } else {
        v12 = 0;
    }
    v13 = sub_145299b70(v2, v12, 0);
    if (v11 == 0) {
        return v13;
    }
    if (a3 != 0) {
        v14 = 0x3f800000;
    } else {
        v14 = 0;
    }
    v2 = (struct s_145299b70_0 *)sub_1402edd00(v2, v14);
    return (uint64_t)v2;
}
