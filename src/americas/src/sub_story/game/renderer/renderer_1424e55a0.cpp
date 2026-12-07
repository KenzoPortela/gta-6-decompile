#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e55a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"

void sub_1424e55a0(struct s_1424e55a0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30;
    struct s_1424e55a0_34 *v2, *v3;
    uint32_t v15, v31;
    void *v16, *v17, *v18;
    bool v29;

    v1 = as_f32(a5);
    if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v2 = (struct s_1424e55a0_34 *)a1->f0x8_64;
    v3 = v2 != NULL ? v2 : (struct s_1424e55a0_34 *)&g_1492e3330;
    v4 = v3->f0x5c_f32;
    v5 = v3->f0x50_f32;
    v6 = a3 * 9.549296f;
    v7 = f32_fma(9.549296f, a4, -v6);
    v8 = a1->f0x78_f32;
    v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))) * v7;
    v10 = v1 * 9.549296f * v8 / a1->f0x84_f32;
    v11 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), v7, v9);
    v12 = v9 + v6;
    v13 = as_f32(as_u32(a2) ^ 0x80000000);
    v14 = f32_max_x86(v13, a2);
    if (!(a2 >= v13)) {
        v15 = a1->f0xe4_32;
        if (v15 != -1) {
            v16 = (void *)a1->f0x28_64;
            v17 = ((char *)(v16)) + ((uint64_t)v15 << 2);
            goto L_b5;
        }
    }
    v18 = (void *)a1->f0x28_64;
    v17 = ((char *)(v18)) + ((uint64_t)a1->f0xe8_32 << 2);
    v16 = ((char *)(v18)) + ((uint64_t)(a1->f0xd4_32 - 1) << 2);
L_b5:
    v19 = f32_fma(-v11, v14, v12);
    v20 = *(float_u *)v17;
    v21 = *(float_u *)v16;
    v22 = f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20);
    if (!(f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) > 0.1f)) {
        v23 = v22;
    } else {
        v24 = v19 / v10;
        v23 = f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24);
    }
    if (v21 != v20 && a2 != 0.0f && a1->f0x58_f32 > 0.0f) {
        v25 = (v23 - v22) / (f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) - v22);
        v26 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25)));
    } else {
        v26 = 0.0f;
    }
    v27 = a1->f0xc8_f32;
    v28 = *(float_u *)&g_14abbef4c;
    if (!(v26 > v27)) {
        if (!(v27 > v26)) goto L_b19;
        v27 = v27 - v28;
        v29 = !(v26 > v27);
    } else {
        v27 = v27 + v28;
        v29 = !(v27 > v26);
    }
    a1->f0xc8_f32 = v27;
    if (!v29) {
        a1->f0xc8_f32 = v26;
        v27 = v26;
    }
L_b19:
    v30 = f32_fma(v27, v21 - v20, v20) * v8;
    a1->f0x84_f32 = v30;
    v31 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v30 >= 0.0f) << 2) + 228);
    a1->f0xc4_32 = v31;
    a1->f0xcc_32 = v31;
    a1->f0x60_32 = 0x3f800000;
    a1->f0xb8_f32 = v19;
    a1->f0xbc_f32 = v19;
    return;
}
