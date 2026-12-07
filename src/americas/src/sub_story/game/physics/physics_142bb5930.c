#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb5930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_142bb5ad0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

uint64_t sub_142bb5930(void *a1, uint32_t a2)
{
    struct s_142bb5930_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_14038e320_0 *v13;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_142bb5930_32 *)sub_144f124c0(a1, 0);
    if (v1 == NULL) {
    } else {
        v2 = sub_142bb5a20((void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128, a2);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = *(uint8_t *)&g_14ab83b48;
    local_48 = 0;
    v4 = (uint64_t)(v3 << 1) * 3;
    v5 = a1 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(v5 + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            return 0;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(a1 + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return 0;
    }
    *(uint32_u *)local_40 = a2;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142bb5ad0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[8] = &local_48;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_14038e320(v13, 0xf301e135, local_30);
    return local_48;
}

uint64_t sub_142bb5a20(void *a1, uint32_t a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_140014c20_0 *v2;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[34];

    sub_144da60a0(local_58, a1, 26, 0xf301e135);
    if (*(uint8_t *)&local_58[33] != 0) {
        return 0;
    }
    do {
        v1 = *(ptr_u *)(*(uint64_u *)&local_58[8] + 40);
        if (v1 == NULL) goto continue_b5;
        sub_140092750(&local_60, sub_144d9e2f0(v1, 0xadcaccd6));
        v2 = (struct s_140014c20_0 *)local_60;
        if ((uint8_t)sub_1401b5d90(v2) != 0) {
            sub_140014c20(v2, &local_64, 0);
            if (local_64 == a2) {
                return (uint64_t)v1;
            }
        }
    continue_b5:
        sub_144db7670(local_58);
    } while (*(uint8_t *)&local_58[33] != 1);
    return 0;
}
