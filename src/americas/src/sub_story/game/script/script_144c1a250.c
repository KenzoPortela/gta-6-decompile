#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_1458f1990.h"

void sub_144c1a250(struct s_144c1a250_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141c97ae0_0 *v2;
    uint8_t local_118[73];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452dd5f0(v1, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        sub_140d92eb0(local_118, a2, 3);
        *(uint8_t *)&local_118[72] = 1;
        sub_140d93a80(a1, local_118);
    } else {
        v2 = (struct s_141c97ae0_0 *)sub_1409cb820(a1);
        if (v2 != NULL) {
            sub_141c97ae0(v2, a2);
        }
        if (a2 == -1) {
            sub_144c1a2f0(a1, 0, 0); return;
        }
    }
    return;
}

__regs_t sub_144c1a2f0(struct s_144c1a2f0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t xmm0;
    struct s_144c1a2f0_32 *rax;
    uint32_t v1, v3;
    struct s_141c97ae0_0 *v2;
    struct s_144c1a2f0_33 *v4;
    uint64_t v5;
    uint8_t local_128[232];

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        rax = (struct s_144c1a2f0_32 *)sub_144fa1860(v1);
        if (rax != NULL && (rax->f0xe4f_8 & 8) != 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
    }
    v2 = (struct s_141c97ae0_0 *)((uint64_t (*)(FD_ANYARGS))sub_1409cb820)(a1,   &xmm0);
    if (v2 != NULL) {
        sub_141c97ae0(v2, 0xffffffff);
    }
    v3 = a1->f0x9c_32;
    rax = (struct s_144c1a2f0_32 *)sub_1452dd5f0(v3, 0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (a2 == 0) {
        v4 = (struct s_144c1a2f0_33 *)sub_144f3e9a0(v3, 0, 0xffffffff);
        if (v4 != NULL) {
            if ((uint8_t)sub_1452fec40(v4->f0xd0_32, v4->f0x1e0_64, 0) != 0) {
                rax = (struct s_144c1a2f0_32 *)((int32_t (*)(FD_ANYARGS))sub_1458f1990)(v4,   &xmm0);
                if ((uint8_t)(uint64_t)rax != 0) {
                    return __regs(  (uint64_t)rax,   xmm0);
                }
            }
        }
        sub_140d92eb0(local_128, 5, 3);
        *(uint32_u *)&local_128[228] = 0;
        *(uint8_t *)&local_128[72] = 1;
        ((void * (*)(FD_ANYARGS))sub_140d93a80)(a1, local_128,   &xmm0,   &rax);
    } else {
        rax = (struct s_144c1a2f0_32 *)sub_140d6b730(v3, 0, 0);
        if (rax != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_14573c3b0)(rax, 7,   &v5);
            if (a3 != 0) {
                return __tailcall(sub_14308b530(rax, 0.0f));
            }
            rax = (struct s_144c1a2f0_32 *)v5;
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
