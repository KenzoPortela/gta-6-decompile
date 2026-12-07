#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548f480.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140bd3530.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14548f480(struct s_14548f480_0 *a1)
{
    uint32_t v1, v20, v27;
    uint64_t v2, v8, v9, v11, v12, v14, v15, v17, v19, v21, v22, v30, v33, v34, v35, v37, v39, v41, v42,
        v45, v47, v48, v49, v50;
    float v3, v6, v7, v13, v16, v18, v31, v32, v44, v46;
    struct s_1400b25e0_0 *v4;
    struct s_14548f480_33 *v5;
    void *v10, *v23, *v24, *v25, *v26, *v28, *v36;
    struct s_14548f480_34 *v29;
    struct s_14027f120_0 *v38;
    struct s_14027f120_0 *v40;
    struct s_1400b25e0_0 *v43;
    uint8_t local_bc[12];
    uint8_t local_ac[20];

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = sub_144e371c0(v1);
    v3 = *(float_u *)(v2 != 0 ? v2 + 84 : (uint64_t)&g_14abbef4c);
    v4 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v5 = (struct s_14548f480_33 *)a1->f0x6b8_64;
    if (v5 == NULL || v5->f0x173_8 != 1) {
        v6 = a1->f0x4130_f32 - v3;
        a1->f0x4130_f32 = v6;
        v7 = v6;
    } else {
        v7 = a1->f0x4130_f32;
    }
    if (0.0f >= v7) {
        v8 = a1->f0x4128_64;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        a1->f0x4128_64 = v9;
        *(float_u *)local_bc = (float)(int32_t)((uint32_t)v9 & 0x7fffff) * 1.1920929e-7f;
        sub_14017c310(v4, 0xb1cd0ad6, local_bc, 0x8000);
        v10 = (void *)a1->f0x6b0_64;
        if (v10 == NULL) {
            v11 = a1->f0x4128_64;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            a1->f0x4128_64 = v12;
            v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff), 5.9604645e-7f, 3.0f);
        } else {
            *(uint32_u *)local_bc = 0;
            if ((uint8_t)sub_14027f120(v4, 0x608ab0e3, local_bc) != 0) {
                *(uint32_u *)local_ac = 0;
                if ((uint8_t)sub_14027f120(v4, 0xf1adb95c, local_ac) == 0) {
                    v14 = (uint64_t)v10 + 292;
                    v15 = (uint64_t)v10 + 296;
                } else {
                    sub_1400b25e0(v4, 0x608ab0e3);
                    sub_1400b25e0(v4, 0xf1adb95c);
                    v14 = (uint64_t)local_bc;
                    v15 = (uint64_t)local_ac;
                }
            } else {
                v14 = (uint64_t)v10 + 292;
                v15 = (uint64_t)v10 + 296;
            }
            v16 = *(float_u *)v14;
            v17 = a1->f0x4128_64;
            v18 = (*(float_u *)v15 - v16) * 1.1920929e-7f;
            v19 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            a1->f0x4128_64 = v19;
            v13 = f32_fma((float)(int32_t)((uint32_t)v19 & 0x7fffff), v18, v16);
        }
        a1->f0x4130_f32 = v13;
        *(uint8_t *)local_bc = 1;
        sub_140264ac0(v4, 0x9e87ae36, local_bc, 0x8000);
        sub_140bd3520(a1);
    }
    v20 = a1->f0x414c_32;
    if (v20 == 0) {
        if (a1->f0x358_64 == 0) {
            return;
        }
        sub_140bd3530((void *)a1 + 0x4150); return;
    }
    v21 = 0;
    v22 = 0;
    v23 = (void *)&g_1463d5860;
    v24 = (void *)&g_1463d58a0;
    v25 = (void *)&g_1463d58c0;
    v26 = (void *)&g_1463d5880;
    v27 = v20;
    do {
        v28 = (void *)a1 + (v21 << 2);
        v29 = *(ptr_u *)(v28 + 9776);
        if (v29 == NULL || v29->f0x173_8 != 1) {
            v30 = (uint64_t)a1 + (v22 << 2) + 0x4134;
            v31 = *(float_u *)v30 - v3;
            *(float_u *)v30 = v31;
            v32 = v31;
        } else {
            v32 = *(float_u *)((void *)a1 + (v22 << 2) + 0x4134);
        }
        if (!(0.0f >= v32)) goto continue_b10;
        v33 = a1->f0x4128_64;
        *(ptr_u *)&local_bc[4] = v4;
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        a1->f0x4128_64 = v34;
        v35 = *(uint32_u *)v23;
        *(float_u *)local_bc = 1.1920929e-7f * (float)(int32_t)((uint32_t)v34 & 0x7fffff);
        sub_14017c310(v4, v35, local_bc, 0x8000);
        v36 = *(ptr_u *)(v28 + 9768);
        if (v36 != NULL) {
            v37 = *(uint32_u *)v24;
            v38 = *(ptr_u *)&local_bc[4];
            *(uint32_u *)local_bc = 0;
            *(uint64_u *)&local_ac[12] = v37;
            if ((uint8_t)sub_14027f120(v38, v37, local_bc) != 0) {
                v39 = *(uint32_u *)v25;
                v40 = *(ptr_u *)&local_bc[4];
                *(uint32_u *)local_ac = 0;
                *(uint64_u *)&local_ac[4] = v39;
                if ((uint8_t)sub_14027f120(v40, v39, local_ac) == 0) {
                    v41 = (uint64_t)v36 + 292;
                    v42 = (uint64_t)v36 + 296;
                } else {
                    v43 = *(ptr_u *)&local_bc[4];
                    sub_1400b25e0(v43, *(uint64_u *)&local_ac[12]);
                    sub_1400b25e0(v43, *(uint64_u *)&local_ac[4]);
                    v41 = (uint64_t)local_bc;
                    v42 = (uint64_t)local_ac;
                }
            } else {
                v41 = (uint64_t)v36 + 292;
                v42 = (uint64_t)v36 + 296;
            }
            v44 = *(float_u *)v41;
            v45 = a1->f0x4128_64;
            v46 = *(float_u *)v42 - v44;
            v47 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            a1->f0x4128_64 = v47;
            *(float_u *)((void *)a1 + (v22 << 2) + 0x4134) = f32_fma((float)(int32_t)((uint32_t)v47 & 0x7fffff), 1.1920929e-7f * v46, v44);
        } else {
            v48 = a1->f0x4128_64;
            v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
            a1->f0x4128_64 = v49;
            *(float_u *)((void *)a1 + (v22 << 2) + 0x4134) = f32_fma(5.9604645e-7f, (float)(int32_t)((uint32_t)v49 & 0x7fffff), 3.0f);
        }
        v4 = *(ptr_u *)&local_bc[4];
        v50 = *(uint32_u *)v26;
        *(uint8_t *)local_bc = 1;
        sub_140264ac0(v4, v50, local_bc, 0x8000);
        v27 = a1->f0x414c_32;
    continue_b10:
        v22 = v22 + 1;
        v21 = v21 + 46;
        v23 = v23 + 4;
        v24 = v24 + 4;
        v25 = v25 + 4;
        v26 = v26 + 4;
    } while (v22 < v27);
    if (a1->f0x358_64 == 0) {
        return;
    }
    sub_140bd3530((void *)a1 + 0x4150); return;
}
