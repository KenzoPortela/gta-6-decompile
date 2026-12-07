#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3c870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/peds/peds_1410432e0.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/stats/stats_1418b3210.h"
#include "americas/src/sub_story/game/peds/peds_141bdcfd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141c3c870(struct s_141c3c870_0 *a1, void *a2, uint128_t a3, struct s_1418b3210_1 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140872980_1 *v3;
    bool v4;
    uint128_t v5, v6, v7, v8;
    struct class_1463245e0 *v9;
    struct s_141c3c870_32 *v10, *v12, *v14;
    void *v11;
    uint64_t v13;
    struct class_1466cdac0 *v15;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = a5;
    sub_14121cb60(a1);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, a3);
    local_b8 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    local_c8 = *(uint128_t *)a2;
    sub_140872980(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(sub_1410432e0(&local_c8, local_a8, &local_b8))));
    v3 = (struct s_140872980_1 *)a1->f0x8_64;
    v4 = a4 == NULL;
    if ((v4 | (v3 == NULL)) == 0) {
        v5 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v6 = (uint32_t)v5;
        v7 = v_shuffle32x4(0, v5, 2, 2, 6, 6);
        v8 = v_shuffle32x4(v5, 0, 2, 2, 6, 6);
        local_d8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(0, v5, 1, 1, 5, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v7, v7, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(0, v_shuffle32x4(v5, 0, 1, 1, 5, 5)), v_shuffle32x4(v8, v8, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        local_e8 = *(uint128_t *)a2;
        sub_141bdcfd0(v3, a4, &local_e8, &local_d8, v1);
        sub_141bdd1a0(((void *)(a1->f0x8_64)));
    }
    v9 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v9 == NULL) {
        if (a1->f0x10_64 == 0) {
            a1->f0x18_8 = a1->f0x18_8 | 3;
            VCALL(a1, 3)(a1); return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v10 = (struct s_141c3c870_32 *)a1->f0x10_64;
        if (v10 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v10)), ((char *)((void *)a1)) + 16);
        }
        a1->f0x10_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v11 = ((char *)((void *)a1)) + 16;
    } else {
        ((struct class_1463245e0 *)(v9))->ctor();
        sub_140a410b0(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(v9)));
        v11 = ((char *)((void *)a1)) + 16;
    }
    v12 = ((struct class_1463245e0 *)(*(ptr_u *)v11));
    if (v12 == NULL) {
        a1->f0x18_8 = a1->f0x18_8 | 3;
        VCALL(a1, 3)(a1); return;
    }
    a1->f0x18_8 = a1->f0x18_8 | 4;
    v12->f0x10_32 = 0x1e72ad3b;
    v13 = sub_1417aaca0();
    v14 = (struct s_141c3c870_32 *)a1->f0x10_64;
    v14->f0x14_32 = v13;
    v15 = (struct class_1466cdac0 *)sub_144f97130(48);
    if (v15 != NULL) {
        v15->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
        *(uint128_t *)(((char *)((void *)v15)) + 16) = *(uint128_t *)a2;
        v15->f0x20_32 = v2;
    }
    v14->f0x18_64 = (uint64_t)v15;
    if (!v4) {
        local_f8 = *(uint128_t *)a2;
        sub_1418b3210(v14, a4, 0xffffffff, &local_f8, v1, v1);
        v14 = ((struct class_1463245e0 *)(*(ptr_u *)v11));
    }
    sub_1417aaa90(v14);
    a1->f0x18_8 = a1->f0x18_8 | 3;
    VCALL(a1, 3)(a1); return;
}
