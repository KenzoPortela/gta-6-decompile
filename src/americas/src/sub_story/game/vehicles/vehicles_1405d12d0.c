#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d12d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_142bb5850.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void *sub_1405d12d0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_1450bcf50_0 *v11;
    struct s_1405d12d0_32 *v13;
    struct s_1405d12d0_33 *v14;
    uint32_t local_7c;
    uint8_t local_78[34];
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = *(uint8_t *)&g_14ab83b48;
    local_7c = 0;
    v2 = (uint64_t)(v1 << 1) * 3;
    v3 = a1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) goto L_b8;
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
    if (v11 != NULL) {
        *(ptr_u *)local_78 = &local_50;
        *(ptr_u *)&local_78[8] = &local_7c;
        *(ptr_u *)local_48 = local_78;
        *(ptr_u *)&local_48[8] = (void *)sub_142bb5850;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        local_50 = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1450bcf50(v11, a2, local_48);
        v12 = (void *)local_50;
        if (v12 != NULL) {
            return v12;
        }
    }
L_b8:
    v13 = (struct s_1405d12d0_32 *)sub_144f124c0(a1, 0);
    if (v13 == NULL) {
        return NULL;
    }
    sub_144da60a0(local_78, (void *)v13 + (uint64_t)v13->f0x78_32 * 48 + 128, 26, a2);
    if (*(uint8_t *)&local_78[33] != 0) {
        return NULL;
    }
    for (;;) {
        v14 = *(ptr_u *)&local_78[8];
        if (v14->f0x20_f32 > 0.0f) break;
        sub_144db7670(local_78);
        if (*(uint8_t *)&local_78[33] == 1) {
            return NULL;
        }
    }
    return (void *)v14->f0x28_64;
}
