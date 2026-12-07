#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0870.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140688910.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1456d0870(uint8_t a1, uint8_t a2, struct s_140688910_0 *a3, void *a4)
{
    uint64_t v1, v5, v6;
    uint128_t v2, v4;
    void *v3;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    if (a1 != 2) {
        if (a1 == 1) {
            sub_144f2b0e0(local_68);
            v1 = (uint64_t)local_68;
            v2 = *(uint128_t *)v1;
            goto L_b5;
        }
        if (a1 != 0) {
            v2 = 0;
            goto L_b5;
        }
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 == NULL) {
            v2 = 0;
            goto L_b5;
        }
        v4 = *(uint128_t *)(v3 + 112);
        v5 = (uint64_t)local_58;
    } else {
        if (a4 == NULL) {
            v2 = 0;
            goto L_b5;
        }
        v4 = *(uint128_t *)(a4 + 112);
        v5 = (uint64_t)local_48;
    }
    *(uint128_t *)v5 = v4;
    sub_144dc3790(v5, local_68);
    v6 = (uint64_t)local_68;
    v2 = *(uint128_t *)v6;
L_b5:
    if (a2 != 4) {
        if (a2 > 3) {
            return;
        }
        switch ((uint64_t)a2) {
        case 0:
            sub_143ae64c0(a3, 1.0f, 0, 1, 0);
            break;
        case 1:
            sub_143ae9580(a3, 1.0f, 0, 1); return;
        case 2:
            sub_143ae9650(a3, 1.0f, 0, 1); return;
        case 3:
            local_28 = v2;
            sub_143ae9720(a3, 1.0f, 0, &local_28, 1);
            break;
        default:
            __unreachable();
        }
    } else {
        local_38 = v2;
        sub_140688910(a3, 1.0f, 0, &local_38, 1);
    }
    return;
}
