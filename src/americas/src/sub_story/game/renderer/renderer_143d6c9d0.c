#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6c9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9a00.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/vfx/vfx_14528a840.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143d6c9d0(struct s_143d6c9d0_0 *a1, float a2)
{
    uint8_t v1;
    uint32_t v2, v8, v12, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v36;
    uint64_t v3, v30, v35;
    uint128_t v4, v6, v7, v21, v25, v34;
    float v5;
    struct s_143d6c9d0_33 *v9;
    int16_t v10;
    int64_t v11, v39;
    struct s_143d6c9d0_34 *v13;
    void *v20, *v24, *v31;
    struct s_143d6c9d0_36 *v32;
    struct s_1400746e0_0 *v33;
    struct s_143d6c9d0_37 *v37;
    int32_t v38, v40;
    struct s_143d6c9d0_38 *v41;
    uint32_t local_2c;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xfa_8;
    if (v1 > 8) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144eb3780(v2);
    if (v3 == 0) {
        return;
    }
    if (sub_144eb37f0(v3 + 64) == 0) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v2, v1,   &v4);
    v5 = as_f32((uint32_t)v4) * a2;
    v6 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 < as_f32((uint32_t)v6)), 0, 32), v6, insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v5)), 0, 32));
    if (v1 == 8) {
        v8 = v2;
    } else {
        v9 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
        v10 = v9->f0x100_16;
        local_2c = v10;
        if (v10 != -1) {
            v11 = (uint32_t)v10;
        } else {
            v12 = (int16_t)v9->f0xfe_16;
            local_2c = v12;
            v11 = v12;
        }
        if ((uint32_t)v11 == -1) {
            v13 = (struct s_143d6c9d0_34 *)sub_144fe37f0(v2);
            v14 = v13->f0x30_32;
            if (v14 == 0) goto L_b25;
            v15 = v14 - 1;
            v16 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = (void *)v13->f0x38_64;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = v19 >> 7;
            for (;;) {
                v23 = v22 & v15;
                v24 = v20 + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v16) goto continue_143d6cb6d;
                        v29 = (v23 << 4) | v28;
                        if (v29 == -1) goto L_b25;
                        v30 = v29 >> 4;
                        v31 = v20 + v30 * 144;
                        v32 = *(ptr_u *)(v13->f0x28_64 + ((uint64_t)*(uint32_u *)(v31 + ((uint64_t)(v28 & 0xf) << 3) + 20) << 3));
                        if (v32 == NULL) goto L_b25;
                        if (v32->f0xa4_32 == 0) goto L_b25;
                        v33 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v30, v16, v31);
                        sub_1400746e0(v33, v32->f0xa4_32, &local_2c);
                        v11 = local_2c;
                        v34 = 0x3f800000;
                        v35 = 5;
                        goto break_b9;
                    continue_143d6cb6d:
                        v36 = (v27 - 1) & v27;
                        v27 = v36;
                    } while (v27 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) goto L_b25;
                v22 = v23 + 1;
            }
        } else {
            v34 = 0xbf800000;
            v35 = 4;
        }
    break_b9:
        if ((f32_lessgreater(as_f32((uint32_t)v7), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v7), 3.4028235e38f)) && (int32_t)v11 >= 0) {
            sub_14528a840(a1, v11, v35, insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)v7) * *(float_u *)(a1->f0x20_64 + 536)), 0, 32), 1, 0, 1);
        }
    L_b25:
        v8 = a1->f0x9c_32;
    }
    v37 = (struct s_143d6c9d0_37 *)sub_14515d910(v8);
    if (v37 == NULL) {
        return;
    }
    v38 = v37->f0x94_32;
    if (v38 < 1) {
        return;
    }
    v39 = 0;
    v40 = v38;
    do {
        v41 = *(ptr_u *)(v37->f0x98_64 + (v39 << 3));
        if ((v41->f0x1198_8 & 8) != 0) {
            sub_145136380(v41, v7);
            v40 = v37->f0x94_32;
        }
        v39 = v39 + 1;
    } while (v39 < v40);
    return;
}

void sub_143d6cc60(struct s_143d6cc60_0 *a1, struct s_143d6cc60_1 *a2)
{
    uint64_t v1;
    int64_t v2;
    uint32_t v3;
    struct s_144da45d0_0 *v4;
    uint8_t local_1f98[24];
    uint8_t local_1f78[7400];

    __chkstk();
    v1 = VCALL(a2, 18)(a2);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1f98 = v1;
    *(uint64_u *)&local_1f98[16] = 154;
    *(uint64_u *)&local_1f78[7392] = 154;
    if ((int32_t)a1->f0x94_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        sub_144e2a2c0(*(uint64_u *)(a1->f0x98_64 + (v2 << 3)), local_1f98);
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x94_32);
    v3 = *(uint32_u *)&local_1f98[20];
    if (v3 != 0) {
        sub_144e2a370(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24), 1, local_1f78, v3, 1);
        v4 = (struct s_144da45d0_0 *)sub_14066f0d0(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_144da45d0(v4);
        }
    }
    return;
}

void sub_143d6cd30(struct s_143d6cd30_0 *a1)
{
    void *v1;
    struct s_143d6cd30_32 *v2;
    uint128_t v3;
    struct s_143d6cd30_33 *v4;
    uint8_t local_40[8];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_142362120(*(uint64_u *)&g_14a02d000, v1) == 0) {
        return;
    }
    a1->f0x184_8 = 1;
    v2 = (struct s_143d6cd30_32 *)sub_144ec2d10(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        sub_144ec2da0(v2, local_40, 0x74d5e09100000000);
        v3 = sub_144ec2d90(*(uint32_u *)local_40, *(uint32_u *)&local_40[4]);
        v4 = (struct s_143d6cd30_33 *)sub_145299c40(v2->f0x5c_32, v2->f0x60_64, 0x74d5e09100000000);
        if (v4 != NULL) {
            v3 = sub_144ec2d90(v4->f0x0_32, v4->f0x4_32);
        }
        sub_143d6c9d0(v1, v3);
    }
    sub_143d6cc60(a1, v1); return;
}
