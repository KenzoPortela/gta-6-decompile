#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_1400f2970(struct s_1400f2970_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1400f2a60_0 *v2, *v3;
    void *v4;
    uint32_t v5;
    struct s_1400f2a60_0 *v6;

    v1 = ((uint64_t)(a1->f0x4_32 - 1) << 3) + a1->f0x8_64;
    if (v1 != (uint64_t)a2) {
        v2 = *(ptr_u *)a2;
        v3 = *(ptr_u *)v1;
        if (v2 != v3) {
            *(uint64_u *)v1 = 0;
            *(ptr_u *)a2 = v3;
            if (v2 != NULL) {
                sub_1400f2a60(v2);
                if ((uint8_t)sub_144eca830(&g_149fee680, v2) == 0) {
                    sub_140093420(sub_144fc99c0(0, 0), v2);
                } else {
                    sub_144eca860(&g_149fee680, v2);
                }
            }
        }
    }
    v4 = (void *)a1->f0x8_64;
    v5 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v5;
    v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3));
    if (v6 != NULL) {
        sub_1400f2a60(v6);
        if ((uint8_t)sub_144eca830(&g_149fee680, v6) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), v6);
        } else {
            sub_144eca860(&g_149fee680, v6);
        }
    }
    return;
}
