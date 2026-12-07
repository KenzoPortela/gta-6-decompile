#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145575530.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/system/system_144fe9d30.h"
#include "americas/src/sub_story/game/peds/peds_14506cf70.h"

uint64_t sub_145575530(struct s_145575530_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v8, v11, v16, v19, v23, v24, v25;
    struct s_145575530_32 *v3;
    struct s_144e6cf90_0 *v7;
    struct s_145575530_33 *v9, *v17;
    struct s_145575530_34 *v10;
    struct s_145575530_35 *v12;
    struct s_145575530_36 *v13, *v21;
    uint16_t v14, v22;
    struct s_144e6cf90_0 *v15;
    struct s_145575530_38 *v18;
    struct s_145575530_39 *v20;
    uint8_t local_68[14];
    uint8_t local_58[6];
    uint8_t local_50[16];

    sub_144e3ab00(a1, local_68, sub_143266480);
    v1 = *(uint32_u *)&g_14840a4f4;
    if (v1 == 0) {
        v2 = v1;
    } else {
        *(ptr_u *)&local_50[8] = (void *)g_14840a500 + (uint64_t)v1 * 1120;
        v3 = (struct s_145575530_32 *)g_14840a500;
        do {
            v4 = v3->f0x10c_32;
            if (v4 == 0) {
                v2 = v4;
                goto continue_b20;
            }
            v5 = 0;
            v2 = v4;
            do {
                v6 = v5 << 3;
                v7 = *(ptr_u *)(v3->f0x68_64 + v6);
                if (v7 == NULL) goto continue_b19;
                if (*(uint64_u *)(v3->f0x78_64 + v6) == 0) goto continue_b19;
                v8 = sub_144e6cf90(v7);
                v9 = (struct s_145575530_33 *)a1->f0x0_64;
                v10 = *(ptr_u *)((void *)v7 + ((uint64_t)(uint32_t)v8 << 3) + 64);
                v11 = a1->f0x8_64;
                v12 = (struct s_145575530_35 *)v10->f0x8_64;
                if (v9 == NULL) {
                    *(uint16_u *)&local_68[4] = v10->f0x16_16;
                    *(uint32_u *)local_68 = v10->f0x12_32;
                    ((fn_t)v11)(v12, local_68, 2, 0);
                } else {
                    *(uint16_u *)&local_58[4] = v10->f0x16_16;
                    *(uint32_u *)local_58 = v10->f0x12_32;
                    if (v11 != (uint64_t)sub_144fe9d30) {
                        if (v11 != (uint64_t)sub_14506cf70) {
                            ((fn_t)v11)(v9, v12, local_58, 2, 0);
                        } else {
                            sub_14506cf70(v9, v12, local_58, 2, 0);
                        }
                    } else {
                        *(uint16_u *)&local_68[12] = v10->f0x16_16;
                        *(uint32_u *)&local_68[8] = v10->f0x12_32;
                        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v13 = (struct s_145575530_36 *)v9->f0x0_64;
                            *(uint16_u *)&local_68[4] = v10->f0x16_16;
                            *(uint32_u *)local_68 = v10->f0x12_32;
                            sub_144da9b00(v13->f0x12190_32, v13->f0x12194_32, v12, local_68, 258);
                            v14 = *(uint16_u *)&local_68[12];
                            *(uint32_u *)local_50 = *(uint32_u *)&local_68[8];
                            *(uint16_u *)&local_50[4] = v14;
                            sub_144dbe2f0(v13, v12, local_50, 258);
                        }
                    }
                }
                v15 = *(ptr_u *)(v3->f0x78_64 + v6);
                v16 = sub_144e6cf90(v15);
                v17 = (struct s_145575530_33 *)a1->f0x0_64;
                v18 = *(ptr_u *)(*(uint64_u *)((void *)v15 + ((uint64_t)(uint32_t)v16 << 3)) + 40);
                v19 = a1->f0x8_64;
                v20 = (struct s_145575530_39 *)v18->f0x8_64;
                if (v17 == NULL) {
                    *(uint16_u *)&local_68[4] = v18->f0x16_16;
                    *(uint32_u *)local_68 = v18->f0x12_32;
                    ((fn_t)v19)(v20, local_68, 2, 0);
                } else {
                    *(uint16_u *)&local_58[4] = v18->f0x16_16;
                    *(uint32_u *)local_58 = v18->f0x12_32;
                    if (v19 != (uint64_t)sub_144fe9d30) {
                        if (v19 != (uint64_t)sub_14506cf70) {
                            ((fn_t)v19)(v17, v20, local_58, 2, 0);
                        } else {
                            sub_14506cf70(v17, v20, local_58, 2, 0);
                        }
                    } else {
                        *(uint16_u *)&local_68[12] = v18->f0x16_16;
                        *(uint32_u *)&local_68[8] = v18->f0x12_32;
                        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            v21 = (struct s_145575530_36 *)v17->f0x0_64;
                            *(uint16_u *)&local_68[4] = v18->f0x16_16;
                            *(uint32_u *)local_68 = v18->f0x12_32;
                            sub_144da9b00(v21->f0x12190_32, v21->f0x12194_32, v20, local_68, 258);
                            v22 = *(uint16_u *)&local_68[12];
                            *(uint32_u *)local_50 = *(uint32_u *)&local_68[8];
                            *(uint16_u *)&local_50[4] = v22;
                            sub_144dbe2f0(v21, v20, local_50, 258);
                        }
                    }
                }
                v2 = v3->f0x10c_32;
            continue_b19:
                v5 = v5 + 1;
            } while (v5 < (uint32_t)v2);
        continue_b20:
            v3 = (void *)v3 + 1120;
        } while ((uint64_t)v3 != *(uint64_u *)&local_50[8]);
    }
    if (*(uint8_t *)&g_14840d8e3 != 0) {
        v23 = *(uint64_u *)&g_1484063a0;
        v24 = a1->f0x0_64;
        v25 = a1->f0x8_64;
        if (v24 == 0) {
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            v2 = ((fn_t)v25)(v23, local_68, 2, 0);
        } else {
            *(uint32_u *)local_68 = 0xffffffff;
            *(uint16_u *)&local_68[4] = 0xffff;
            v2 = ((fn_t)v25)(v24, v23, local_68, 2, 0);
        }
    }
    return v2;
}
