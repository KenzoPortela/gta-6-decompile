#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d3f5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"

void sub_142d3f5a0(struct s_142d3f5a0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v10;
    struct s_142d3f5a0_32 *v3;
    void *v7, *v8, *v9;

    if (a1->f0x64_8 == 1) {
        v1 = a1->f0x28_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    v6 = v4 & v5;
                    if (v6 == v5) {
                        v7 = (void *)v3->f0x0_64;
                        if (v7 != NULL) {
                            v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
                            v9 = *(ptr_u *)v8;
                            VTCALL(v9, 57)(v8, 1, v9, v6);
                        }
                    }
                }
            }
        }
    }
    v10 = sub_142d3f650(a1);
    a1->f0x65_8 = (a1->f0x65_8 & 0xfd) | ((uint8_t)v10 << 1);
    sub_142d3f860(a1); return;
}

int32_t sub_142d3f650(struct s_142d3f650_0 *a1)
{
    uint64_t rbx;
    uint8_t v1, v3, v5, v14;
    uint64_t v2, v7, v16, v18, v23;
    uint32_t v4, v6, v9, v10, v17, v20, v21;
    struct s_142d3f650_33 *v8;
    void *v11, *v13, *v22;
    struct s_1401a8c80_0 *v12;
    struct s_142d3f650_32 *v15;
    struct s_142d3f650_34 *v19;
    uint128_t v24;
    uint8_t local_39;

    v1 = a1->f0x65_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    v3 = v1 & 2;
    v4 = v3 == 0 ? (uint32_t)0 : 6;
    a1->f0x65_8 = v1 | 1;
    v5 = a1->f0x64_8;
    if (v5 == 1) {
        v6 = a1->f0x28_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            return 0;
        }
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            return 0;
        }
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
            return 0;
        }
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = *(ptr_u *)&g_14ab56e38;
            v13 = v11 + (uint32_t)v7 * v8->f0x8_32;
            local_39 = 1;
            if ((uint8_t)sub_1401a8c80(v12, v13, 0, v4, 1, 0, &local_39, 0) != 0) {
                v14 = local_39;
                v2 = (rbx & 0xffffffffffffff00) | v14;
                if (v14 != 0) {
                    return v2;
                }
                a1->f0x65_8 = a1->f0x65_8 & 0xfe;
                return v2;
            }
        }
    } else {
        if (v5 != 2) {
            return 0;
        }
        v15 = (struct s_142d3f650_32 *)a1->f0x50_64;
        if ((uint8_t)sub_1454b2fb0(v15) == 0 || v15->f0x4c_8 != 0) {
            a1->f0x65_8 = v1 & 0xfe;
        } else {
            v16 = sub_144edf270(v15);
            if ((int32_t)v16 < 0) {
                a1->f0x65_8 = v1 & 0xfe;
                return (rbx & 0xffffffffffffff00) | (v3 >> 1);
            }
            v17 = a1->f0x28_32;
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                if ((uint32_t)v16 <= v4) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
            if (v19 == NULL) {
                if ((uint32_t)v16 <= v4) {
                    return (v2 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v22 = (void *)((((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0);
            if ((uint32_t)v16 != 0 && v22 != NULL) {
                if (a1->f0x5c_f32 > 0.0f) {
                    v23 = (uint32_t)v16;
                    ((void (*)(FD_ANYARGS))sub_14067cee0)(v22, 0, 0,   &v24);
                    v2 = (v23 & 0xffffffffffffff00) | (uint8_t)(a1->f0x5c_f32 > (float)(int32_t)v16 / as_f32((uint32_t)v24));
                    if (as_f32((uint32_t)v24) > 0.0f) {
                        return v2;
                    }
                    v16 = v23;
                }
            }
            if ((uint32_t)v16 <= v4) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_142d3f860(struct s_142d3f860_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v7, v8;
    struct s_1454b2fb0_0 *v5;
    float v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    if (a1->f0x64_8 == 2) {
        sub_144fa06a0(a1, local_58);
        v1 = (void *)a1 + 64;
        v2 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.010000001f) {
            sub_144fa06a0(a1, local_58);
            *(uint128_t *)v1 = *(uint128_t *)local_58;
            v5 = (struct s_1454b2fb0_0 *)a1->f0x50_64;
            if ((uint8_t)sub_1454b2fb0(v5) != 0) {
                v6 = a1->f0x58_f32;
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
                *(uint32_u *)local_58 = 0x3f800000;
                *(uint32_u *)&local_58[20] = 0x3f800000;
                *(uint32_u *)&local_58[40] = 0x3f800000;
                *(uint128_t *)&local_58[48] = *(uint128_t *)v1;
                v7 = (uint128_t)as_u32(v6 * -0.5f);
                v8 = (uint128_t)as_u32(v6 * 0.5f);
                local_68 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                local_78 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                sub_144fd4870(v5, &local_78, &local_68, local_58);
            }
        }
    }
    return;
}
