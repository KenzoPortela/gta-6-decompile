#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_1405e56d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/system/system_140f2e5b0.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea80.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/audio/audio_14180d080.h"
#include "americas/src/sub_story/game/stats/stats_141b59a00.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc75b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f7af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145863760.h"
#include "americas/src/sub_story/game/network/network_145863790.h"
#include "americas/src/sub_story/game/network/network_145863980.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9380.h"

void sub_141b58600(struct s_141b58600_0 *a1, uint8_t a2)
{
    uint16_t v1, v21, v33;
    uint8_t v2, v20;
    struct s_141b58600_32 *v3;
    uint32_t v4, v5, v14, v15, v16, v24, v26;
    struct s_141b58600_33 *v6;
    bool v7;
    int32_t v8, v10, v12, v13, v27, v28, v30, v31, v32;
    uint64_t v9, v11, v17, v25, v29, v35, v36, v38, v40, v41, v42;
    void *v18, *v19, *v22, *v23, *v34, *v37, *v39;
    uint16_t local_a2;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[40];
    uint128_t local_68;

    a1->f0x22d4_32 = 0;
    a1->f0x2434_32 = 0;
    a1->f0x2594_32 = 0;
    a1->f0x26f4_32 = 0;
    a1->f0x2854_32 = 0;
    a1->f0x29b4_32 = 0;
    a1->f0x2b14_32 = 0;
    a1->f0x2c74_32 = 0;
    a1->f0x2dd4_32 = 0;
    a1->f0x2f34_32 = 0;
    a1->f0x3094_32 = 0;
    a1->f0x31f4_32 = 0;
    a1->f0x3354_32 = 0;
    a1->f0x34b4_32 = 0;
    a1->f0x3614_32 = 0;
    a1->f0x3774_32 = 0;
    a1->f0x38d4_32 = 0;
    a1->f0x3a34_32 = 0;
    a1->f0x3b94_32 = 0;
    a1->f0x3cf4_32 = 0;
    a1->f0x3e54_32 = 0;
    a1->f0x3fb4_32 = 0;
    a1->f0x4114_32 = 0;
    a1->f0x4274_32 = 0;
    a1->f0x43d4_32 = 0;
    a1->f0x4534_32 = 0;
    a1->f0x4694_32 = 0;
    a1->f0x47f4_32 = 0;
    a1->f0x4954_32 = 0;
    a1->f0x4ab4_32 = 0;
    a1->f0x4c14_32 = 0;
    a1->f0x4d74_32 = 0;
    a1->f0x4ed4_32 = 0;
    a1->f0x5034_32 = 0;
    a1->f0x5194_32 = 0;
    a1->f0x52f4_32 = 0;
    a1->f0x5454_32 = 0;
    a1->f0x55b4_32 = 0;
    a1->f0x5714_32 = 0;
    a1->f0x5874_32 = 0;
    a1->f0x59d4_32 = 0;
    a1->f0x5b34_32 = 0;
    a1->f0x5c94_32 = 0;
    a1->f0x5df4_32 = 0;
    a1->f0x5f54_32 = 0;
    a1->f0x60b4_32 = 0;
    v1 = a1->f0x2170_16;
    sub_141b58bf0(((struct s_141b58bf0_0 *)(a1)));
    sub_141b58af0(a1);
    sub_141b590d0(a1);
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[16] = 0;
    *(ptr_u *)local_90 = (void *)&g_1466630b0;
    if (a1->f0x6140_64 != 0) {
        v2 = 1;
    } else {
        v3 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
        v4 = a1->f0x6128_32;
        v5 = v3->f0x80_32;
        if (v5 == 0) {
            v2 = 1;
        } else {
            v6 = ((struct s_141b58600_33 *)(*(ptr_u *)(v3->f0x78_64 + ((uint64_t)(v4 % v5) << 3))));
            v2 = 1;
            for (; v6 != NULL; v6 = ((struct s_141b58600_33 *)(v6->f0x199e0_64))) {
                v7 = v6->f0x0_32 != v4;
                v2 = v7;
                if (!v7) break;
            }
        }
        sub_141b58ef0(((struct s_141b58ef0_0 *)(a1)), ((struct class_1466630b0 *)(local_90)), v4);
    }
    local_a0 = (uint64_t)a1 + 8592;
    v8 = a1->f0x217c_32;
    if (v8 >= 1) {
        v9 = *(uint64_u *)&local_90[8];
        local_98 = v8 + 2;
        *(uint64_u *)&local_90[32] = v9;
        *(uint64_u *)&local_90[24] = mulhi_s32((uint32_t)v8, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v8 * 1431655766) >> 63);
        local_a2 = *(uint16_u *)&local_90[16];
        v10 = v8;
        v11 = 0;
        for (;;) {
            if (v10 < 1) goto continue_b31;
            v12 = a1->f0x2180_32;
            if (v12 < 1) goto continue_b31;
            local_94 = v11 * 9;
            v13 = v12;
            v14 = 0;
            do {
                if (v13 < 1) goto continue_b30;
                v15 = 0;
                do {
                    v16 = (v13 * (uint32_t)v11 + v14) * a1->f0x217c_32 + v15;
                    if (v16 >= v1) goto continue_b18;
                    v17 = (uint64_t)v16 * 240;
                    v18 = (void *)(a1->f0x2168_64 + v17);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 12))(v18, v16)   != 0) goto continue_b18;
                    if (a2 == 0) {
                        if (v2 != 0) goto L_b24;
                        v19 = (void *)a1->f0x2168_64;
                    } else {
                        v19 = (void *)a1->f0x2168_64;
                        v20 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(v19)) + v17 + 112))) & 7;
                        if (v2 != 0) {
                            if (v20 != 7) goto L_b24;
                            goto continue_b18;
                        }
                        if (v20 == 7) {
                            *(uint128_t *)(((char *)(v19)) + v17 + 112) = 0;
                            goto continue_b18;
                        }
                    }
                    v21 = local_a2;
                    v22 = *(ptr_u *)&local_90[32];
                    local_68 = *(uint128_t *)(((char *)(v19)) + v17 + 112);
                    if (__builtin_expect(!!((uint8_t)sub_141b58a90(((uint64_t)(&local_68)), v22, v21) == 0), 1)) {
                        v23 = (void *)a1->f0x2168_64;
                        *(uint128_t *)(((char *)(v23)) + v17 + 112) = 0;
                        goto continue_b18;
                    }
                L_b24:
                    if (local_98 < 5) {
                        v24 = 0;
                        v25 = 0;
                    } else {
                        v26 = v14 / *(uint32_u *)&local_90[24];
                        if ((int32_t)v26 < 2) {
                            v25 = v26;
                        } else {
                            v25 = 2;
                        }
                        v27 = v15 / *(uint32_u *)&local_90[24];
                        if (v27 < 2) {
                            v24 = v27;
                        } else {
                            v24 = 2;
                        }
                    }
                    v28 = (uint32_t)(v25 * 3) + (v24 + local_94);
                    *(uint32_u *)(a1->f0x2168_64 + v17 + 216) = v28;
                    v29 = local_a0 + (int64_t)v28 * 352 + 324;
                    *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                continue_b18:
                    v30 = a1->f0x2180_32;
                    v31 = v15 + 1;
                    v13 = v30;
                    v15 = v31;
                } while ((int32_t)v15 < v13);
                v10 = a1->f0x217c_32;
                v13 = v30;
            continue_b30:
                v32 = v14 + 1;
                v14 = v32;
            } while ((int32_t)v14 < v10);
        continue_b31:
            if ((uint32_t)v11 != 3) {
                v11 = (uint32_t)v11 + 1;
            } else {
                break;
            }
        }
    }
    sub_141b593a0(a1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (a1->f0x6165_8 > 36) {
            v34 = *(ptr_u *)&local_90[8];
            v33 = *(uint16_u *)&local_90[16];
            v35 = 36;
            for (;;) {
                v36 = v35 * 352;
                v37 = *(ptr_u *)(local_a0 + v36 + 312);
                if (v37 != NULL) {
                    if ((uint8_t)sub_145863980(v37, v34, v33) == 0) {
                        v38 = v36 + local_a0;
                        v39 = (void *)(v38 + 24);
                        if (*(uint16_u *)v39 != 0) {
                            v40 = 0;
                            v41 = 112;
                            do {
                                v40 = v40 + 1;
                                *(uint128_t *)(*(uint64_u *)(v38 + 16) + v41) = 0;
                                v41 = v41 + 240;
                            } while (v40 < *(uint16_u *)v39);
                        }
                    }
                }
                v35 = v35 + 1;
                if (v35 >= a1->f0x6165_8) break;
            }
        }
    }
    sub_141b58d60(a1);
    sub_141b58b00(a1);
    if (*(uint16_u *)&local_90[18] != 0) {
        v42 = *(uint64_u *)&local_90[8];
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    return;
}

int8_t sub_141b58a90(uint64_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a3 == 0) {
        return 0;
    }
    v1 = (uint32_t)a3 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(((char *)(a2)) + v2) + 24);
        if (v3 == NULL) goto continue_b4;
        v4 = VCALL(v3, 8)(v3, a1);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
    continue_b4:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}

void sub_141b58af0(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 0x6165) = *(uint8_t *)(((char *)(a1)) + 0x6166) + 36;
    return;
}

void sub_141b58b00(struct s_141b58b00_0 *a1)
{
    struct s_141b58b00_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v7;
    uint16_t v4;
    struct s_141b58b00_33 *v5;
    uint32_t local_3c;
    uint8_t local_38[24];

    a1->f0x2160_64 = 0;
    v1 = (struct s_141b58b00_32 *)a1->f0x6140_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x2b60_32;
        v3 = sub_14142e6b0(a1, ((uint64_t)(sub_144f57870(v2))));
        if ((uint32_t)v3 < a1->f0x6165_8 && (((v2 & 0xffff0000) == 0xfffc0000) | ((v2 & 0x30000) != 0)) == 0) {
            v4 = v2 >> 16;
            v5 = (struct s_141b58b00_33 *)sub_14142e670(a1, (uint32_t)v3);
            sub_144d9d8a0(v4, &local_3c);
            v6 = local_3c - 1;
            if (v6 < v5->f0x8_16) {
                v7 = v6;
                a1->f0x2160_64 = (uint64_t)(uint32_t)v7 * 240 + v5->f0x0_64;
                return;
            }
        }
    }
    sub_1405e56d0(a1, local_38);
    v7 = sub_14142e6f0(a1, ((struct s_14005d3e0_0 *)(local_38)));
    if ((uint32_t)v7 >= a1->f0x2170_16) {
        return;
    }
    v5 = ((struct s_140038110_0 *)(((char *)((void *)a1)) + 8552));
    a1->f0x2160_64 = (uint64_t)(uint32_t)v7 * 240 + v5->f0x0_64;
    return;
}

void sub_141b58bf0(struct s_141b58bf0_0 *a1)
{
    struct s_141b58bf0_32 *v1;
    int32_t v2, v5, v6, v9, v18, v19, v20, v21;
    uint64_t v3, v12, v13;
    void *v4;
    float v7, v10;
    uint128_t v8, v14, v15, v16;
    uint8_t v11, v17;

    a1->f0x6166_8 = 0;
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_149e58198));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = a1->f0x1dcc_f32;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 7808);
    v9 = v1->f0x8_32;
    v10 = v7 * v7;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(v1->f0x0_64 + v9 * (uint32_t)v3 + 392);
        if (v12 != 0) {
            v13 = ((uint64_t)(sub_1450e7610(((void *)(v12)))));
            v14 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)(v13 + 16), *(uint128_u *)v13), v_fneg32x4(v8));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (((v11 < 10) & (v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))) == 1) {
                v17 = v11 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v11 << 3) + 0x60d0) = v12;
                a1->f0x6166_8 = v17;
                v11 = v17;
            }
        }
        v18 = v3 + 1;
        v19 = v2 > v18 ? v2 : v18;
        v20 = v19 - 1;
        for (;;) {
            if (v20 == (uint32_t)v3) {
                v3 = v19;
                break;
            }
            v21 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v21;
                break;
            }
            v3 = v21;
        }
    } while ((uint32_t)v3 != v2);
    return;
}

void sub_141b58d60(struct s_141b58d60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v6, v7, v8, v9, v16, v17;
    void *v4, *v5, *v10, *v18, *v19;
    int32_t v11;
    uint128_t v12, v13, v14;
    uint8_t v15;
    uint8_t local_3f8[32];
    uint8_t local_3d8[200];
    uint8_t local_308[736];

    v1 = a1->f0x2170_16;
    memset(local_308, 0, 736);
    *(v256_u *)&local_3d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3d8[168] = v256(0, 0, 0, 0);
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 240;
        v3 = 0;
        do {
            v4 = (void *)(a1->f0x2168_64 + v3);
            v5 = ((char *)(v4)) + 216;
            if (__builtin_expect(!!(*(uint32_u *)v5 < 36), 0)) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v4, 5)(v4))), local_3d8);
                v6 = *(int32_u *)v5;
                v7 = (uint64_t)local_3f8 + (v6 << 2) + 48;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                v8 = (uint64_t)local_3f8 + (v6 << 4) + 240;
                *(uint128_t *)v8 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)local_3d8);
            }
            v3 = v3 + 240;
        } while (v2 != v3);
    }
    v9 = 0;
    v10 = ((char *)((void *)a1)) + 8592;
    do {
        v11 = *(uint32_u *)(local_3f8 + v9 + 48);
        if (__builtin_expect(!!(v11 > 0), 0)) {
            v12 = (uint128_t)as_u32((float)v11);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rcpps(v13);
            *(uint128_t *)v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), *(uint128_u *)(local_3f8 + (v9 << 2) + 240));
        }
        v9 = v9 + 4;
        v10 = ((char *)(v10)) + 352;
    } while (v9 != 144);
    v15 = a1->f0x6165_8;
    if (__builtin_expect(!!(v15 <= 36), 1)) {
        return;
    }
    v16 = (uint64_t)v15 * 352 - 0x3180;
    v17 = 0;
    for (;;) {
        v18 = ((char *)((void *)a1)) + v17;
        v19 = *(ptr_u *)(((char *)(v18)) + 0x5448);
        if (v19 != NULL) {
            *(uint128_t *)(((char *)(v18)) + 0x5310) = *(uint128_t *)(((char *)(v19)) + 32);
        }
        v17 = v17 + 352;
        if (v16 == v17) break;
    }
    return;
}

void sub_141b58ef0(struct s_141b58ef0_0 *a1, struct class_1466630b0 *a2, uint32_t a3)
{
    float v1;
    uint64_t v2, v5, v6, v9, v11, v15, v17;
    uint16_t v3, v8, v14;
    void *v4, *v10, *v16;
    struct s_141b58ef0_36 *v7;
    struct s_141b58ef0_34 *v12;
    struct s_141b58ef0_35 *v13;
    uint8_t local_270[20];
    uint8_t local_258[104];

    *(uint64_u *)&local_270[8] = 0;
    *(uint32_u *)&local_270[16] = 0;
    *(ptr_u *)local_270 = (void *)&g_1466630b0;
    v1 = a1->f0x1dcc_f32;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_258[32] = *(uint128_t *)(((char *)((void *)a1)) + 7808);
    *(float_u *)&local_258[48] = v1;
    *(uint32_u *)&local_258[52] = !(0.0f >= v1);
    *(uint8_t *)&local_258[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76f5c;
    *(uint32_u *)&local_258[88] = 109;
    *(uint128_u *)&local_258[72] = 0;
    *(uint128_u *)&local_258[60] = 0;
    *(uint32_u *)&local_258[64] = 8192;
    *(uint32_u *)&local_258[92] = 2;
    *(uint64_u *)&local_258[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_258)), local_270);
    v3 = *(uint16_u *)&local_270[16];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_270[8];
        v5 = (uint32_t)v3 << 3;
        if (a3 == 0) {
            v6 = 0;
            do {
                v7 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                if (sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 45) == 0) goto continue_b17;
                v8 = a2->f0x10_16;
                if (v8 != a2->f0x12_16) {
                    v9 = v8;
                } else {
                    sub_145ef9380(((struct s_140123730_33 *)(((char *)((void *)a2)) + 8)), (uint64_t)v8 + 16, v8);
                    v9 = a2->f0x10_16;
                }
                v10 = (void *)a2->f0x8_64;
                a2->f0x10_16 = v9 + 1;
                *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v7;
            continue_b17:
                v6 = v6 + 8;
            } while (v5 != v6);
        } else {
            v11 = 0;
            do {
                v12 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v4)) + v11)));
                v13 = (struct s_141b58ef0_35 *)sub_144f93d60(v12->f0x24_32, ((void *)(v12->f0x28_64)), 45);
                if (v13 == NULL || v13->f0x18_32 != a3) goto continue_b10;
                v14 = a2->f0x10_16;
                if (v14 != a2->f0x12_16) {
                    v15 = v14;
                } else {
                    sub_145ef9380(((struct s_140123730_33 *)(((char *)((void *)a2)) + 8)), (uint64_t)v14 + 16, v14);
                    v15 = a2->f0x10_16;
                }
                v16 = (void *)a2->f0x8_64;
                a2->f0x10_16 = v15 + 1;
                *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v15 << 3)) = v12;
            continue_b10:
                v11 = v11 + 8;
            } while (v5 != v11);
        }
    }
    if (*(uint16_u *)&local_270[18] != 0) {
        v17 = *(uint64_u *)&local_270[8];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    return;
}

void sub_141b590d0(struct s_141b590d0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v11, v12, v13, v16, v18, v23;
    uint64_t v8, v9, v17, v19, v24, v27, v30;
    struct s_141b590d0_32 *v10;
    float v14, v15, v28, v31;
    uint32_t v20, v21, v25, v33, v34;
    int32_t v22, v26;
    void *v29, *v32;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = sub_14142ea80();
    if (__builtin_expect(!!(a1->f0x6166_8 == 0), 1)) {
        return;
    }
    v2 = a1->f0x1dcc_32;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 7808), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v4 = (uint32_t)v3;
    v5 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    local_f8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = 0;
    for (;;) {
        v9 = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3) + 0x60d0);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = (struct s_141b590d0_32 *)sub_1450e7610(((void *)(v9)));
            v11 = *(uint128_t *)v10;
            v12 = *(uint128_t *)(((char *)((void *)v10)) + 16);
            v13 = a1->f0x217c_32;
            v14 = v10->f0x4_f32;
            v15 = v10->f0x14_f32;
            v16 = v_ftosi_rtz32x4(v_fmul32x4(v7, v_fsub32x4(v_shuffle32x4(v12, v11, 5, 1, -1, -1), v5)));
            v17 = ~v_slt32x4(v16, u128(0xffffffff00000000, 0xffffffff00000000)) & v_smin32x4(insert128(v16, (uint32_t)(v16 >> 32) + 1, 32, 32), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
            v18 = a1->f0x2180_32;
            local_108 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            local_e8 = v_fmul32x4(v_fadd32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = sub_14142e6f0(a1, ((struct s_14005d3e0_0 *)(&local_e8)));
            v21 = a1->f0x2180_32;
            v20 = a1->f0x217c_32;
            v22 = (int32_t)v19 / (int32_t)(v20 * v21);
            if ((int32_t)v17 < (int32_t)(uint32_t)(v17 >> 32)) {
                v23 = v_ftosi_rtz32x4(v_fmul32x4(v7, v_fsub32x4(v_shuffle32x4(v11, v12, 0, 4, -1, -1), local_f8)));
                v24 = ~v_slt32x4(v23, u128(0xffffffff00000000, 0xffffffff00000000)) & v_smin32x4(insert128(v23, (uint32_t)(v23 >> 32) + 1, 32, 32), local_108);
                if ((int32_t)v24 < (int32_t)(uint32_t)(v24 >> 32)) {
                    v25 = v8 + 36;
                    v26 = v17;
                    v27 = (v22 * v20 + (uint32_t)v17) * v21;
                    do {
                        v28 = f32_fma(as_f32((uint32_t)v1), (float)v26, as_f32((uint32_t)v5));
                        if (!(v15 > v28 + as_f32((uint32_t)v1)) || !(v28 >= v14)) goto continue_141b59377;
                        v29 = (void *)a1->f0x2168_64;
                        v30 = (uint32_t)v24;
                        do {
                            v31 = f32_fma(as_f32((uint32_t)v1), (float)(int32_t)v30, as_f32((uint32_t)v3));
                            if (v31 >= as_f32((uint32_t)v11) && as_f32((uint32_t)v12) > v31 + as_f32((uint32_t)v1)) {
                                v32 = ((char *)(v29)) + (uint64_t)(uint32_t)(v27 + v30) * 240;
                                *(uint32_u *)(((char *)(v32)) + 216) = v25;
                                *(uint8_t *)(((char *)(v32)) + 236) = 1;
                            }
                            v33 = (uint32_t)v30 + 1;
                            v30 = v33;
                        } while ((uint32_t)(v24 >> 32) != v33);
                    continue_141b59377:
                        v34 = v26 + 1;
                        v26 = v34;
                        v27 = (uint32_t)v27 + v21;
                    } while ((uint32_t)v26 != (uint32_t)(v17 >> 32));
                }
            }
        }
        v8 = v8 + 1;
        if (v8 >= a1->f0x6166_8) break;
    }
    return;
}

void sub_141b593a0(struct s_141b593a0_0 *a1)
{
    uint128_t xmm8;
    uint64_t v1, v2, v7, v11, v12, v13, v14, v25, v30;
    struct s_141b593a0_33 *v3;
    void *v4, *v9, *v10, *v22, *v23, *v26, *v27, *v28, *v31, *v32;
    struct s_141b593a0_34 *v5;
    int32_t v6, v20;
    bool v8;
    uint128_t v15, v16, v17;
    uint32_t v18;
    struct s_145338810_0 *v19;
    struct s_141b59a00_0 *v21;
    uint16_t v24, v29;
    uint8_t local_3e8[96];
    uint128_t local_388;
    uint8_t local_378[21];
    uint8_t local_358[21];
    uint8_t local_340[74];
    uint8_t local_2e8[21];
    uint8_t local_2d0[69];
    uint8_t local_288[16];
    uint8_t local_240[132];
    uint8_t local_1b8[132];
    uint8_t local_130[132];

    if (a1->f0x6166_8 == 0) {
        return;
    }
    *(ptr_u *)&local_3e8[40] = a1;
    *(ptr_u *)&local_3e8[72] = ((char *)((void *)a1)) + 8592;
    v1 = 0;
    for (;;) {
        v2 = v1 + 36;
        v3 = ((struct s_141b593a0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v1 << 3) + 0x60d0)));
        *(uint64_u *)&local_3e8[64] = v1;
        v4 = (void *)(v2 * 352 + *(uint64_u *)&local_3e8[72]);
        *(uint64_u *)&local_3e8[88] = v2;
        sub_1453f7b30(((struct s_1453f7b30_0 *)(v4)));
        if (v3 != NULL) {
            v5 = (struct s_141b593a0_34 *)v3->f0xc8_64;
            *(ptr_u *)(((char *)(v4)) + 312) = v3;
            *(uint32_u *)&local_240[128] = 0;
            *(uint32_u *)&local_130[128] = 0;
            if (v5 != NULL) {
                sub_14180d360(((struct s_14180d360_0 *)(v5)), 0, ((struct s_140096f50_193 *)(local_240)));
                sub_14180d360(((struct s_14180d360_0 *)(v5)), 1, ((struct s_140096f50_193 *)(local_130)));
                v6 = *(uint32_u *)&local_240[128];
                if (v6 >= 1) {
                    v7 = 0;
                    do {
                        sub_145863760(((struct s_1400b1370_33 *)(v4)), ((struct s_140032130_34 *)(*(uint64_u *)(local_3e8 + (v7 << 3) + 424))));
                        v7 = v7 + 1;
                    } while ((uint64_t)v6 != v7);
                    *(uint8_t *)(((char *)(v4)) + 340) = 1;
                    goto L_b9;
                }
            }
            v8 = *(int32_u *)&local_130[128] < 1;
            *(uint8_t *)(((char *)(v4)) + 340) = v8;
            if (!v8) goto L_b27;
        L_b9:
            if (v5->f0x114_32 < 2) goto L_b24;
            v9 = ((char *)(v4)) + 16;
            v10 = ((char *)(v4)) + 32;
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_3e8[56] = v9;
            *(ptr_u *)&local_3e8[48] = v10;
            *(uint64_u *)&local_3e8[80] = v11 + 5192;
            v12 = 1;
            v13 = 96;
            do {
                *(uint32_u *)&local_1b8[128] = 0;
                sub_141b598c0(v5, (uint32_t)v12, ((struct s_140096f50_193 *)(local_1b8)));
                v14 = v5->f0x118_64 + v13;
                v15 = *(uint128_t *)(v14 - 16);
                v16 = *(uint128_t *)v14;
                sub_145071840(((struct s_1400ff690_0 *)(local_288)));
                ((struct class_1466c7160 *)((struct class_1466c7160 *)local_378))->ctor();
                *(ptr_u *)local_378 = (void *)&g_14652e540;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_3e8[80] == 0) {
                    *(uint32_u *)&local_378[16] = 0;
                }
                *(uint8_t *)&local_378[20] = 0;
                v17 = v_fmul32x4(v_fadd32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                sub_145072400(((struct s_1400ff690_0 *)(local_358)), ((struct s_1404e9720_34 *)(local_288)));
                *(ptr_u *)local_378 = (void *)&g_14652e5e0;
                *(uint8_t *)&local_340[40] = 0;
                *(uint128_t *)&local_340[56] = 0;
                *(uint16_u *)&local_340[72] = 0xffff;
                sub_145071840(((struct s_1400ff690_0 *)(local_2e8)));
                v18 = *(uint64_u *)&local_3e8[88];
                *(uint32_u *)&local_2d0[40] = 0x3d6addac;
                *(uint128_u *)&local_2d0[44] = v_eq32x4(xmm8, xmm8);
                *(uint8_t *)&local_2d0[60] = 0;
                *(uint32_u *)&local_2d0[64] = 0;
                *(uint32_u *)&local_2d0[48] = v18;
                *(uint8_t *)&local_2d0[68] = 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0) {
                    *(uint8_t *)&local_378[20] = *(uint8_t *)&local_378[20] | 1;
                } else {
                    v19 = (struct s_145338810_0 *)VCALL(local_378, 4)(local_378, local_288);
                    *(uint128_t *)local_288 = v17;
                    sub_145338810(v19, local_288);
                    v20 = *(uint32_u *)&local_1b8[128];
                    *(uint128_t *)&local_340[56] = v17;
                    if (v20 < 1) {
                        *(uint8_t *)&local_378[20] = *(uint8_t *)&local_378[20] | 1;
                    } else {
                        v21 = ((struct s_1405e53a0_0 *)(*(ptr_u *)&local_3e8[40]));
                        *(uint32_u *)local_288 = 0xffffffff;
                        local_388 = v17;
                        sub_145863790(v21, &local_388, local_288);
                        v22 = ((char *)(v4)) + 324;
                        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                    }
                }
                v23 = ((char *)(v4)) + 24;
                v24 = *(uint16_u *)v23;
                if (v24 == *(uint16_u *)(((char *)(v4)) + 26)) {
                    sub_141cc7700(((void *)(*(uint64_u *)&local_3e8[56])), (uint64_t)v24 + 16, v24);
                    v25 = *(uint16_u *)v23;
                } else {
                    v25 = v24;
                }
                v26 = *(ptr_u *)v9;
                *(uint16_u *)v23 = v25 + 1;
                v27 = ((char *)(v26)) + (uint64_t)(uint16_t)v25 * 240;
                *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)&local_378[16];
                *(uint8_t *)(((char *)(v27)) + 20) = *(uint8_t *)&local_378[20];
                *(uint128_t *)(((char *)(v27)) + 32) = *(uint128_t *)local_358;
                *(uint64_u *)(((char *)(v27)) + 45) = *(uint64_u *)&local_358[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v27)) + 56)), ((struct s_1400028d0_0 *)(local_340)));
                *(uint64_u *)(((char *)(v27)) + 80) = *(uint64_u *)&local_340[24];
                *(uint16_u *)(((char *)(v27)) + 128) = *(uint16_u *)&local_340[72];
                *(v256_u *)(((char *)(v27)) + 96) = *(v256_u *)&local_340[40];
                *(uint128_t *)(((char *)(v27)) + 144) = *(uint128_t *)local_2e8;
                *(uint64_u *)(((char *)(v27)) + 157) = *(uint64_u *)&local_2e8[13];
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v27)) + 168)), ((struct s_1400028d0_0 *)(local_2d0)));
                *(uint64_u *)(((char *)(v27)) + 192) = *(uint64_u *)&local_2d0[24];
                *(uint128_u *)(((char *)(v27)) + 221) = *(uint128_u *)&local_2d0[53];
                *(uint128_t *)(((char *)(v27)) + 208) = *(uint128_t *)&local_2d0[40];
                v28 = ((char *)(v4)) + 40;
                v29 = *(uint16_u *)v28;
                if (__builtin_expect(!!(v29 == *(uint16_u *)(((char *)(v4)) + 42)), 1)) {
                    sub_140f2e5b0(((struct s_140123730_33 *)(*(uint64_u *)&local_3e8[48])), (uint64_t)v29 + 16, v29);
                    v30 = *(uint16_u *)v28;
                } else {
                    v30 = v29;
                }
                v31 = *(ptr_u *)v10;
                *(uint16_u *)v28 = v30 + 1;
                v32 = ((char *)(v31)) + ((uint32_t)(uint16_t)v30 << 5);
                *(uint128_t *)v32 = v15;
                *(uint128_t *)(((char *)(v32)) + 16) = v16;
                ((struct class_1466c7160 *)((struct class_1466c7160 *)local_378))->dtor((uint64_t)(__noarg));
                v12 = v12 + 1;
                v13 = v13 + 80;
            } while (v12 < v5->f0x114_32);
            goto L_b24;
        }
    L_b27:
        *(uint32_u *)(((char *)(v4)) + 324) = 0;
        *(uint8_t *)(((char *)(v4)) + 340) = 0;
    L_b24:
        a1 = ((struct s_1405e53a0_0 *)(*(ptr_u *)&local_3e8[40]));
        v1 = *(uint64_u *)&local_3e8[64] + 1;
        if (v1 >= a1->f0x6166_8) break;
    }
    return;
}

void sub_141b598c0(struct s_141b598c0_0 *a1, uint32_t a2, struct s_141b598c0_2 *a3)
{
    uint32_t v1, v4, v6, v11, v12;
    uint64_t v2, v3, v5, v7, v8;
    struct s_141b598c0_35 *v9;
    struct s_141b598c0_36 *v10;

    if (*(uint8_t *)(a1->f0x188_64 + 193) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(a1->f0x20_64 + 216))), a2);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a2 * 80;
    v3 = 0;
    v4 = a3->f0x80_32;
    do {
        v5 = *(uint64_u *)(a1->f0x190_64 + 152) + ((uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x118_64 + v2 + 48) + (v3 << 2)) << 4);
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) goto continue_b13;
        v7 = 0;
        v8 = v4;
        do {
            v9 = ((struct s_140051d40_34 *)(*(ptr_u *)(*(uint64_u *)(v5 + 8) + (v7 << 3))));
            if (v9->f0x30_8 != 4) goto continue_b6;
            v10 = (struct s_141b598c0_36 *)sub_144fbbe70(v9->f0x9c_32);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = *(uint32_u *)(v10->f0x40_64 + 52);
                if (((uint8_t)v11 & ((v11 & 0x280000) != 0x80000)) == 0) {
                    v12 = v8 + 1;
                    a3->f0x80_32 = v12;
                    *(ptr_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)v8 << 3)) = v9;
                    if ((int32_t)v8 > -1) {
                        return;
                    }
                    v8 = v12;
                    v4 = v12;
                    goto continue_b6;
                }
            }
        continue_b6:
            v7 = v7 + 1;
        } while (v6 != v7);
    continue_b13:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
