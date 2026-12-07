#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143238bb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/camera/camera_14049ba80.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff630.h"
#include "americas/src/sub_story/game/task/ai_145ed6a10.h"

void sub_143238bb0(int32_t a1, uint8_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v8;
    int32_t v2, v6;
    uint8_t v3, v7, v10, v11;
    uint64_t v4, v9;
    void *v5, *v12;
    uint8_t local_5d;
    uint32_t local_5c;

    v1 = a6;
    v2 = a5;
    v3 = a4;
    sub_1400fd6e0(&g_1480129f8);
    v4 = (uint64_t)(uint32_t)v2 * 20;
    v5 = (void *)g_1498c13d0 + v4;
    sub_1459ff630(v5);
    if (a2 != 0) {
        if (*(uint32_u *)&g_1498c1420 == (uint32_t)v2) {
            if ((uint8_t)sub_144f86360() != 0) {
                if ((uint8_t)sub_14049ba80() == 0) goto L_b6;
            }
            if ((uint8_t)sub_144f86360() != 0) goto L_b14;
            if ((uint8_t)sub_144f86710() == 0) goto L_b14;
        L_b6:
            local_5d = a4;
            v6 = *(uint32_u *)&g_1498c1420;
            local_5c = v1;
            v7 = 0;
            for (;;) {
                if (v6 < 1) break;
                v8 = v6 - 1;
                v9 = (uint64_t)v8 * 20;
                v10 = *(float_u *)(g_1498c13d8 + v9) >= 0.0f;
                v11 = (*(float_u *)(g_1498c13d4 + v9) >= 0.0f) | v10;
                if (((~v11 | v10) & 1) != 0) goto continue_b10;
                v12 = (void *)g_1498c13d0 + v9;
                if (__builtin_expect(!!(*(uint8_t *)v12 == 0), 0)) {
                    *(uint32_u *)&g_1498c1420 = v8;
                    sub_145ed6a10(v12);
                    v7 = (sub_14073d690(0.0) & 0xffffffffffffff00) | 1;
                }
            continue_b10:
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v6 = v8;
                    break;
                }
                v6 = v8;
            }
            if ((v7 & 1) != 0) {
                sub_140522430(&g_1480129f8); return;
            }
            v3 = a4;
        }
    }
L_b14:
    *(float_u *)(g_1498c13d4 + v4) = (float)a1;
    *(uint8_t *)v5 = a2;
    *(uint8_t *)(g_1498c13d1 + v4) = v3;
    if (a3 != NULL) {
        *(uint8_t *)(g_1498c13d2 + v4) = 1;
        *(uint32_u *)(g_1498c13dc + v4) = *(uint32_u *)a3;
    }
    *(uint32_u *)(g_1498c13e0 + v4) = v1;
    if (__builtin_expect(!!(*(int32_u *)&g_1498c1420 <= v2), 0)) {
        *(uint32_u *)&g_1498c1420 = v2;
        sub_145ed6a10(v5);
        sub_14073d690(0.0);
    }
    sub_140522430(&g_1480129f8); return;
}

void sub_143238d40(void)
{
    uint32_t v1;

    if (*(float_u *)&g_1498c1410 >= 0.0f || *(float_u *)&g_1498c1414 >= 0.0f) {
        v1 = 3;
        *(uint32_u *)&g_1498c1420 = v1;
        return;
    }
    if (*(float_u *)&g_1498c13fc >= 0.0f || *(float_u *)&g_1498c1400 >= 0.0f) {
        v1 = 2;
        *(uint32_u *)&g_1498c1420 = v1;
        return;
    }
    if (*(float_u *)&g_1498c13e8 >= 0.0f || *(float_u *)&g_1498c13ec >= 0.0f) {
        v1 = 1;
    } else {
        if (!(*(float_u *)&g_1498c13d4 >= 0.0f)) {
            if (__builtin_expect(!!(!(*(float_u *)&g_1498c13d8 >= 0.0f)), 0)) {
                v1 = 0xffffffff;
                *(uint32_u *)&g_1498c1420 = v1;
                return;
            }
        }
        v1 = 0;
    }
    *(uint32_u *)&g_1498c1420 = v1;
    return;
}
