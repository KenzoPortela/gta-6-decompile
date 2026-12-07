#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140326640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e60d0.h"

int32_t sub_140326640(struct s_145049d20_0 *a1, uint32_t a2, struct s_140326640_2 *a3)
{
    struct s_140326640_32 *v1;
    uint128_t v2, v8, v19, v28;
    uint8_t v3;
    float v4, v30;
    uint64_t v5, v6, v12, v13, v21, v23, v27;
    uint32_t v7, v10, v11, v15, v16, v17, v18, v24, v26, v29, v31;
    void *v9;
    bool v14;
    int8_t v20;
    int32_t v22, v25;
    uint8_t local_88[16];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[29];

    a3->f0x4cc_32 = a3->f0x4cc_32 + 1;
    v1 = (struct s_140326640_32 *)((void * (*)(FD_ANYARGS))sub_144dd3550)(sub_144ddb100(0), a2, 236,   &v2);
    if (v1 == NULL) {
        return 0;
    }
    local_64 = 0xbf800000;
    local_60 = 0;
    local_68 = 0;
    v3 = v1->f0x8_8;
    if (v3 == 2) {
        v4 = v1->f0x14_f32;
        if (v4 >= 1.0f) {
            v1 = (struct s_140326640_32 *)1;
        } else {
            v5 = *(uint64_u *)&g_14ab7ef38;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v6;
            v1 = (struct s_140326640_32 *)(uint64_t)(v4 > (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f);
        }
    } else {
        if (v3 == 1) {
            v7 = v1->f0xc_32;
            if (v7 == 0) {
                return 0;
            }
            if ((uint8_t)sub_145049d20(a1, v7, (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x4d6_8, &local_64, 0xbf800000, (int16_t)(int8_t)a3->f0x4d4_8, &local_60, &local_68) == 0) {
                return 0;
            }
            v8 = local_64;
            if (v1->f0x12_8 != 0) {
                v8 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
            v9 = (void *)local_60;
            if (v9 != NULL) {
                v10 = v1->f0x1c_32;
                if (v10 == 0) {
                    return 0;
                }
                v11 = local_68;
                if (v11 == 0) {
                    return 0;
                }
                v12 = (uint64_t)v11 - 1;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(v9 + (v13 << 2)) == v10;
                    v1 = (struct s_140326640_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v14);
                    if (v14) {
                        return (uint64_t)v1;
                    }
                    if (v12 != v13) {
                        v13 = v13 + 1;
                    } else {
                        break;
                    }
                }
                return (uint64_t)v1;
            }
        } else {
            if (v3 != 0) {
                return 0;
            }
            v15 = *(uint32_u *)((void *)a3 + ((uint64_t)(a3->f0x4d6_8 == 2) << 2) + 1220);
            if (v15 == -1) {
                return 1;
            }
            v8 = insert128(v2, as_u32((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v15)), 0, 32);
        }
        *(uint64_u *)&local_58[4] = 0;
        *(uint8_t *)&local_58[28] = 0;
        *(uint64_u *)&local_58[20] = v_zext8to32x4(v1->f0x10_32);
        *(uint32_u *)local_58 = v8;
        v16 = v1->f0x1c_32;
        if (v16 == 0) {
            v17 = v1->f0x14_32;
            local_6c = v17;
            v18 = v1->f0x18_32;
            if (v18 == 0) {
                v19 = v17;
            } else {
                v20 = a3->f0x4d4_8;
                v21 = (__clobbered_r8 & 0xffffffffffffff00) | a3->f0x4d6_8;
                *(uint128_u *)local_88 = 0;
                if ((uint8_t)sub_145049d20(a1, v18, v21, &local_6c, v17, (int16_t)v20, *(uint64_u *)local_88, *(uint64_u *)&local_88[8]) == 0) {
                    return 0;
                }
                v19 = local_6c;
            }
            v22 = a3->f0x4cc_32;
            *(uint32_u *)&local_58[8] = (uint32_t)sub_1451e5c80(*(uint8_t *)((void *)a3 + v22 + 1152), *(uint32_u *)((void *)a3 + ((int64_t)v22 << 2) + 1024), v19);
            v23 = v22;
            v24 = v22;
        } else {
            *(uint8_t *)&local_58[28] = 1;
            *(uint32_u *)&local_58[8] = v16;
            v25 = a3->f0x4cc_32;
            v23 = v25;
            v24 = v25;
        }
        v26 = a3->f0x4a8_32;
        v27 = (v23 << 4) + (uint64_t)a3;
        if ((v26 >> (v24 & 0x1f)) & 1) {
            *(uint64_u *)(v27 + 4) = 0x4cbebc204cbebc20;
            *(uint32_u *)(v27 + 12) = 0;
            a3->f0x4a8_32 = ~((uint32_t)1 << ((uint8_t)v24 & 0x1f)) & v26;
            v28 = 0x4cbebc20;
            v29 = 0x4cbebc20;
        } else {
            v28 = *(uint32_u *)v27;
            v29 = *(uint32_u *)(v27 + 8);
        }
        v30 = as_f32((uint32_t)v8) - as_f32((uint32_t)v28);
        v31 = insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) != 100000000.0f), 0, 32) & insert128(v8, as_u32(v30), 0, 32);
        *(uint32_u *)&local_58[12] = v31;
        *(uint32_u *)&local_58[16] = v29;
        *(uint32_u *)v27 = v8;
        if ((f32_lessgreater(as_f32((uint32_t)v28), 100000000.0f) || f32_unordered(as_f32((uint32_t)v28), 100000000.0f)) && as_f32(as_u32(v30) & 0x7fffffff) > 0.0001f) {
            *(uint32_u *)(v27 + 8) = v31;
            *(uint32_u *)(v27 + 4) = v8;
        }
        v1 = (struct s_140326640_32 *)(uint64_t)(uint32_t)sub_1451e60d0(local_58);
    }
    return (uint64_t)v1;
}
