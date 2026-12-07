#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141bffbd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c310.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_141bffbd0(struct s_141bffbd0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v5, v9, v10, v11, v12;
    struct s_141bffbd0_32 *v6;
    struct s_142965890_0 *v7;
    uint64_t v8;

    v1 = a5;
    v2 = a6;
    v3 = a10;
    v4 = a7;
    v5 = a8;
    v6 = (struct s_141bffbd0_32 *)a9;
    v7 = (struct s_142965890_0 *)sub_144eda820(a2);
    if (v7 == NULL) {
        return;
    }
    if (v6 == NULL) {
        v6 = (struct s_141bffbd0_32 *)VCALL(a1, 94)(a1, a4);
        if (v6 == NULL) goto L_b4;
    }
    if ((v6->f0xed_8 & 1) != 0) {
        v8 = sub_142965890(v7, v6, a3, (uint8_t)(v1 == 0 ? (uint32_t)((uint8_t)a4 ^ 1) : (uint32_t)(uint8_t)(4 - (uint8_t)a4)), v2, v4, v5, v3);
        if ((uint8_t)a4 != 1) {
            v9 = a1->f0x2938_32;
            if ((uint32_t)v8 == v9) {
                return;
            }
            if (v9 != 0) {
                sub_142965ca0(v7, v9);
                v8 = (uint32_t)v8;
            }
            a1->f0x2938_32 = v8;
            return;
        }
        v10 = a1->f0x2934_32;
        if ((uint32_t)v8 == v10) {
            return;
        }
        if (v10 != 0) {
            sub_142965ca0(v7, v10);
            v8 = (uint32_t)v8;
        }
        a1->f0x2934_32 = v8;
        return;
    }
L_b4:
    if ((uint8_t)a4 == 0) {
        v11 = a1->f0x2938_32;
        if (v11 != 0) {
            sub_142965ca0(v7, v11);
            a1->f0x2938_32 = 0;
        }
    } else {
        v12 = a1->f0x2934_32;
        if (v12 != 0) {
            sub_142965ca0(v7, v12);
            a1->f0x2934_32 = 0;
        }
    }
    return;
}
