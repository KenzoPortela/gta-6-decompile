#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452d88a0.h"

float class_1463ddb40::vf11()
{
    struct s_1404e5860_32 *v1;
    uint128_t v2, v3, v4, v17, v18, v19, v20;
    struct s_1404e5860_33 *v5;
    struct class_1462064e0 *v6, *v13, *v14;
    uint32_t v7, v11, v12, v16;
    uint8_t v8, v9;
    struct s_1404e5860_34 *v10;
    uint64_t v15;
    float v21;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    this->f0x752_8 = 1;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    v1 = (struct s_1404e5860_32 *)this->f0x768_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 1904);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_1451a1110(local_78);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_78, *(uint16_u *)&local_78[2]) != 0) {
        *(uint128_t *)(this->f0x7b0_64 + 64) = 0;
    }
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = (struct s_1404e5860_33 *)v1->f0x870_64;
    if (v5 == NULL) {
        v6 = (struct class_1462064e0 *)this->f0x7b0_64;
        v7 = 0x1ffff;
    } else {
        v8 = v5->f0x30_8;
        if (v8 != 3) {
            v9 = 0;
        } else {
            v9 = (uint8_t)sub_14527f5c0(v5, 0, 0, 0);
        }
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v11 = (uint32_t)(((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v8 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        v6 = (struct class_1462064e0 *)this->f0x7b0_64;
        if (v9 == 0 || v6->f0x7c_8 != 0 || v12 != v6->f0x78_32) {
            local_58 = v4;
            sub_1404e5ab0(v6, v5, &local_58);
            v7 = v12;
            goto L_b6;
        }
        v7 = v12;
    }
    v6->f0x68_8 = v6->f0x68_8 & 0xf7;
    v13 = (struct class_1462064e0 *)this->f0x7b0_64;
    local_68 = v4;
    v13->vt->vf2(v13, &local_68);
L_b6:
    v14 = (struct class_1462064e0 *)this->f0x7b0_64;
    if ((v14->f0x68_8 & 8) == 0) {
        v14->f0x78_32 = v7;
        v14 = (struct class_1462064e0 *)this->f0x7b0_64;
    }
    v15 = v14->f0x50_64;
    v16 = v14->f0x58_32;
    v1->f0x878_64 = v15;
    v1->f0x898_32 = v16;
    sub_1404e5aa0(v15, v16);
    v17 = *(uint128_t *)(((char *)((void *)this)) + 256);
    sub_144f8c5c0(local_78);
    v18 = v_fsub32x4(*(uint128_t *)&g_148527b20, *(uint128_u *)local_78);
    *(uint128_t *)&g_148527b20 = *(uint128_t *)local_78;
    v19 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) * *(float_u *)&g_14abbef54;
    if (1.0f > as_f32(as_u32(v21 - *(float_u *)&g_148564290) & 0x7fffffff)) {
        *(float_u *)&g_146c69808 = f32_min_x86(1.0f, as_f32(as_u32(v21 * 0.020833334f) & 0x7fffffff)) * *(float_u *)&g_1498d7844;
    }
    *(float_u *)&g_148564290 = v21;
    return v21;
}

void sub_1404e5aa0(uint64_t a1, uint32_t a2)
{
    *(uint64_u *)&g_149f148d8 = a1;
    *(uint32_u *)&g_149e5813c = a2;
    return;
}

void sub_1404e5ab0(struct class_1462064e0 *a1, struct s_1404e5ab0_1 *a2, void *a3)
{
    struct s_1404e5ab0_32 *v1;
    struct s_1404e5ab0_33 *v2;
    struct s_145051b60_1 *v3;
    uint128_t v4;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)(a2->f0x30_8 - 2) > 2) {
        return;
    }
    v1 = (struct s_1404e5ab0_32 *)sub_144e29d40(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1404e5ab0_33 *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (struct s_145051b60_1 *)v2->f0xc8_64;
    } else {
        v3 = NULL;
    }
    sub_1452d88a0(a1, v3, v1->f0x58_32, 0, 0, 0xffff);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    local_48 = v4;
    sub_14509eac0(a1, &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v4;
    *(uint8_t *)&g_1476d51f0 = 1;
    a1->f0x7c_8 = 0;
    a1->f0x68_64 = (a1->f0x68_64 & 0xfffffffffffffff7) | ((uint32_t)v1->f0x68_64 & 8);
    local_58 = *(uint128_t *)a3;
    a1->vt->vf2(a1, &local_58);
    *(uint8_t *)&g_1476d51f0 = 0;
    return;
}
