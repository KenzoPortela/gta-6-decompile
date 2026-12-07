#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14515bd60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14515bd60(struct s_14515bd60_0 *a1, struct s_14515bd60_1 *a2)
{
    float v1, v2, v4, v5, v7, v8, v10, v11;
    bool v3, v6, v9, v12;
    void *v13;
    struct class_14663bde0 *v14;
    struct class_1466320f8 *v15;
    uint32_t local_1c;

    v1 = a1->f0x70_f32;
    v2 = a2->f0x0_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        v4 = a1->f0x78_f32;
        v5 = a2->f0x8_f32;
        v6 = f32_unordered(v4, v5);
        if (!f32_lessgreater(v4, v5) && !v6) {
            v7 = a1->f0x74_f32;
            v8 = a2->f0x4_f32;
            v9 = f32_unordered(v7, v8);
            if (!f32_lessgreater(v7, v8) && !v9) {
                v10 = a1->f0x7c_f32;
                v11 = a2->f0xc_f32;
                v12 = f32_unordered(v10, v11);
                if (!f32_lessgreater(v10, v11) && !v12) {
                    v13 = (void *)a1 + 64;
                    if (sub_14503e140(v13, 10) != 0) {
                        sub_140d46430(v13, 10); return;
                    }
                    return;
                }
            }
        }
    }
    v14 = *(ptr_u *)&g_14abcc310;
    local_1c = 2;
    v15 = (struct class_1466320f8 *)v14->vt->vf14__purecall(v14, a1, 32, &local_1c);
    *(v256_u *)v15 = v256(0, 0, 0, 0);
    v15->f0x8_32 = 1;
    v15->vt = (void *)&g_1466320f8;
    *(uint128_t *)((void *)v15 + 16) = *(uint128_t *)a2;
    sub_140ea8520((void *)a1 + 64, &g_149e30328, v15);
    sub_14503e5c0(v15);
    return;
}
