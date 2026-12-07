#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab430.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

int8_t sub_140aab430(uint64_t a1, struct s_140aab430_1 *a2, uint8_t a3)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3;
    void *v4;

    if (a3 == 0) {
        v1 = a2->f0x190_32 - 1;
        if (v1 >= 0) {
            v2 = (uint32_t)v1;
            for (;;) {
                v3 = (uint64_t)a2 + (v2 << 3) + 160;
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    VCALL(v4, 0)(v4, 1);
                }
                *(uint64_u *)v3 = 0;
                if (v2 > 0) {
                    v2 = v2 - 1;
                } else {
                    break;
                }
            }
        }
        a2->f0x190_32 = 0;
        a2->f0x1b8_32 = 0;
        a2->f0x234_32 = 0;
        a2->f0x98_32 = 0x1e1e1e1e;
        *(v256_u *)((void *)a2 + 24) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
        *(v256_u *)((void *)a2 + 56) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
        *(v256_u *)((void *)a2 + 88) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
        *(v256_u *)((void *)a2 + 120) = v256(0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e, 0x1e1e1e1e1e1e1e1e);
    } else if (a2 == NULL) {
        return 1;
    }
    sub_140994a30(a2);
    if ((uint8_t)sub_144eca830(&g_1499aa8b8, a2) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), a2);
        return 1;
    }
    sub_144eca860(&g_1499aa8b8, a2);
    return 1;
}
