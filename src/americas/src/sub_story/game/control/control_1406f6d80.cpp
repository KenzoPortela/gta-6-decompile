#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f6d80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140650860.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a340.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/peds/peds_14320b4f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

void sub_1406f6d80(struct s_1406f6d80_0 *a1)
{
    struct s_1406f6d80_32 *v1;
    uint8_t v2, v16, v18;
    uint64_t v3, v8, v12, v15, v19, v20;
    void *v4;
    uint128_t v5, v7, v17;
    float v6, v10;
    struct s_14017c310_0 *v9;
    uint32_t v11;
    struct s_1406f6d80_33 *v13;
    struct s_1406f6d80_34 *v14;
    struct s_140264ac0_0 *v21;
    uint8_t local_ed;
    uint32_t local_ec;
    uint8_t local_e8[92];

    v1 = (struct s_1406f6d80_32 *)a1->f0x120_64;
    v2 = a1->f0xe8_8;
    v3 = v1->f0x8_64;
    local_ec = 0;
    v4 = (void *)(v3 & 0xfffffffffffffff0);
    v5 = sub_1451289a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), ((struct s_1400016d0_33 *)(v4)), 2);
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f) || f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        v6 = as_f32((uint32_t)v5) * 0.2f;
        v7 = ~insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    } else {
        v7 = 0;
    }
    local_ed = 0;
    a1->f0xe8_8 = (uint8_t)sub_140650860(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, &local_ed);
    sub_14320b4f0(a1, v7, ((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, ((uint64_t)(&local_ec)));
    if (a1->f0xe9_8 != 0 || a1->f0xe8_8 == 1) {
        sub_14320b6e0(a1);
        sub_14320bce0(a1);
        v8 = sub_144e6ea40(*(uint32_u *)(((char *)(v4)) + 156));
        if (v8 != 0) {
            v9 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v8)));
            v10 = a1->f0xe0_f32;
            *(uint32_u *)local_e8 = ~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32);
            sub_14017c310(v9, 0xb1cff4a9, local_e8, 2);
        }
    }
    if (a1->f0xe9_8 == 1 && a1->f0xe8_8 == 0) {
        v11 = local_ec;
        v12 = sub_1424cbb60(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, v11);
        v13 = (struct s_1406f6d80_33 *)sub_144dd79f0(*(uint32_u *)(((char *)(v4)) + 156));
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_1406f6d80_34 *)v13->f0x11e8_64;
        }
        if (v12 == 0) {
            if (v14 != NULL && *(uint8_t *)(a1->f0x120_64 + 0x62be) <= 1) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
                v15 = sub_145156580(v14->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v14->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]);
                if ((uint8_t)v15 != 0) {
                    if (a1->f0xe8_8 != 0) {
                        v16 = 1;
                        a1->f0xe8_8 = v16 & 1;
                    } else {
                        v17 = *(uint128_t *)(((char *)((void *)v14)) + 176);
                        v18 = (uint32_t)(v_fcmp_ole32x4(0, v17) & v_fcmp_ole32x4(v17, (uint128_t)v11));
                        a1->f0xe8_8 = v18 & 1;
                    }
                }
            }
        } else {
            v19 = sub_140a9a340(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, &local_ed, v11, v12);
            a1->f0xe8_8 = (uint8_t)v19 & 1;
        }
    }
    v20 = sub_144e6ea40(*(uint32_u *)(((char *)(v4)) + 156));
    if (v20 != 0) {
        v21 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v20)));
        sub_140264ac0(v21, 0xede35495, ((char *)((void *)a1)) + 232, 0x8000);
        *(uint8_t *)local_e8 = a1->f0xe8_8 != 0 ? (uint32_t)local_ed : 0;
        sub_140264ac0(v21, 0x480dcc35, local_e8, 0x8000);
    }
    if (v2 != a1->f0xe8_8) {
        sub_140a00ca0(((struct s_140030170_0 *)(a1->f0x120_64 + 8144)));
    }
    return;
}
