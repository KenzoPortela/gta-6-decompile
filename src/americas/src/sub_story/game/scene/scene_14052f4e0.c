#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f4e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_14052f5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_14052f4e0(struct s_14052f4e0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_14052f5c0_0 *v2, *v3;
    void *v4;
    uint32_t v5;
    struct s_14052f5c0_0 *v6;

    v1 = ((uint64_t)(a1->f0x4_32 - 1) << 3) + a1->f0x8_64;
    if (v1 != (uint64_t)a2) {
        v2 = *(ptr_u *)a2;
        v3 = *(ptr_u *)v1;
        if (v2 != v3) {
            *(uint64_u *)v1 = 0;
            *(ptr_u *)a2 = v3;
            if (v2 != NULL) {
                sub_14052f5c0(v2);
                if ((uint8_t)sub_144eca830(&g_149aaef48, v2) == 0) {
                    sub_140093420(sub_144fc99c0(0, 0), v2);
                } else {
                    sub_144eca860(&g_149aaef48, v2);
                }
            }
        }
    }
    v4 = (void *)a1->f0x8_64;
    v5 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v5;
    v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3));
    if (v6 != NULL) {
        sub_14052f5c0(v6);
        if ((uint8_t)sub_144eca830(&g_149aaef48, v6) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), v6);
        } else {
            sub_144eca860(&g_149aaef48, v6);
        }
    }
    return;
}
