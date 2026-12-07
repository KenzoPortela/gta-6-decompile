#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b58d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/peds/peds_141bef960.h"
#include "americas/src/sub_story/game/camera/camera_143695700.h"
#include "americas/src/sub_story/game/scene/scene_1436b5d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446956c0.h"
#include "americas/src/sub_story/game/control/control_14469d1f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1464aea20::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436b58d0_32 *v1;
    uint64_t v2, v3, v5, v16;
    uint32_t v4, v6, v13, v14, v19;
    struct s_1436b58d0_34 *v7;
    struct s_14469d1f0_0 *v8;
    float v9, v10;
    struct s_1436b58d0_33 *v11, *v12, *v22;
    void *v15, *v17;
    uint128_t v18, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30;
    uint32_t local_dc;
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1c0_32 = 12;
    a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
    v1 = (struct s_1436b58d0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 131) & 0x10) != 0 || (*(uint8_t *)(v2 + 271) & 0x10) != 0) {
                a2->f0x178_8 = 1;
            }
        }
    }
    v3 = *(uint64_u *)a3 + 156;
    v4 = *(uint32_u *)v3;
    v5 = sub_144ef6280(v4);
    if (v5 == 0) {
        v6 = v4;
    } else if ((*(uint8_t *)(v5 + 131) & 0x20) != 0 || (*(uint8_t *)(v5 + 271) & 0x20) != 0) {
        a2->f0x178_8 = 1;
        v6 = *(uint32_u *)v3;
    } else {
        v6 = v4;
    }
    v7 = (struct s_1436b58d0_34 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v7 = (struct s_1436b58d0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v7->f0x650_64)), 132);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    local_dc = 0xbf800000;
    if ((uint8_t)sub_1446956c0(((struct s_1436b5120_34 *)(v7)), &local_dc) == 0) {
        v8 = (struct s_14469d1f0_0 *)sub_1413c4a40(((struct class_146660100 *)(v7)));
        if (v8 != NULL) {
            if ((uint8_t)sub_14469d1f0(v8) != 0) {
                a2->f0x1c0_32 = 12;
                a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
            }
        }
    } else {
        a2->f0x1c0_32 = 16;
        a2->f0x168_8 = 1;
        v9 = as_f32(local_dc);
        v10 = *(float_u *)(((char *)((void *)v7)) + 2340);
        a2->f0x114_f32 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)(((char *)((void *)v7)) + 884)), insert128(0x40000000, as_u32(f32_fma(v9, 2.0f, -1.0f)), 0, 32), (uint128_t)as_u32(v9))), *(float_u *)(((char *)((void *)v7)) + 2344) - v10, v10);
    }
    a2->f0x17d_8 = 1;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    a2->f0x50_64 = (uint64_t)v11;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_d8)), v11);
    *(uint128_t *)a2 = *(uint128_t *)local_d8;
    a2->f0xd_64 = *(uint64_u *)&local_d8[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_c0)));
    a2->f0x30_64 = *(uint64_u *)&local_c0[24];
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    local_88 = *(uint128_t *)(((char *)((void *)v12)) + 112);
    sub_144dc3790(&local_88, local_d8);
    v7 = (struct s_1436b58d0_34 *)v12->f0x20_64;
    if (v7 == NULL) {
        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
        return (uint64_t)v7;
    }
    v13 = *(uint32_u *)(((char *)((void *)v7)) + 556);
    if (v13 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
        return (uint64_t)v7;
    }
    v14 = *(uint32_u *)&g_14a9e88f8;
    if (v14 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
        return (uint64_t)v7;
    }
    v15 = *(ptr_u *)&g_14a9e88f0;
    v16 = v13 % v14;
    v7 = ((struct s_140082570_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
    for (; v7 != NULL; v7 = ((struct s_140082570_33 *)(*(uint64_u *)(((char *)((void *)v7)) + 16)))) {
        if (*(uint32_u *)v7 != v13) continue;
        v17 = *(ptr_u *)(((char *)((void *)v7)) + 8);
        if (v17 == NULL) break;
        v18 = VCALL(v17, 8)(v17, v16, v14, v15);
        v19 = *(uint32_u *)&g_14a951450;
        v20 = sinf(v19);
        v21 = cosf(v19);
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        v23 = (uint32_t)v18;
        v7 = (struct s_1436b58d0_34 *)((struct s_141bef960_16 * (*)(FD_ANYARGS))sub_141bef960)(v22,   &v24);
        v25 = *(uint128_t *)(((char *)((void *)v22)) + 96);
        v26 = (uint128_t)as_u32(as_f32((uint32_t)v24) * 0.225f);
        v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        local_98 = *(uint128_t *)(((char *)((void *)v22)) + 112);
        v30 = rsqrtps(v29);
        sub_144dc3790(&local_98, &local_78);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 4, -1, -1), v21, 0, 1, -1, 4), v_shuffle32x4(v23, v23, 0, 0, 0, 0), local_78));
        break;
    }
    *(uint128_t *)(((char *)((void *)this)) + 1104) = *(uint128_t *)local_d8;
    return (uint64_t)v7;
}
