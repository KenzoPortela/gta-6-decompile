#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d60.h"

void sub_140096250(float a1, struct s_140096250_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v6, v8;
    uint8_t v3, v4;
    struct s_140096250_32 *v5;
    struct s_140096250_33 *v7;
    int64_t v9;

    v1 = (void *)a5;
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_145301d60(v2) == 0) {
        v3 = 0;
    } else {
        v4 = a2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v4 << 4)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
            *(uint8_t *)a4 = 1;
            *(uint8_t *)v1 = 1;
            return;
        }
        v7 = (struct s_140096250_33 *)sub_144edc640(v2);
        if (v7 == NULL) {
            v3 = 0;
        } else {
            v8 = v7->f0x20_32;
            if (v8 == 0) {
                v3 = 0;
            } else {
                v9 = (uint32_t)sub_144edc6b0(v7->f0x1c_32, v8);
                if (!(a1 > (float)v9 * 0.001f)) {
                    v3 = 0;
                } else {
                    v3 = 1;
                }
            }
        }
    }
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = v3;
    return;
}
