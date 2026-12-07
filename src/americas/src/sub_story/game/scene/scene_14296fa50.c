#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296fa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/scene/scene_14296fbc0.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

uint64_t sub_14296fa50(struct s_14296fa50_0 *a1, float a2)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v9;
    struct s_14296fa50_32 *v3;
    int32_t v4;
    struct s_14296fa50_33 *v6;
    struct s_144f01450_0 *v7;
    void *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[20];
    uint8_t local_58[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14296fa50_32 *)sub_144da10f0(v2);
    if (v3 != NULL && (v3->f0x3c6_8 & 4) != 0) {
        v4 = v3->f0x3b8_32;
        if (v4 >= 1) {
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16 == 0x720000) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) goto L_b2;
            }
            v6 = (struct s_14296fa50_33 *)sub_144f3ea40(v3->f0x650_64, 114);
            if (v6 != NULL) {
                return (uint64_t)v6;
            }
        }
    }
L_b2:
    v6 = (struct s_14296fa50_33 *)sub_14099e5d0(a1->f0x20_32);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = (struct s_144f01450_0 *)sub_144f013e0(v2);
    if (v7 != NULL) {
        v8 = sub_145456240(v7);
        if (v8 != 0) goto L_b6;
    }
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, &local_88);
    v9 = v6->f0x174_32;
    v10 = (void *)v6->f0x178_64;
    local_a8 = local_88;
    v8 = sub_143027a80(v9, v10, &local_a8, 0);
L_b6:
    *(ptr_u *)local_70 = a1;
    *(uint64_u *)&local_70[8] = v8;
    *(ptr_u *)local_58 = local_70;
    *(ptr_u *)&local_58[8] = (void *)sub_14296fbc0;
    *(float_u *)&local_70[16] = a2;
    *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    v6 = (struct s_14296fa50_33 *)sub_1402e5b80(4, local_58);
    return (uint64_t)v6;
}
