#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d4b120.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/network/network_1430fded0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int8_t sub_143d4b120(struct s_143d4b120_0 *a1, struct s_144eb6c10_0 *a2)
{
    struct s_143d4b120_32 *v1, *v5;
    uint8_t v2, v6, v18;
    uint64_t v3, v12;
    void *v4, *v11;
    uint128_t v7;
    int32_t v8;
    struct s_143d4b120_33 *v9;
    uint32_t v10, v16, v19;
    struct s_143d4b120_35 *v13;
    struct s_143d4b120_34 *v14;
    uint16_t v15;
    bool v17;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143d4b120_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_64;
        if (v1->f0x5c_8 == 0) {
            if (v1->f0x5f_8 != 0) goto L_b18;
        } else {
            if (v1->f0x50_64 != 0) goto L_b18;
            if (v1->f0x5d_8 != 1) goto L_b18;
        }
        v4 = (void *)(v3 & 0xfffffffffffffff0);
        sub_141740300(v1);
        v1->f0x60_64 = (uint64_t)v4;
        v1->f0x10_32 = 0x41200000;
        v1->f0x24_8 = 0;
        v5 = (struct s_143d4b120_32 *)a1->f0x110_64;
        v6 = v5->f0x72_8;
        v1->f0x29_8 = v6;
        if (v5->f0x70_8 != 1) {
            v7 = (uint32_t)sub_1430fded0(v4, 2.0f, v6);
            VCALL(v4, 142)(v4, &local_48, 0);
            VCALL(v4, 138)(v4, &local_58, 0);
            local_78 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_48, local_58);
            if ((uint8_t)sub_140ce5ac0(a2, &local_78, local_68, &local_7c, 0, 0, 34, 0x7f7fffff) != 0) {
                v8 = local_7c;
                if (v8 < (int32_t)((uint32_t)sub_144eb6c10(a2) - 2)) {
                    v9 = (struct s_143d4b120_33 *)sub_144eb7050(a2, (uint32_t)(v8 + 1));
                    if (v9 != NULL) {
                        v1->f0x2c_32 = v9->f0x14_32;
                        *(uint128_t *)v1 = *(uint128_u *)v9;
                        v10 = *(uint32_u *)((void *)a2 + ((int64_t)v8 << 3));
                        v1->f0x30_32 = v10;
                        v11 = *(ptr_u *)&g_14a9e88c0;
                        v12 = (uint64_t)v10 & 0xffff;
                        if (v12 == 0xffff) {
                            v13 = NULL;
                        } else if ((uint32_t)v12 > 4799) {
                            v13 = NULL;
                        } else {
                            v14 = *(ptr_u *)(v11 + (v12 << 3) + 3120);
                            if (v14 == NULL) {
                                v13 = NULL;
                            } else {
                                v15 = v14->f0x8_16;
                                v16 = v10 >> 16;
                                v17 = v15 != 0;
                                v18 = v14->f0x48_16 != 0;
                                if (v16 >= v15 || (v17 | v18) == 0) {
                                    v13 = NULL;
                                } else {
                                    v13 = (struct s_143d4b120_35 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                                }
                            }
                        }
                        if (sub_144eb5520(v11, v13, v9) == 0) {
                            if (v13 == NULL) {
                                v19 = 0xffffffff;
                            } else {
                                v19 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v11 + ((uint64_t)v13->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(int16_t)v13->f0x26_16 << 5) + 4);
                            }
                            v1->f0x2c_32 = v19;
                        }
                        v1->f0x20_32 = 2;
                        sub_14126cf30(v1);
                    }
                }
            }
        } else {
            v1->f0x20_32 = 32;
            sub_14126cf30(v1);
        }
    L_b18:
        sub_14126d5f0(v1);
        if (v1->f0x5c_8 == 1) {
            sub_14126bd20(v1);
            if (v1->f0x5d_8 == 1) {
                sub_141272700(v1);
            }
        }
        v2 = v1->f0x50_64 != 0;
    }
    return v2;
}
