#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141284c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

int32_t sub_141284c80(struct s_141284c80_0 *a1)
{
    uint64_t rbx;
    struct s_141284c80_32 *v1;
    struct s_141284f30_0 *v2, *v3, *v5, *v7, *v9;
    uint32_t v4, v6, v8, v10, v17, v19;
    uint128_t v11, v12;
    float v13, v14;
    uint8_t v15, v16;
    struct s_141284c80_33 *v18;
    uint8_t local_48[16];

    sub_144ecf9d0(a1);
    v1 = (struct s_141284c80_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141284f30_0 *)sub_144ec2d10(v1->f0x9c_32);
        v3 = (struct s_141284f30_0 *)a1->f0x260_64;
        a1->f0x260_64 = (uint64_t)v2;
        if (v3 != v2) {
            if ((uint8_t)sub_144ec4150(v1->f0x9c_32) != 0) {
                sub_141284f10(v2, 0xea0151dc00000000, local_48);
                v4 = *(uint32_u *)local_48 | 0x140;
                *(uint32_u *)local_48 = v4;
                sub_141284f30(v2, 0xea0151dc00000000, v4);
                v5 = (struct s_141284f30_0 *)a1->f0x260_64;
                sub_141284f10(v5, 0xe83633c00000000, local_48);
                v6 = *(uint32_u *)local_48 | 0x140;
                *(uint32_u *)local_48 = v6;
                sub_141284f30(v5, 0xe83633c00000000, v6);
                v7 = (struct s_141284f30_0 *)a1->f0x260_64;
                sub_141284f10(v7, 0x281e61a500000000, local_48);
                v8 = *(uint32_u *)local_48 | 0x140;
                *(uint32_u *)local_48 = v8;
                sub_141284f30(v7, 0x281e61a500000000, v8);
                v9 = (struct s_141284f30_0 *)a1->f0x260_64;
                sub_141284f10(v9, 0x74d5e09100000000, local_48);
                v10 = *(uint32_u *)local_48 | 0x140;
                sub_141284f30(v9, 0x74d5e09100000000, v10);
                a1->f0x259_8 = a1->f0x259_8 | 1;
                rbx = v10;
            }
        }
        if ((a1->f0x258_8 & 4) != 0) {
            sub_144e40a00(sub_1450bb780(v1->f0x9c_32), local_48);
            v11 = *(uint128_t *)local_48;
            v12 = v_fmul32x4(v11, v11);
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > 3.4028235e38f)) goto L_b4;
        }
        sub_1403dd6f0(sub_144da0df0(v1->f0x9c_32));
    L_b4:
        v15 = a1->f0x258_8;
        v16 = v15;
        if ((v15 & 1) != 0) {
            if ((uint8_t)sub_144dc1de0(v1->f0x9c_32) == 0) {
                v17 = 1;
                sub_144ecf9b0();
                return v17;
            }
        }
        if ((v15 & 2) != 0) {
            if ((uint8_t)sub_144dc1fb0(v1->f0x9c_32) != 0) {
                v17 = 1;
                sub_144ecf9b0();
                return v17;
            }
        }
        if ((v15 & 8) != 0) {
            sub_1456b8b70(sub_144fe39f0(v1->f0x9c_32), 1);
            v16 = a1->f0x258_8;
        }
        if ((v16 & 0x40) != 0) {
            v18 = (struct s_141284c80_33 *)sub_144da0df0(v1->f0x9c_32);
            if (v18 != NULL) {
                v19 = atomic_or32((uint64_t)&v18->f0x14_32, 2);
            }
        }
    }
    VCALL(a1, 136)(a1);
    v17 = 0;
    sub_144ecf9b0();
    return v17;
}
