#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/task/ai_140fe98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1414d85a0(struct s_1405f0ff0_0 *a1, void *a2, void *a3, struct s_1414d85a0_3 *a4)
{
    struct class_14633dbb0 *v1;
    void *v2;
    uint8_t local_34[3];

    v1 = (struct class_14633dbb0 *)sub_144d9c140(8, 264);
    v2 = (void *)v1 + 16;
    *(uint16_u *)local_34 = a4->f0x0_16;
    *(uint8_t *)&local_34[2] = a4->f0x2_8;
    sub_1414d8640(v2, *(uint64_u *)a2, *(uint16_u *)a3, local_34);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_14633dbb0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1);
}

struct s_1414d8640_0 *sub_1414d8640(struct s_1414d8640_0 *a1, struct s_1414d8640_1 *a2, uint32_t a3, struct s_1414d8640_3 *a4)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_1414d8640_32 *v5;
    uint32_t v6, v7;
    uint16_t local_38;
    uint8_t local_28[16];

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (void *)a1 + 16;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 28) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 100) = 0;
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0xf2_8 = a4->f0x2_8;
    a1->f0xf0_16 = a4->f0x0_16;
    v2 = a2->f0x10_32;
    v3 = *(uint64_u *)&g_1498fa7d0;
    v4 = *(uint64_u *)&g_1498fa7d8;
    if (v3 == 0) {
        ((fn_t)v4)(local_28, v2, v2, a3);
    } else {
        local_38 = a3;
        ((fn_t)v4)(v3, local_28, v2);
    }
    sub_140fe98a0(v1, local_28);
    v5 = *(ptr_u *)&local_28[8];
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    return a1;
}
