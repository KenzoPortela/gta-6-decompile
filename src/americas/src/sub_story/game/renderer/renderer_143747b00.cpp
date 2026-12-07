#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082d160.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/system/system_140abfe70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c60.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/scene/scene_140dd2ba0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f669d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ae0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_141321280.h"
#include "americas/src/sub_story/game/renderer/renderer_14133db30.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90e60.h"
#include "americas/src/sub_story/game/renderer/renderer_142012b40.h"
#include "americas/src/sub_story/game/renderer/renderer_142012b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14204eed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f010.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f920.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea960.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/network/network_144e4bb20.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58610.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/peds/peds_145031140.h"
#include "americas/src/sub_story/game/renderer/renderer_14507ada0.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1450994c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"
#include "americas/src/sub_story/game/audio/audio_1450bc8d0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/scene/scene_14542fc00.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/physics/physics_145516a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1455311b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455776a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14557cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad400.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bdd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bdd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c1030.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c10d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c1170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_145af8c90.h"

void sub_143747b00(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_140ac04e0(a2, &local_18);
    return;
}

void sub_143747b40(struct s_143747b40_0 *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v1 = ((char *)(a2)) + 16;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)(((char *)(v2)) + 16);
    v5 = *(uint128_t *)(((char *)(v2)) + 32);
    v6 = *(uint128_t *)(((char *)(v2)) + 48);
    v7 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmul32x4(v7, v4);
    v10 = v_fmul32x4(v7, v5);
    v11 = v_fmul32x4(v7, *(uint128_u *)v2);
    v12 = *(uint128_t *)a2;
    v13 = v_fmul32x4(v_fadd32x4(v3, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v14 = v_fmul32x4(v_fsub32x4(v3, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = (uint32_t)v13;
    v16 = v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6))));
    v17 = (uint32_t)v14;
    v18 = v_fmuladd32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    *(uint128_t *)a2 = v_fsub32x4(v16, v18);
    *(uint128_t *)v1 = v_fadd32x4(v16, v18);
    return;
}

void sub_143747c60(struct s_143747c60_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143747c60_32 *v1, *v4, *v7, *v8;
    uint64_t v2, v3, v5, v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v26, v29, v30, v32, v35,
        v44, v46, v49, v50;
    int32_t v9, v10, v12, v22, v33, v34, v38, v39;
    void *v11, *v23, *v25, *v27, *v28, *v31, *v36, *v40, *v45;
    uint128_t v37;
    v256_t v41, v42, v43;
    uint16_t v47;
    struct s_143747c60_33 *v48;

    v1 = (struct s_143747c60_32 *)a1->f0x0_64;
    v2 = a2;
    v3 = (v2 << 4) + (v2 << 5);
    v4 = (struct s_143747c60_32 *)sub_144d9c140(16, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v5 * 48 + (uint64_t)v1;
        v7 = v4;
        v8 = v1;
        do {
            if (v7 == NULL) goto continue_b22;
            v7->f0x10_32 = v8->f0x10_32;
            *(uint128_t *)v7 = *(uint128_t *)v8;
            *(uint128_u *)&v7->f0x18_32 = 0;
            v10 = v8->f0x18_32;
            v9 = v8->f0x1c_32;
            if ((((v10 & 0xfffffff) == 0) & (v9 != 0)) != 1) {
                v7->f0x18_32 = v10;
                v7->f0x1c_32 = v9;
                v8->f0x1c_32 = 0;
                v7->f0x20_64 = v8->f0x20_64;
                v8->f0x20_64 = 0;
                v11 = ((char *)((void *)v8)) + 24;
            } else {
                if (v9 < 14) {
                    v12 = 1;
                } else {
                    v13 = mulhi_u64((uint64_t)v9 * 100 + 86, 0x2f149902f149903) - 1;
                    v14 = (v13 >> 1) | v13;
                    v15 = (v14 >> 2) | v14;
                    v16 = (v15 >> 4) | v15;
                    v17 = (v16 >> 8) | v16;
                    v18 = (v17 >> 16) | v17;
                    v12 = (((v18 >> 32) | v18) + 1) >> 4;
                }
                v19 = (uint64_t)v12 * 3088;
                v20 = sub_144d9c140(16, v19);
                v7->f0x20_64 = v20;
                if (v20 == 0) {
                    __trap("bp");
                }
                v7->f0x18_32 = v12;
                v21 = 0;
                do {
                    *(uint64_u *)(v20 + v21) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v20 + v21))) + 8) = 0x8080808080808080;
                    v21 = v21 + 3088;
                } while (v19 != v21);
                v22 = v8->f0x18_32;
                if (v22 != 0) {
                    v23 = (void *)v8->f0x20_64;
                    v24 = (uint64_t)v22 * 3088 + (uint64_t)v23;
                    do {
                        v25 = ((char *)(v23)) + 16;
                        v26 = 0;
                        do {
                            v27 = ((char *)(v23)) + v26;
                            if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b17;
                            v28 = ((char *)(v25)) + v26 * 192;
                            v29 = *(uint64_u *)v28;
                            v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
                            v31 = (void *)v7->f0x20_64;
                            v32 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                            v33 = (v32 >> 33) ^ v32;
                            v34 = v7->f0x18_32 - 1;
                            v35 = (v33 >> 7) & v34;
                            for (;;) {
                                v36 = ((char *)(v31)) + v35 * 3088;
                                v37 = *(uint128_t *)v36;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                if (v38 != 0) break;
                                v35 = ((uint32_t)v35 + 1) & v34;
                            }
                            v39 = ctz32(v38);
                            *(uint8_t *)(((char *)(v36)) + v39) = (uint8_t)v33 & 0x7f;
                            v40 = ((char *)(v36)) + v39 * 192;
                            *(uint64_u *)(((char *)(v40)) + 16) = *(uint64_u *)v28;
                            v41 = *(v256_u *)(((char *)(v28)) + 16);
                            v42 = *(v256_u *)(((char *)(v28)) + 48);
                            *(v256_u *)(((char *)(v40)) + 96) = *(v256_u *)(((char *)(v28)) + 80);
                            *(v256_u *)(((char *)(v40)) + 64) = v42;
                            *(v256_u *)(((char *)(v40)) + 32) = v41;
                            *(uint128_t *)(((char *)(v40)) + 128) = *(uint128_t *)(((char *)(v28)) + 112);
                            *(uint128_t *)(((char *)(v40)) + 144) = *(uint128_t *)(((char *)(v28)) + 128);
                            v43 = *(v256_u *)(((char *)(v28)) + 144);
                            *(v256_u *)(((char *)(v40)) + 176) = *(v256_u *)(((char *)(v28)) + 160);
                            *(v256_u *)(((char *)(v40)) + 160) = v43;
                            *(uint8_t *)v27 = 128;
                        continue_b17:
                            v26 = v26 + 1;
                        } while (v26 != 16);
                        v23 = ((char *)(v23)) + 3088;
                    } while ((uint64_t)v23 != v24);
                }
                v7->f0x1c_32 = v8->f0x1c_32;
                v11 = ((char *)((void *)v8)) + 28;
            }
            *(uint32_u *)v11 = 0;
        continue_b22:
            v8 = ((struct s_143747c60_32 *)(((char *)((void *)v8)) + 48));
            v7 = ((struct s_143747c60_32 *)(((char *)((void *)v7)) + 48));
        } while ((uint64_t)v8 != v6);
    }
    if (a3 != a2) {
        v44 = (v5 << 4) + (v5 << 5);
        v45 = ((char *)((void *)v4)) + v44;
        v46 = v3 - v44;
        do {
            if (v45 != NULL) {
                *(uint128_t *)v45 = 0;
                *(uint32_u *)(((char *)(v45)) + 16) = 0;
                *(uint128_u *)(((char *)(v45)) + 24) = 0;
            }
            v45 = ((char *)(v45)) + 48;
            v46 = v46 - 48;
        } while (v46 != 0);
    }
    v47 = a1->f0xa_16;
    if (v47 != 0) {
        v48 = ((struct s_143747c60_32 *)(((char *)((void *)v1)) + 24));
        v49 = (uint64_t)((uint32_t)v47 << 4) * 3;
        do {
            sub_143748090(v48);
            v50 = v48->f0x8_64;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            v48->f0x8_64 = 0;
            v48 = ((struct s_143747c60_32 *)(((char *)((void *)v48)) + 48));
            v49 = v49 - 48;
        } while (v49 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}

void sub_143748090(struct s_143748090_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 3088;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 3088;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t class_1465007b0::vf2(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3, v7, v8, v19, v20, v26, v27, v29, v37, v38, v53, v57, v58, v60, v63, v73, v76, v80,
        v83, v84, v97, v98, v128, v129, v130, v137, v138, v139, v140, v142, v143, v144, v145, v152, v164,
        v171, v174, v175, v176, v208, v212, v214, v215, v231, v232, v247, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v261, v264, v266, v267, v270, v279, v282, v289, v290, v296, v306,
        v346;
    uint32_t v2, v4, v11, v12, v16, v31, v34, v47, v51, v52, v59, v65, v67, v70, v71, v72, v75, v78, v81,
        v85, v87, v88, v91, v93, v94, v95, v120, v122, v123, v124, v125, v126, v127, v133, v134, v135,
        v141, v150, v151, v158, v159, v161, v162, v163, v166, v168, v169, v170, v172, v177, v178, v180,
        v181, v184, v186, v187, v188, v211, v213, v216, v218, v221, v223, v224, v225, v226, v227, v233,
        v234, v235, v236, v237, v238, v240, v241, v242, v243, v244, v245, v246, v248, v265, v268, v273,
        v274, v284, v286, v300, v303, v304, v305, v343, v344;
    uint8_t v5, v217;
    struct s_1437481c0_32 *v6;
    int32_t v9, v30, v297;
    struct s_1437481c0_34 *v10;
    uint128_t v13, v14, v21, v22, v23, v24, v25, v32, v33, v39, v40, v41, v42, v43, v49, v50, v62, v86,
        v90, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v132, v149, v179, v183,
        v190, v191, v192, v194, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v220, v272, v295, v309, v310, v311, v312, v313, v314, v317, v318, v319, v320, v321, v322, v324,
        v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340,
        v341;
    struct s_144e9a620_0 *v15;
    void *v17, *v18, *v35, *v36, *v45, *v48, *v55, *v56, *v64, *v66, *v68, *v69, *v74, *v77, *v82, *v89,
        *v92, *v99, *v131, *v136, *v153, *v154, *v160, *v167, *v173, *v182, *v185, *v189, *v193, *v195,
        *v209, *v219, *v222, *v228, *v229, *v230, *v239, *v259, *v260, *v262, *v263, *v269, *v271, *v275,
        *v285, *v293, *v294, *v298, *v299, *v301, *v302, *v308, *v315, *v316, *v323;
    struct s_1437481c0_35 *v28;
    struct s_1437481c0_37 *v44;
    int64_t v46;
    struct s_1437481c0_38 *v54;
    struct s_1437481c0_39 *v61;
    struct s_1437481c0_41 *v79;
    struct s_1437481c0_42 *v96;
    float v111, v112, v114, v115;
    bool v113, v116, v121, v210, v287, v345;
    v256_t v117, v118, v119, v146, v147, v148, v155, v156, v157, v276, v277, v278, v280, v281, v283;
    struct s_1437481c0_43 *v165;
    struct s_1437481c0_44 *v288;
    uint16_t v291;
    struct s_1437481c0_45 *v292;
    struct s_1437481c0_46 *v307;
    struct s_1437481c0_47 *v342;
    uint8_t local_2b8[112];
    uint8_t local_248[48];
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_168[64];
    uint8_t local_128[64];

    *(ptr_u *)&local_2b8[32] = this;
    *(uint64_u *)local_248 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_248[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_248[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_248[24] = 0xff7fffffff7fffff;
    v1 = ((uint64_t)(sub_144f412b0(a2, local_248)));
    v2 = *(uint32_u *)&g_14abbef44;
    if (v2 != *(uint32_u *)&g_148f23548) {
        v3 = ((uint64_t)(sub_145031140(0)));
        v4 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v3, *(uint128_u *)&local_248[16]) & v_fcmp_ole32x4(*(uint128_t *)local_248, *(uint128_u *)(v3 + 16)));
        v5 = ~(uint8_t)v4;
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        if ((v5 & 3) == 0) {
            *(uint32_u *)&g_148f23548 = v2;
        }
    }
    v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
    if (a2->f0x30_8 == 13) {
        v7 = *(int32_u *)&g_14a210d10;
        sub_14557cc30(((struct class_1465007b0 *)(v6)));
        v8 = v7 * 0x41b0;
        *(uint64_u *)&local_2b8[56] = v7;
        *(ptr_u *)&local_2b8[48] = a2;
        v9 = *(uint32_u *)(g_148f08d20 + v8);
        if (v9 < 1) {
            v10 = ((struct s_1437481c0_34 *)(*(ptr_u *)&local_2b8[32]));
            v11 = 0;
            v12 = 0;
        } else {
            v13 = *(uint128_t *)local_248;
            v14 = *(uint128_t *)&local_248[16];
            v15 = (struct s_144e9a620_0 *)a2->f0xe0_64;
            v16 = *(uint32_u *)(a2->f0x20_64 + 164);
            v17 = ((char *)((void *)&g_148f08d38)) + v8;
            v18 = ((char *)((void *)&g_148f05e44)) + v8;
            v10 = ((struct s_1437481c0_34 *)(*(ptr_u *)&local_2b8[32]));
            v12 = 0;
            v19 = 0;
            v11 = 0;
            do {
                if ((*(uint32_u *)(((char *)(v17)) - 4) & v16) == 0) goto continue_b8;
                v20 = *(uint64_u *)v18;
                v21 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v18)) - 4), v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), (uint128_t)*(uint32_u *)(((char *)(v17)) - 8), 0, 1, 2, 4);
                v22 = v_fmul32x4(v21, v21);
                v23 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v21, v_fmul32x4(v_fadd32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_shuffle32x4(v22, v22, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b8;
                if (v15 != NULL) {
                    local_218 = v21;
                    v26 = ((uint64_t)(sub_144e9a620(v15, ((struct s_1401a3360_32 *)(&local_218)))));
                    v10 = ((struct s_1437481c0_34 *)(*(ptr_u *)&local_2b8[32]));
                    if ((uint8_t)v26 == 0) goto continue_b8;
                }
                if (__builtin_expect(!!(*(uint8_t *)v17 != 1), 1)) {
                    if (v11 <= 15) {
                        *(uint32_u *)(local_2b8 + ((uint64_t)v11 << 2) + 400) = v19;
                        v11 = v11 + 1;
                    }
                } else if (v12 <= 15) {
                    *(uint32_u *)(local_2b8 + ((uint64_t)v12 << 2) + 336) = v19;
                    v12 = v12 + 1;
                }
            continue_b8:
                v19 = v19 + 1;
                v17 = ((char *)(v17)) + 24;
                v18 = ((char *)(v18)) + 60;
            } while ((uint64_t)v9 != v19);
        }
        if (v10->f0x20_32 != v11) {
            v10->f0x20_32 = v11;
            sub_1450b6bd0(((struct class_1465006b0 *)(v10)));
            v10 = ((struct s_1437481c0_34 *)(*(ptr_u *)&local_2b8[32]));
        }
        v27 = sub_1455c1030(((char *)((void *)v10)) + 36, local_128, v11);
        v28 = ((struct s_1437481c0_35 *)(*(ptr_u *)&local_2b8[48]));
        if ((uint8_t)v27 != 0) {
            sub_1450b6bd0(((struct class_1465006b0 *)(v10)));
        }
        if (v10->f0x34_32 != v12) {
            v10->f0x34_32 = v12;
            sub_1450b6bd0(((struct class_1465006b0 *)(v10)));
            v10 = ((struct s_1437481c0_34 *)(*(ptr_u *)&local_2b8[32]));
        }
        if ((uint8_t)sub_1455c1030(((char *)((void *)v10)) + 56, local_168, v12) != 0) {
            sub_1450b6bd0(((struct class_1465006b0 *)(*(uint64_u *)&local_2b8[32])));
        }
        v29 = *(uint64_u *)&local_2b8[56] * 5016;
        v30 = *(uint32_u *)(g_148f16cd0 + v29);
        if (v30 < 1) {
            v31 = 0;
        } else {
            v32 = *(uint128_t *)local_248;
            v33 = *(uint128_t *)&local_248[16];
            v34 = *(uint32_u *)(v28->f0x20_64 + 164);
            v35 = ((char *)((void *)&g_148f16ce4)) + v29;
            v36 = ((char *)((void *)&g_148f16504)) + v29;
            v31 = 0;
            v37 = 0;
            do {
                if ((*(uint32_u *)v35 & v34) == 0 || (v38 = *(uint64_u *)v36, v39 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(((char *)(v36)) - 4), v38, 64, 64), (uint128_t)v38, 0, 2, 5, 7), (uint128_t)*(uint32_u *)(((char *)(v35)) - 4), 0, 1, 2, 4), v40 = v_fmul32x4(v39, v39), v41 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v39, v_fmul32x4(v_fadd32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v33, v32), u128(0x3f0000003f000000, 0x3f0000003f000000)))), v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7), v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_shuffle32x4(v40, v40, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b31;
                *(uint32_u *)(local_2b8 + ((int64_t)(int32_t)v31 << 2) + 176) = v37;
                if (v31 == 37) {
                    v31 = 38;
                    goto L_b35;
                }
                v31 = v31 + 1;
            continue_b31:
                v37 = v37 + 1;
                v35 = ((char *)(v35)) + 24;
                v36 = ((char *)(v36)) + 16;
            } while ((uint64_t)v30 != v37);
        }
    L_b35:
        v44 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_2b8[32]));
        if (v44->f0x70_32 != v31) {
            v44->f0x70_32 = v31;
            sub_1450b6bd0(((struct class_1465006b0 *)(v44)));
            v44 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_2b8[32]));
        }
        v1 = sub_1455c10d0(((char *)((void *)v44)) + 116, local_208, v31);
        if ((uint8_t)v1 != 0) {
            v1 = sub_1450b6bd0(((struct class_1465006b0 *)(*(uint64_u *)&local_2b8[32])));
        }
        v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
    }
    if ((int32_t)v6->f0xa8_32 >= 1) {
        v45 = ((char *)((void *)v6)) + 172;
        v46 = 0;
        v47 = *(uint32_u *)&g_148f05dd8;
        do {
            v48 = ((char *)(v45)) + (v46 << 4);
            v49 = v_sitof32x4((uint128_t)*(uint64_u *)v48);
            v50 = v_shuffle32x4(v49, v49, 0, 1, 4, 4);
            *(uint128_t *)local_208 = v50;
            if (v47 == 0) {
                v51 = 0;
                v52 = 0;
                v53 = 0;
            } else {
                v53 = v47;
                v54 = ((struct s_1437481c0_38 *)(*(ptr_u *)(*(uint64_u *)&g_148f05dd0 + ((((int32_t)(uint32_t)(v49 >> 32) | ((uint64_t)(uint32_t)v49 << 32)) % v53) << 3))));
                for (;;) {
                    if (v54 == NULL) {
                        v51 = 0;
                        v52 = 0;
                        break;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, *(uint128_u *)v54)) & 3) == 0) {
                        v51 = (uint32_t)sub_1455c0fb0(sub_144f43e00(((struct s_140005030_32 *)(local_208))), 0);
                        v52 = (uint32_t)sub_1455c0fb0(((void * (*)(FD_ANYARGS))sub_144f43e00)(local_208, 0), 1);
                        v53 = *(uint32_u *)&g_148f05dd8;
                        break;
                    }
                    v54 = (struct s_1437481c0_38 *)v54->f0x58_64;
                }
                v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
            }
            v55 = ((char *)(v48)) + 8;
            if (*(uint32_u *)v55 != v51) {
                *(uint32_u *)v55 = v51;
                sub_1450b6bd0(((struct class_1465006b0 *)(v6)));
                v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
            }
            v56 = ((char *)(v48)) + 12;
            if (*(uint32_u *)v56 != v52) {
                *(uint32_u *)v56 = v52;
                sub_1450b6bd0(((struct class_1465006b0 *)(v6)));
                v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
            }
            v1 = (int32_t)v6->f0xa8_32;
            v46 = v46 + 1;
            v47 = v53;
        } while (v46 < (int64_t)v1);
    }
    if (v6->f0x3c0_16 == 0) {
        return v1;
    }
    if (*(uint32_u *)&g_148f05e10 == 0) {
        return v1;
    }
    v57 = 0;
    v58 = 0;
    do {
        v60 = v6->f0x3b8_64 + v57 * 48;
        v59 = *(uint32_u *)&g_148f05e10;
        *(uint128_t *)local_208 = *(uint128_t *)v60;
        if (v59 == 0) goto continue_b139;
        v61 = ((struct s_1437481c0_39 *)(*(ptr_u *)(*(uint64_u *)&g_148f05e08 + (((*(int32_u *)&local_208[4] | ((uint64_t)*(uint32_u *)local_208 << 32)) % v59) << 3))));
        if (__builtin_expect(!!(v61 == NULL), 1)) {
            v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
        } else {
            v62 = *(uint128_t *)local_208;
            v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v62, *(uint128_u *)v61)) & 3) == 0) break;
                v61 = (struct s_1437481c0_39 *)v61->f0x28_64;
                if (v61 == NULL) goto continue_b139;
            }
            *(uint64_u *)&local_2b8[96] = v57;
            v63 = ((uint64_t)(sub_143749b70(((struct s_140005030_32 *)(local_208)))));
            v64 = (void *)(v60 + 16);
            v65 = *(uint32_u *)v64;
            *(uint64_u *)&local_2b8[64] = v63;
            if (__builtin_expect(!!(v65 >= *(uint32_u *)v63), 1)) {
                v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                v57 = *(uint64_u *)&local_2b8[96];
            } else {
                v66 = (void *)(v60 + 24);
                v67 = *(uint32_u *)v66;
                v68 = (void *)(v60 + 32);
                v70 = v67 << 4;
                v69 = *(ptr_u *)v68;
                if (v70 == 0) {
                    v71 = 0;
                } else {
                    v71 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v71 >> 4) * 3088 + (v71 & 0xf)))) break;
                        v72 = v71 + 1;
                        if (v70 == v72) {
                            v71 = v70;
                            break;
                        }
                        v71 = v72;
                    }
                }
                v73 = (uint64_t)(v71 >> 4) * 3088 + (v71 & 0xf) * 192;
                if (__builtin_expect(!!(v73 != (uint64_t)(v67 & 0xfffffff) * 3088), 1)) {
                    v74 = ((char *)(v69)) + (v73 + 16);
                    v75 = v70;
                    v76 = v67;
                    v77 = v69;
                    do {
                        *(uint64_u *)&local_2b8[48] = v58;
                        *(uint32_u *)&local_2b8[44] = v71;
                        v78 = *(uint32_u *)(*(uint64_u *)&local_2b8[64] + 8);
                        if (v78 != 0) {
                            v79 = ((struct s_1400065c0_32 *)(*(ptr_u *)&local_2b8[64]));
                            v80 = *(uint64_u *)v74;
                            v81 = v78 - 1;
                            *(ptr_u *)&local_2b8[56] = v74;
                            v82 = (void *)v79->f0x10_64;
                            v83 = ((v80 >> 33) ^ v80) * 0xff51afd7ed558ccd;
                            v84 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
                            v85 = (v84 >> 33) ^ v84;
                            v86 = (uint8_t)v85 & 0x7f;
                            v87 = v85 >> 7;
                            for (;;) {
                                v88 = v87 & v81;
                                v89 = ((char *)(v82)) + (uint64_t)v88 * 3088;
                                v90 = *(uint128_t *)v89;
                                v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v91 != 0) {
                                    v92 = ((char *)(v89)) + 16;
                                    v93 = (uint16_t)v91;
                                    do {
                                        v94 = ctz32(v93);
                                        if (*(uint64_u *)(((char *)(v92)) + v94 * 192) != v80) goto continue_143748915;
                                        v95 = (v88 << 4) | v94;
                                        v96 = ((struct s_1437481c0_42 *)(*(ptr_u *)&local_2b8[56]));
                                        v97 = (v94 & 0xf) * 192 + ((uint64_t)v82 + (uint64_t)(v95 >> 4) * 3088);
                                        v98 = v95 != -1 ? v97 + 16 : 0;
                                        if (v95 == -1) goto break_b106;
                                        v58 = *(uint64_u *)&local_2b8[48];
                                        v99 = (void *)(v98 + 16);
                                        if (__builtin_expect(!!(v96->f0x10_64 == *(uint64_u *)v99 && v96->f0x18_32 == *(uint32_u *)(v97 + 40) && v96->f0x20_64 == *(uint64_u *)(v97 + 48)), 1)) {
                                            v100 = *(uint128_t *)(((char *)((void *)v96)) + 48);
                                            v101 = *(uint128_t *)(v97 + 64);
                                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v100, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v101) & v_fcmp_ole32x4(v101, v_fadd32x4(v100, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                                                v102 = *(uint128_t *)(((char *)((void *)v96)) + 64);
                                                v103 = *(uint128_t *)(v97 + 80);
                                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v102, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v103) & v_fcmp_ole32x4(v103, v_fadd32x4(v102, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                                                    v104 = *(uint128_t *)(((char *)((void *)v96)) + 80);
                                                    v105 = *(uint128_t *)(v97 + 96);
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v104, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v105) & v_fcmp_ole32x4(v105, v_fadd32x4(v104, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                                                        v106 = *(uint128_t *)(((char *)((void *)v96)) + 96);
                                                        v107 = *(uint128_t *)(v97 + 112);
                                                        *(uint128_t *)&local_248[32] = v_sub16x8(v106, v107);
                                                        v108 = v_shuffle32x4(v_fsub32x4(v106, v107), *(uint128_u *)&local_248[32], 0, 1, 2, 7);
                                                        v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v110 = v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v108);
                                                        if (~(v_fcmp_ole32x4(v_fadd32x4(v110, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v110, u128(0x358637bd358637bd, 0x358637bd358637bd)))) == 0) {
                                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v97 + 144), *(uint128_u *)(((char *)((void *)v96)) + 128)) & v_fcmp_oeq32x4(*(uint128_t *)(v97 + 128), *(uint128_u *)(((char *)((void *)v96)) + 112))) & 7) == 0) {
                                                                v111 = v96->f0x90_f32;
                                                                v112 = *(float_u *)(v97 + 160);
                                                                v113 = f32_unordered(v111, v112);
                                                                if (!f32_lessgreater(v111, v112) && !v113) {
                                                                    v114 = v96->f0x94_f32;
                                                                    v115 = *(float_u *)(v97 + 164);
                                                                    v116 = f32_unordered(v114, v115);
                                                                    if (!f32_lessgreater(v114, v115) && !v116) {
                                                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v97 + 176), *(uint128_u *)(((char *)((void *)v96)) + 160))) & 3) == 0) {
                                                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v97 + 192), *(uint128_u *)(((char *)((void *)v96)) + 176))) & 3) == 0) goto L_b99;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v117 = *(v256_u *)v99;
                                        v118 = *(v256_u *)(v98 + 48);
                                        *(v256_u *)(((char *)((void *)v96)) + 80) = *(v256_u *)(v98 + 80);
                                        *(v256_u *)(((char *)((void *)v96)) + 48) = v118;
                                        *(v256_u *)&v96->f0x10_64 = v117;
                                        *(uint128_t *)(((char *)((void *)v96)) + 112) = *(uint128_t *)(v97 + 128);
                                        *(uint128_t *)(((char *)((void *)v96)) + 128) = *(uint128_t *)(v97 + 144);
                                        v119 = *(v256_u *)(v97 + 176);
                                        *(v256_u *)&v96->f0x90_32 = *(v256_u *)(v97 + 160);
                                        *(v256_u *)(((char *)((void *)v96)) + 160) = v119;
                                        v58 = (v58 & 0xffffffffffffff00) | 1;
                                    L_b99:
                                        v120 = *(uint32_u *)&local_2b8[44];
                                        if (__builtin_expect(!!(v120 == v75), 0)) {
                                            v71 = v120;
                                            v75 = v71;
                                            goto continue_b129;
                                        }
                                        v71 = v120 + 1;
                                        for (;;) {
                                            v121 = v71 == v75;
                                            if (v71 >= v75) {
                                                if (v121) break;
                                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v71 >> 4) * 3088 + (v71 & 0xf)))) goto continue_b129;
                                            v71 = v71 + 1;
                                        }
                                        v71 = v75;
                                        goto continue_b129;
                                    continue_143748915:
                                        v122 = (v93 - 1) & v93;
                                        v93 = v122;
                                    } while (v93 != 0);
                                }
                                if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) break;
                                v87 = v88 + 1;
                            }
                        }
                    break_b106:
                        v123 = *(uint32_u *)&local_2b8[44];
                        if (__builtin_expect(!!(v123 == v75), 1)) {
                            v124 = v123;
                        } else {
                            v124 = v123;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v124 >> 4) * 3088 + (v124 & 0xf)))) break;
                                v125 = v124 + 1;
                                if (v75 == v125) {
                                    v124 = v75;
                                    break;
                                }
                                v124 = v125;
                            }
                        }
                        *(uint32_u *)&local_2b8[44] = v124;
                        v126 = v124 >> 4;
                        v127 = v126;
                        v128 = v124 & 0xf;
                        for (;;) {
                            v129 = v126;
                            v130 = v129 * 3088;
                            v131 = ((char *)(v69)) + v130;
                            v132 = *(uint128_t *)v131;
                            v133 = movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0));
                            v134 = v133 == 0 ? 16 : ctz32(v133);
                            if (__builtin_expect(!!(v126 != v127), 1)) {
                                if (v134 == 0) break;
                                *(uint64_u *)&local_2b8[88] = v130;
                                *(uint32_u *)&local_2b8[56] = v128;
                                *(ptr_u *)&local_2b8[48] = v69;
                                v135 = v76 - 1;
                                v136 = ((char *)(v131)) + 16;
                                v137 = 0;
                                while ((v138 = *(uint64_u *)v136, v139 = ((v138 >> 33) ^ v138) * 0xff51afd7ed558ccd, v140 = ((v139 >> 33) ^ v139) * 0xc4ceb9fe1a85ec53, v141 = (((uint32_t)(v140 >> 33) ^ (uint32_t)v140) >> 7) & v135, (v127 < v141 ? (uint32_t)v76 : 0) + (v127 - v141) > v126 - v141 + (v126 < v141 ? (uint32_t)v76 : 0))) {
                                    v137 = v137 + 1;
                                    if (__builtin_expect(!!(v134 == v137), 1)) {
                                        v142 = v134;
                                        v69 = *(ptr_u *)&local_2b8[48];
                                        v128 = *(uint32_u *)&local_2b8[56];
                                        goto L_b122;
                                    }
                                    v136 = ((char *)(v136)) + 192;
                                }
                                v143 = *(uint32_u *)&local_2b8[56];
                                v144 = *(uint64_u *)&local_2b8[48] + (uint64_t)v127 * 3088;
                                *(uint8_t *)(v143 + v144) = *(uint8_t *)(((char *)(v131)) + v137);
                                v145 = v143 * 192 + v144;
                                *(uint64_u *)(v145 + 16) = *(uint64_u *)v136;
                                v146 = *(v256_u *)(((char *)(v136)) + 16);
                                v147 = *(v256_u *)(((char *)(v136)) + 48);
                                *(v256_u *)(v145 + 96) = *(v256_u *)(((char *)(v136)) + 80);
                                *(v256_u *)(v145 + 64) = v147;
                                *(v256_u *)(v145 + 32) = v146;
                                *(uint128_t *)(v145 + 128) = *(uint128_t *)(((char *)(v136)) + 112);
                                *(uint128_t *)(v145 + 144) = *(uint128_t *)(((char *)(v136)) + 128);
                                v148 = *(v256_u *)(((char *)(v136)) + 144);
                                *(v256_u *)(v145 + 176) = *(v256_u *)(((char *)(v136)) + 160);
                                *(v256_u *)(v145 + 160) = v148;
                                v69 = *(ptr_u *)v68;
                                v131 = ((char *)(v69)) + *(uint64_u *)&local_2b8[88];
                                v149 = *(uint128_t *)v131;
                                v150 = movemask8x16(v_select8x16(v149, v_neg8x16(v149), v149) & v_ne8x16(v149, 0));
                                v142 = v150 == 0 ? 16 : ctz32(v150);
                            } else {
                                v142 = v134;
                                v137 = (uint32_t)v128;
                            }
                            v151 = v142 - 1;
                            if (v151 != (uint32_t)v137) {
                                v152 = (uint32_t)v137;
                                *(uint8_t *)(((char *)(v131)) + v152) = *(uint8_t *)(((char *)(v131)) + v151);
                                v153 = ((char *)(v131)) + (uint64_t)v151 * 192;
                                v154 = ((char *)(v131)) + v152 * 192;
                                *(uint64_u *)(((char *)(v154)) + 16) = *(uint64_u *)(((char *)(v153)) + 16);
                                v155 = *(v256_u *)(((char *)(v153)) + 32);
                                v156 = *(v256_u *)(((char *)(v153)) + 64);
                                *(v256_u *)(((char *)(v154)) + 96) = *(v256_u *)(((char *)(v153)) + 96);
                                *(v256_u *)(((char *)(v154)) + 64) = v156;
                                *(v256_u *)(((char *)(v154)) + 32) = v155;
                                *(uint128_t *)(((char *)(v154)) + 128) = *(uint128_t *)(((char *)(v153)) + 128);
                                *(uint128_t *)(((char *)(v154)) + 144) = *(uint128_t *)(((char *)(v153)) + 144);
                                v157 = *(v256_u *)(((char *)(v153)) + 160);
                                *(v256_u *)(((char *)(v154)) + 176) = *(v256_u *)(((char *)(v153)) + 176);
                                *(v256_u *)(((char *)(v154)) + 160) = v157;
                                v69 = *(ptr_u *)v68;
                                v127 = v129;
                                v128 = v151;
                            } else {
                                v127 = v129;
                                v128 = (uint32_t)v137;
                            }
                        L_b122:
                            if ((uint32_t)v142 != 16) break;
                            v158 = *(uint32_u *)v66;
                            v126 = (v126 + 1) & (v158 - 1);
                            v76 = v158;
                        }
                        v159 = *(uint32_u *)&local_2b8[44];
                        v58 = (v128 & 0xffffffffffffff00) | 1;
                        *(uint8_t *)(((char *)(v69)) + (uint64_t)v127 * 3088 + (uint32_t)v128) = 128;
                        v160 = (void *)(v60 + 28);
                        *(uint32_u *)v160 = *(uint32_u *)v160 - 1;
                        v77 = *(ptr_u *)v68;
                        v161 = *(uint32_u *)v66 << 4;
                        if (v159 != v161) {
                            v71 = v159;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v71 >> 4) * 3088 + (v71 & 0xf)))) {
                                    v75 = v161;
                                    break;
                                }
                                v162 = v71 + 1;
                                if (v161 == v162) {
                                    v75 = v161;
                                    v71 = v75;
                                    break;
                                }
                                v71 = v162;
                            }
                        } else {
                            v71 = v159;
                            v75 = v71;
                        }
                    continue_b129:
                        v163 = *(uint32_u *)v66;
                        v69 = *(ptr_u *)v68;
                        v164 = (v71 & 0xf) * 192 + ((uint64_t)(v71 >> 4) * 3088 + (uint64_t)v77);
                        v74 = (void *)(v164 + 16);
                        v76 = v163;
                    } while (v164 != (uint64_t)(v163 & 0xfffffff) * 3088 + (uint64_t)v69);
                }
                v165 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_2b8[64]));
                v166 = v165->f0x8_32;
                v167 = (void *)v165->f0x10_64;
                v168 = v166 << 4;
                if (v168 == 0) {
                    v169 = 0;
                    v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                } else {
                    v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                    v169 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)(v169 >> 4) * 3088 + (v169 & 0xf)))) break;
                        v170 = v169 + 1;
                        if (__builtin_expect(!!(v168 == v170), 1)) {
                            v169 = v168;
                            break;
                        }
                        v169 = v170;
                    }
                }
                v171 = (uint64_t)(v169 >> 4) * 3088 + (v169 & 0xf) * 192;
                if (v171 != (uint64_t)(v166 & 0xfffffff) * 3088) {
                    *(ptr_u *)&local_2b8[48] = ((char *)(v167)) + (v171 + 16);
                    *(uint32_u *)&local_2b8[56] = v168;
                    *(ptr_u *)&local_2b8[88] = v167;
                    do {
                        v172 = *(uint32_u *)v66;
                        if (__builtin_expect(!!(v172 != 0), 1)) {
                            v173 = *(ptr_u *)v68;
                            v174 = *(uint64_u *)*(uint64_u *)&local_2b8[48];
                            v175 = ((v174 >> 33) ^ v174) * 0xff51afd7ed558ccd;
                            v176 = ((v175 >> 33) ^ v175) * 0xc4ceb9fe1a85ec53;
                            v177 = (v176 >> 33) ^ v176;
                            v178 = v172 - 1;
                            v179 = (uint8_t)v177 & 0x7f;
                            v180 = v177 >> 7;
                            for (;;) {
                                v181 = v180 & v178;
                                v182 = ((char *)(v173)) + (uint64_t)v181 * 3088;
                                v183 = *(uint128_t *)v182;
                                v184 = movemask8x16(v_eq8x16(v183, v_shuffle8x16(v179, v179, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v184 != 0) {
                                    v185 = ((char *)(v182)) + 16;
                                    v186 = (uint16_t)v184;
                                    do {
                                        v187 = ctz32(v186);
                                        if (*(uint64_u *)(((char *)(v185)) + v187 * 192) == v174) {
                                            v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                                            v169 = v169;
                                            if ((v187 | (v181 << 4)) != -1) goto L_b188;
                                            goto break_b151;
                                        }
                                        v188 = (v186 - 1) & v186;
                                        v186 = v188;
                                    } while (v186 != 0);
                                }
                                if (movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0)) != 0) {
                                    v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                                    v169 = v169;
                                    break;
                                }
                                v180 = v181 + 1;
                            }
                        }
                    break_b151:
                        v189 = *(ptr_u *)&local_2b8[48];
                        v190 = *(uint128_t *)(((char *)(v189)) + 64);
                        v191 = *(uint128_t *)(((char *)(v189)) + 96);
                        v192 = *(uint128_t *)(((char *)(v189)) + 80);
                        v193 = ((char *)(v189)) + 112;
                        v194 = *(uint128_t *)v193;
                        v195 = ((char *)(v189)) + 128;
                        v196 = *(uint128_t *)v195;
                        v197 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v191, v191, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v198 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v190, v_shuffle32x4(v192, v190, 3, 0, 7, 4), 3, 3, 4, 6));
                        v199 = v_fmul32x4(v198, v190);
                        v200 = v_fmul32x4(v198, v192);
                        v201 = v_fmul32x4(v198, *(uint128_u *)(((char *)(v189)) + 48));
                        v202 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v196, v194));
                        v203 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v196, v194));
                        v204 = (uint32_t)v202;
                        v205 = (uint32_t)v203;
                        v206 = v_fmuladd32x4(v200, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v199, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmuladd32x4(v201, v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v197, v197, 1, 3), 0x4200000042000000, v191))));
                        v207 = v_fmuladd32x4(v200 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v199 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmul32x4(v201 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v205, v205, 0, 0, 0, 0))));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)v6)) + 976), v_fadd32x4(v206, v207)) & v_fcmp_ole32x4(v_fsub32x4(v206, v207), *(uint128_u *)(((char *)((void *)v6)) + 992))) & 7) == 0) {
                            *(uint32_u *)&local_2b8[44] = v169;
                            *(ptr_u *)&local_2b8[72] = v193;
                            *(ptr_u *)&local_2b8[80] = v195;
                            *(ptr_u *)&local_2b8[104] = ((char *)(v189)) + 16;
                            v208 = v172;
                            for (;;) {
                                v209 = *(ptr_u *)v68;
                                v210 = (uint32_t)v208 == 0;
                                if (v210) {
                                    v211 = 0;
                                } else {
                                    v212 = *(uint64_u *)v189;
                                    v213 = v208 - 1;
                                    v214 = ((v212 >> 33) ^ v212) * 0xff51afd7ed558ccd;
                                    v215 = ((v214 >> 33) ^ v214) * 0xc4ceb9fe1a85ec53;
                                    v216 = (v215 >> 33) ^ v215;
                                    v217 = (uint8_t)v216 & 0x7f;
                                    v218 = (v216 >> 7) & v213;
                                    for (;;) {
                                        v219 = ((char *)(v209)) + (uint64_t)v218 * 3088;
                                        v220 = *(uint128_t *)v219;
                                        v221 = movemask8x16(v_eq8x16(v220, v_shuffle8x16((uint128_t)v217, (uint128_t)v217, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v221 != 0) {
                                            v222 = ((char *)(v219)) + 16;
                                            v223 = (uint16_t)v221;
                                            do {
                                                v224 = ctz32(v223);
                                                if (*(uint64_u *)(((char *)(v222)) + v224 * 192) != v212) goto continue_1437492b0;
                                                v225 = (uint32_t)v208 << 4;
                                                v226 = v224 | (v218 << 4);
                                                if (v226 == v225) {
                                                    v227 = v225;
                                                    v228 = *(ptr_u *)&local_2b8[72];
                                                    v229 = *(ptr_u *)&local_2b8[80];
                                                    v230 = *(ptr_u *)&local_2b8[48];
                                                    v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                                                    v231 = v227 >> 4;
                                                    v232 = v227 & 0xf;
                                                    v169 = *(uint32_u *)&local_2b8[44];
                                                    goto break_b187;
                                                }
                                                v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                                                v230 = *(ptr_u *)&local_2b8[48];
                                                v229 = *(ptr_u *)&local_2b8[80];
                                                v228 = *(ptr_u *)&local_2b8[72];
                                                v233 = v226;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v209)) + (uint64_t)(v233 >> 4) * 3088 + (v233 & 0xf)))) goto continue_143749548;
                                                    v234 = v233;
                                                    v231 = v234 >> 4;
                                                    v232 = v234 & 0xf;
                                                    v169 = *(uint32_u *)&local_2b8[44];
                                                    goto break_b187;
                                                continue_143749548:
                                                    v235 = v233 + 1;
                                                    v233 = v235;
                                                } while (v225 != v233);
                                                v236 = v225;
                                                v231 = v236 >> 4;
                                                v232 = v236 & 0xf;
                                                v169 = *(uint32_u *)&local_2b8[44];
                                                goto break_b187;
                                            continue_1437492b0:
                                                v237 = (v223 - 1) & v223;
                                                v223 = v237;
                                            } while (v223 != 0);
                                        }
                                        v238 = movemask8x16(v_select8x16(v220, v_neg8x16(v220), v220) & v_ne8x16(v220, 0));
                                        if (v238 != 0) break;
                                        v218 = (v218 + 1) & v213;
                                    }
                                    v239 = (void *)(v60 + 28);
                                    v240 = *(uint32_u *)v239;
                                    if (v240 != (uint32_t)v208 * 1392 / 100) {
                                        v241 = ctz32(v238);
                                        *(uint8_t *)(((char *)(v219)) + v241) = v217;
                                        *(uint32_u *)v239 = *(uint32_u *)v239 + 1;
                                        v242 = (v218 << 4) | v241;
                                        v209 = *(ptr_u *)v68;
                                        v243 = *(uint32_u *)v66 << 4;
                                        if (v242 != v243) {
                                            v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                                            v169 = *(uint32_u *)&local_2b8[44];
                                            v230 = *(ptr_u *)&local_2b8[48];
                                            v244 = v242;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v209)) + (uint64_t)(v244 >> 4) * 3088 + (v244 & 0xf)))) break;
                                                v245 = v244 + 1;
                                                if (v243 == v245) {
                                                    v244 = v243;
                                                    break;
                                                }
                                                v244 = v245;
                                            }
                                        } else {
                                            v244 = v242;
                                            v230 = *(ptr_u *)&local_2b8[48];
                                            v169 = *(uint32_u *)&local_2b8[44];
                                            v6 = ((struct s_1437481c0_32 *)(*(ptr_u *)&local_2b8[32]));
                                        }
                                        v246 = v244 & 0xf;
                                        v231 = v244 >> 4;
                                        v247 = v246 * 192 + (v231 * 3088 + (uint64_t)v209);
                                        *(uint64_u *)(v247 + 16) = *(uint64_u *)v230;
                                        v228 = *(ptr_u *)&local_2b8[72];
                                        *(uint64_u *)(v247 + 64) = 0x3f800000;
                                        *(uint64_u *)(((char *)((void *)(v247 + 64))) + 8) = 0;
                                        *(uint64_u *)(v247 + 80) = 0x3f80000000000000;
                                        *(uint64_u *)(((char *)((void *)(v247 + 80))) + 8) = 0;
                                        *(uint64_u *)(v247 + 96) = 0;
                                        *(uint64_u *)(((char *)((void *)(v247 + 96))) + 8) = 0x3f800000;
                                        *(uint128_t *)(v247 + 112) = 0;
                                        *(uint64_u *)(v247 + 128) = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)(((char *)((void *)(v247 + 128))) + 8) = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)(v247 + 144) = 0xff7fffffff7fffff;
                                        *(uint64_u *)(((char *)((void *)(v247 + 144))) + 8) = 0xff7fffffff7fffff;
                                        v232 = v246;
                                        v229 = *(ptr_u *)&local_2b8[80];
                                        break;
                                    }
                                    v211 = v240;
                                }
                                v248 = v211 << 1;
                                v249 = mulhi_u64((uint64_t)(v248 < 17 ? 16 : v248) * 100 + 86, 0x2f149902f149903) - 1;
                                v250 = (v249 >> 1) | v249;
                                v251 = (v250 >> 2) | v250;
                                v252 = (v251 >> 4) | v251;
                                v253 = (v252 >> 8) | v252;
                                v254 = ((v253 >> 16) | v253) + 1;
                                v255 = (v254 >> 4) * 3088;
                                v256 = sub_144d9c140(16, v255);
                                *(uint64_u *)v68 = v256;
                                *(uint32_u *)v66 = (uint32_t)(v254 >> 4);
                                v257 = 0;
                                do {
                                    *(uint64_u *)(v256 + v257) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v256 + v257))) + 8) = 0x8080808080808080;
                                    v257 = v257 + 3088;
                                } while (v255 != v257);
                                if (!v210) {
                                    v258 = (uint64_t)(uint32_t)v208 * 3088 + (uint64_t)v209;
                                    v259 = v209;
                                    do {
                                        v260 = ((char *)(v259)) + 16;
                                        v261 = 0;
                                        do {
                                            v262 = ((char *)(v259)) + v261;
                                            if (sub_overflow_s8(0, *(uint8_t *)v262)) goto continue_b174;
                                            v263 = ((char *)(v260)) + v261 * 192;
                                            v264 = *(uint64_u *)v263;
                                            v265 = *(uint32_u *)v66 - 1;
                                            v266 = ((v264 >> 33) ^ v264) * 0xff51afd7ed558ccd;
                                            v267 = ((v266 >> 33) ^ v266) * 0xc4ceb9fe1a85ec53;
                                            v268 = (v267 >> 33) ^ v267;
                                            v269 = *(ptr_u *)v68;
                                            v270 = (v268 >> 7) & v265;
                                            for (;;) {
                                                v271 = ((char *)(v269)) + v270 * 3088;
                                                v272 = *(uint128_t *)v271;
                                                v273 = movemask8x16(v_select8x16(v272, v_neg8x16(v272), v272) & v_ne8x16(v272, 0));
                                                if (v273 != 0) break;
                                                v270 = ((uint32_t)v270 + 1) & v265;
                                            }
                                            v274 = ctz32(v273);
                                            *(uint8_t *)(((char *)(v271)) + v274) = (uint8_t)v268 & 0x7f;
                                            v275 = ((char *)(v271)) + v274 * 192;
                                            *(uint64_u *)(((char *)(v275)) + 16) = *(uint64_u *)v263;
                                            v276 = *(v256_u *)(((char *)(v263)) + 16);
                                            v277 = *(v256_u *)(((char *)(v263)) + 48);
                                            *(v256_u *)(((char *)(v275)) + 96) = *(v256_u *)(((char *)(v263)) + 80);
                                            *(v256_u *)(((char *)(v275)) + 64) = v277;
                                            *(v256_u *)(((char *)(v275)) + 32) = v276;
                                            *(uint128_t *)(((char *)(v275)) + 128) = *(uint128_t *)(((char *)(v263)) + 112);
                                            *(uint128_t *)(((char *)(v275)) + 144) = *(uint128_t *)(((char *)(v263)) + 128);
                                            v278 = *(v256_u *)(((char *)(v263)) + 144);
                                            *(v256_u *)(((char *)(v275)) + 176) = *(v256_u *)(((char *)(v263)) + 160);
                                            *(v256_u *)(((char *)(v275)) + 160) = v278;
                                            *(uint8_t *)v262 = 128;
                                        continue_b174:
                                            v261 = v261 + 1;
                                        } while (v261 != 16);
                                        v259 = ((char *)(v259)) + 3088;
                                    } while ((uint64_t)v259 != v258);
                                }
                                if (v209 != NULL) {
                                    sub_144d9c130(((uint64_t)(v209)));
                                }
                                v208 = *(uint32_u *)v66;
                                v189 = *(ptr_u *)&local_2b8[48];
                            }
                        break_b187:
                            v279 = *(uint64_u *)&local_2b8[104];
                            v280 = *(v256_u *)v279;
                            v281 = *(v256_u *)(v279 + 32);
                            v282 = ((uint32_t)(v232 * 3) << 6) + (v231 * 3088 + (uint64_t)v209);
                            *(v256_u *)(v282 + 96) = *(v256_u *)(v279 + 64);
                            *(v256_u *)(v282 + 64) = v281;
                            *(v256_u *)(v282 + 32) = v280;
                            *(uint128_t *)(v282 + 128) = *(uint128_t *)v228;
                            *(uint128_t *)(v282 + 144) = *(uint128_t *)v229;
                            v283 = *(v256_u *)(((char *)(v230)) + 144);
                            *(v256_u *)(v282 + 176) = *(v256_u *)(((char *)(v230)) + 160);
                            *(v256_u *)(v282 + 160) = v283;
                            v58 = (v279 & 0xffffffffffffff00) | 1;
                        }
                    L_b188:
                        v284 = *(uint32_u *)&local_2b8[56];
                        v285 = *(ptr_u *)&local_2b8[88];
                        if (v169 == v284) {
                            v286 = v284;
                            goto continue_b196;
                        }
                        v286 = v169 + 1;
                        for (;;) {
                            v287 = v286 == v284;
                            if (v286 >= v284) {
                                if (v287) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v285)) + (uint64_t)(v286 >> 4) * 3088 + (v286 & 0xf)))) goto continue_b196;
                            v286 = v286 + 1;
                        }
                        v286 = v284;
                    continue_b196:
                        v288 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_2b8[64]));
                        v289 = (v286 & 0xf) * 192 + ((uint64_t)(v286 >> 4) * 3088 + (uint64_t)v285);
                        v290 = v288->f0x8_32 & 0xfffffff;
                        *(uint64_u *)&local_2b8[48] = v289 + 16;
                        v169 = v286;
                    } while (v289 != v290 * 3088 + v288->f0x10_64);
                }
                *(uint32_u *)v64 = *(uint32_u *)*(uint64_u *)&local_2b8[64];
                v57 = *(uint64_u *)&local_2b8[96];
            }
        }
    continue_b139:
        v291 = v6->f0x3c0_16;
        v57 = v57 + 1;
    } while (v57 < v291);
    if (((uint8_t)v58 & 1) == 0) {
        return v291;
    }
    v6->f0xec_32 = 0;
    if (v291 == 0) {
        return sub_1450b6bd0(((struct class_1465006b0 *)(*(uint64_u *)&local_2b8[32])));
    }
    v292 = ((struct s_1437481c0_45 *)(*(ptr_u *)&local_2b8[32]));
    v293 = ((char *)((void *)v292)) + 240;
    v294 = (void *)v292->f0x3b8_64;
    v295 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v296 = 0;
    v297 = 0;
    do {
        v298 = ((char *)(v294)) + v296 * 48;
        v299 = ((char *)(v298)) + 24;
        v300 = *(uint32_u *)v299;
        v301 = ((char *)(v298)) + 32;
        v302 = *(ptr_u *)v301;
        v303 = v300 << 4;
        if (v303 == 0) {
            v304 = 0;
        } else {
            v304 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v302)) + (uint64_t)(v304 >> 4) * 3088 + (v304 & 0xf)))) break;
                v305 = v304 + 1;
                if (v303 == v305) {
                    v304 = v303;
                    break;
                }
                v304 = v305;
            }
        }
        v306 = (uint64_t)(v304 >> 4) * 3088 + (v304 & 0xf) * 192;
        if (v306 == (uint64_t)(v300 & 0xfffffff) * 3088) goto continue_b223;
        v307 = ((struct s_1437481c0_46 *)(((char *)(v302)) + (v306 + 16)));
        for (;;) {
            if (v297 > 7) break;
            v308 = ((char *)((void *)v307)) + 48;
            v309 = *(uint128_t *)v308;
            v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
            v313 = rsqrtps(v312);
            v314 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313), v309);
            v315 = ((char *)(v293)) + (int64_t)v297 * 88;
            *(uint64_u *)v315 = v314;
            *(uint32_u *)(((char *)(v315)) + 8) = (uint32_t)(v314 >> 64);
            v316 = ((char *)((void *)v307)) + 64;
            v317 = *(uint128_t *)v316;
            v318 = v_shuffle32x4(v_fmul32x4(v317, v317), 0, 0, 1, 2, 7);
            v319 = v_fadd32x4(v_shuffle32x4(v318, v318, 0, 2, 4, 6), v_shuffle32x4(v318, v318, 1, 3, 5, 7));
            v320 = v_fadd32x4(v_shuffle32x4(v319, v319, 0, 2, 4, 6), v_shuffle32x4(v319, v319, 1, 3, 5, 7));
            v321 = rsqrtps(v320);
            v322 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v321, v321), v320), u128(0x3f0000003f000000, 0x3f0000003f000000)), v321, v321), v317);
            *(uint64_u *)(((char *)(v315)) + 12) = v322;
            *(uint32_u *)(((char *)(v315)) + 20) = (uint32_t)(v322 >> 64);
            v323 = ((char *)((void *)v307)) + 80;
            v324 = *(uint128_t *)v323;
            v325 = v_shuffle32x4(v_fmul32x4(v324, v324), 0, 0, 1, 2, 7);
            v326 = v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7));
            v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
            v328 = rsqrtps(v327);
            v329 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v328, v328), v327), u128(0x3f0000003f000000, 0x3f0000003f000000)), v328, v328), v324);
            *(uint64_u *)(((char *)(v315)) + 24) = v329;
            *(uint32_u *)(((char *)(v315)) + 32) = (uint32_t)(v329 >> 64);
            v330 = v307->f0x70_32;
            v331 = *(uint128_t *)(((char *)((void *)v307)) + 96);
            v332 = v307->f0x74_32;
            v333 = v307->f0x78_32;
            v334 = v_fmuladd32x4(v_shuffle32x4(v333, v333, 0, 0, 0, 0), *(uint128_u *)v323, v_fmuladd32x4(v_shuffle32x4(v332, v332, 0, 0, 0, 0), *(uint128_u *)v316, v_fmuladd32x4(v_shuffle32x4(v330, v330, 0, 0, 0, 0), *(uint128_u *)v308, v331)));
            v335 = v_shuffle32x4(v334, v331, 0, 1, 2, 7);
            v336 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v295), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v295, v295), v335));
            v337 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v336));
            v338 = v_shuffle32x4(v_shuffle32x4(v334, v_fmuladd32x4(v_fneg32x4(v336), u128(0x4200000042000000, 0x4200000042000000), v335), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v337, v337, 0, 0, 0, 0), v331), 0, 1, 2, 7);
            v339 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v338, v338, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v340 = v_fmuladd32x4(v_shuffle64x2(v339, v339, 1, 3), 0x4200000042000000, v338);
            *(uint64_u *)(((char *)(v315)) + 36) = v340;
            *(uint32_u *)(((char *)(v315)) + 44) = (uint32_t)(v340 >> 64);
            v341 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v307)) + 128), *(uint128_u *)&v307->f0x70_32);
            *(uint64_u *)(((char *)(v315)) + 48) = v341;
            *(uint32_u *)(((char *)(v315)) + 56) = (uint32_t)(v341 >> 64);
            *(uint32_u *)(((char *)(v315)) + 60) = v307->f0x18_32;
            *(uint64_u *)(((char *)(v315)) + 64) = v307->f0x90_64;
            *(uint64_u *)(((char *)(v315)) + 72) = v307->f0xa0_64;
            v342 = ((struct s_1401af780_32 *)(*(ptr_u *)&local_2b8[32]));
            *(uint64_u *)(((char *)(v315)) + 80) = v307->f0xb0_64;
            v343 = v342->f0xec_32 + 1;
            v342->f0xec_32 = v343;
            if (v304 == v303) {
                v344 = v303;
                goto continue_b222;
            }
            v344 = v304 + 1;
            for (;;) {
                v345 = v344 == v303;
                if (v344 >= v303) {
                    if (v345) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v302)) + (uint64_t)(v344 >> 4) * 3088 + (v344 & 0xf)))) goto continue_b222;
                v344 = v344 + 1;
            }
            v344 = v303;
        continue_b222:
            v346 = (v344 & 0xf) * 192 + ((uint64_t)(v344 >> 4) * 3088 + (uint64_t)v302);
            if (v346 == (uint64_t)(*(uint32_u *)v299 & 0xfffffff) * 3088 + *(uint64_u *)v301) {
                v297 = v343;
                break;
            }
            v297 = v343;
            v307 = (struct s_1437481c0_46 *)(v346 + 16);
            v304 = v344;
        }
    continue_b223:
        v296 = v296 + 1;
    } while (v296 != v291);
    return sub_1450b6bd0(((struct class_1465006b0 *)(*(uint64_u *)&local_2b8[32])));
}

int32_t class_1465007b0__vf6(void)
{
    return 912;
}

void *sub_143749b70(struct s_143749b70_0 *a1)
{
    uint32_t v1, v11, v16;
    int32_t v2, v17;
    void *v3, *v19, *v23, *v24;
    v256_t v4, v6, v7, v9;
    uint64_t v5, v8, v10, v12, v13, v18, v20, v25;
    struct s_143749b70_32 *v14;
    uint128_t v15;
    struct s_143749b70_33 *v21, *v22;

    v1 = *(uint32_u *)&g_148f05e10;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_148f05e10 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_148f05e08 = v3;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v8,   v3,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_148f05e1f = 1;
        v10 = (uint32_t)v2;
        v11 = v2;
    } else {
        v10 = v1;
        v3 = *(ptr_u *)&g_148f05e08;
        v11 = v1;
    }
    v12 = (int32_t)a1->f0x4_32;
    v13 = (((uint64_t)a1->f0x0_32 << 32) | v12) % v10;
    v14 = ((struct s_143749b70_32 *)(*(ptr_u *)(((char *)(v3)) + (v13 << 3))));
    if (v14 != NULL) {
        v15 = *(uint128_t *)a1;
        do {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, *(uint128_u *)v14)) & 3) == 0) {
                return ((char *)((void *)v14)) + 16;
            }
            v14 = (struct s_143749b70_32 *)v14->f0x28_64;
        } while (v14 != NULL);
        v12 = (uint32_t)(v15 >> 32);
    }
    v16 = *(uint32_u *)&g_148f05e18 + 1;
    *(uint32_u *)&g_148f05e18 = v16;
    if (v16 == v11) {
        if (*(uint8_t *)&g_148f05e1f != 0) {
            v17 = (uint32_t)sub_1400f6200(v11);
            v18 = (uint64_t)(uint32_t)v17 << 3;
            v19 = (void *)sub_144f97130(v17 > -1 ? v18 : 0xffffffffffffffff);
            memset(v19, 0, v18);
            if (v11 != 0) {
                v20 = 0;
                do {
                    v21 = ((struct s_143749b70_33 *)(*(ptr_u *)(((char *)(v3)) + (v20 << 3))));
                    while (v21 != NULL) {
                        v22 = (struct s_143749b70_33 *)v21->f0x28_64;
                        v23 = ((char *)(v19)) + ((((int32_t)v21->f0x4_32 | ((uint64_t)v21->f0x0_32 << 32)) % (uint32_t)v17) << 3);
                        v21->f0x28_64 = *(uint64_u *)v23;
                        *(ptr_u *)v23 = v21;
                        v21 = v22;
                    }
                    v20 = v20 + 1;
                } while (v20 != v11);
            }
            *(uint32_u *)&g_148f05e10 = v17;
            if (v3 == NULL) {
                v10 = (uint32_t)v17;
            } else {
                sub_144d9c130(((uint64_t)(v3)));
                v10 = *(uint32_u *)&g_148f05e10;
            }
            *(ptr_u *)&g_148f05e08 = v19;
            v12 = a1->f0x4_32;
            v3 = v19;
        }
        v13 = ((int32_t)v12 | ((uint64_t)a1->f0x0_32 << 32)) % v10;
    }
    v24 = ((char *)(v3)) + ((uint64_t)(uint32_t)v13 << 3);
    v25 = *(uint64_u *)v24;
    v14 = (struct s_143749b70_32 *)sub_144f97130(48);
    if (v14 != NULL) {
        *(uint128_t *)v14 = *(uint128_t *)a1;
        v14->f0x20_64 = 0;
        *(uint128_t *)(((char *)((void *)v14)) + 16) = 0;
        v14->f0x28_64 = v25;
    }
    *(ptr_u *)v24 = v14;
    return ((char *)((void *)v14)) + 16;
}

void sub_143749db0(int32_t a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_143749db0_32 *v7, *v8;

    v1 = (uint32_t)a1;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a1 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = *(uint32_u *)&g_148f05dd8;
    v5 = *(ptr_u *)&g_148f05dd0;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = ((struct s_143749db0_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            while (v7 != NULL) {
                v8 = (struct s_143749db0_32 *)v7->f0x58_64;
                v9 = ((char *)(v3)) + ((((int32_t)v7->f0x4_32 | ((uint64_t)v7->f0x0_32 << 32)) % v1) << 3);
                v7->f0x58_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    *(uint32_u *)&g_148f05dd8 = a1;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(ptr_u *)&g_148f05dd0 = v3;
    return;
}

void sub_143749e60(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_143749e60_32 *v2;

    v1 = a2;
    v2 = ((struct s_143747c60_32 *)(((char *)(a1)) + 24));
    v3 = (v1 << 4) + (v1 << 5);
    do {
        sub_143748090(v2);
        v4 = v2->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v2->f0x8_64 = 0;
        v2 = ((struct s_143747c60_32 *)(((char *)((void *)v2)) + 48));
        v3 = v3 - 48;
    } while (v3 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_143749ec0(void)
{
    struct s_143749ec0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_148f05dc8));
    if (v1 == NULL) {
        *(uint64_u *)&g_148f05dc8 = 0;
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_148f05dc8 = 0;
    return;
}

int8_t sub_143749f40(struct s_143749f40_0 *a1, struct s_143749f40_1 *a2)
{
    struct s_143749f40_39 *v1, *v6, *v11, *v16, *v21;
    int8_t v2, v5, v7, v10, v12, v15, v17, v20, v22, v25, v26, v29, v33, v37, v41;
    void *v3, *v8, *v13, *v18, *v23, *v31, *v35, *v39, *v43;
    uint64_t v4, v9, v14, v19, v24, v27, v32, v36, v40, v44, v45;
    struct s_143749f40_40 *v28;
    struct s_143749f40_38 *v30, *v34, *v38, *v42;

    if (*(int32_u *)&g_148f23568 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148f23568);
        if (*(uint32_u *)&g_148f23568 == -1) {
            v1 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
            v2 = v1->f0x4_8;
            if (v2 != 0) {
                v3 = (void *)(v1->f0x50_64 + 12);
                v4 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v3)) - 8) == 0xc8e8c282 && *(uint8_t *)v3 == 0) {
                        v5 = (uint8_t)v4 + 1;
                        goto L_b55;
                    }
                    v4 = v4 + 1;
                    v3 = ((char *)(v3)) + 16;
                } while (v2 != v4);
            }
            v5 = 0;
        L_b55:
            *(uint8_t *)&g_148f23564 = v5;
            sub_1455db934(&g_148f23568);
        }
    }
    if (*(int32_u *)&g_148f23570 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148f23570);
        if (*(uint32_u *)&g_148f23570 == -1) {
            v6 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
            v7 = v6->f0x4_8;
            if (v7 != 0) {
                v8 = (void *)(v6->f0x50_64 + 12);
                v9 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v8)) - 8) == 0x692e0a42 && *(uint8_t *)v8 == 3) {
                        v10 = (uint8_t)v9 + 1;
                        goto L_b57;
                    }
                    v9 = v9 + 1;
                    v8 = ((char *)(v8)) + 16;
                } while (v7 != v9);
            }
            v10 = 0;
        L_b57:
            *(uint8_t *)&g_148f2356c = v10;
            sub_1455db934(&g_148f23570);
        }
    }
    if (*(int32_u *)&g_148f23578 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148f23578);
        if (*(uint32_u *)&g_148f23578 == -1) {
            v11 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
            v12 = v11->f0x4_8;
            if (v12 != 0) {
                v13 = (void *)(v11->f0x50_64 + 12);
                v14 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v13)) - 8) == 0x73e570de && *(uint8_t *)v13 == 3) {
                        v15 = (uint8_t)v14 + 1;
                        goto L_b59;
                    }
                    v14 = v14 + 1;
                    v13 = ((char *)(v13)) + 16;
                } while (v12 != v14);
            }
            v15 = 0;
        L_b59:
            *(uint8_t *)&g_148f23574 = v15;
            sub_1455db934(&g_148f23578);
        }
    }
    if (*(int32_u *)&g_148f23580 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148f23580);
        if (*(uint32_u *)&g_148f23580 == -1) {
            v16 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
            v17 = v16->f0x4_8;
            if (v17 != 0) {
                v18 = (void *)(v16->f0x50_64 + 12);
                v19 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v18)) - 8) == 0xa56b5ccc && *(uint8_t *)v18 == 3) {
                        v20 = (uint8_t)v19 + 1;
                        goto L_b61;
                    }
                    v19 = v19 + 1;
                    v18 = ((char *)(v18)) + 16;
                } while (v17 != v19);
            }
            v20 = 0;
        L_b61:
            *(uint8_t *)&g_148f2357c = v20;
            sub_1455db934(&g_148f23580);
        }
    }
    if (*(int32_u *)&g_148f23588 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148f23588);
        if (*(uint32_u *)&g_148f23588 == -1) {
            v21 = ((struct s_1400ea7f0_35 *)(*(ptr_u *)a1->f0x0_64));
            v22 = v21->f0x4_8;
            if (v22 != 0) {
                v23 = (void *)(v21->f0x50_64 + 12);
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v23)) - 8) == 0xfaec8dd5 && *(uint8_t *)v23 == 3) {
                        v25 = (uint8_t)v24 + 1;
                        goto L_b63;
                    }
                    v24 = v24 + 1;
                    v23 = ((char *)(v23)) + 16;
                } while (v22 != v24);
            }
            v25 = 0;
        L_b63:
            *(uint8_t *)&g_148f23584 = v25;
            sub_1455db934(&g_148f23588);
        }
    }
    v26 = *(uint8_t *)&g_148f23564;
    if (v26 == 0) {
        return 0;
    }
    v27 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + 80) + ((uint32_t)v26 << 4);
    if (*(uint8_t *)(v27 - 4) != 0) {
        return 0;
    }
    v28 = (struct s_143749f40_40 *)sub_144ee12a0(((void *)(a1->f0x10_64)), *(uint16_u *)(v27 - 8));
    a2->f0x0_64 = (uint64_t)v28;
    if (v28 == NULL) {
        return 0;
    }
    v29 = *(uint8_t *)&g_148f2356c;
    if (v29 != 0) {
        v30 = (struct s_143749f40_38 *)a1->f0x0_64;
        v31 = (void *)v30->f0xc88_64;
        v32 = *(uint64_u *)(v30->f0x0_64 + 80) + ((uint32_t)v29 << 4);
        a2->f0x80_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v32 - 8) << 3)) + *(uint16_u *)(((char *)(v31)) + (uint64_t)*(uint16_u *)v31 * 24 + (uint64_t)*(uint16_u *)(v32 - 6) * 24 + 12));
    }
    v33 = *(uint8_t *)&g_148f23574;
    if (v33 != 0) {
        v34 = (struct s_143749f40_38 *)a1->f0x0_64;
        v35 = (void *)v34->f0xc88_64;
        v36 = *(uint64_u *)(v34->f0x0_64 + 80) + ((uint32_t)v33 << 4);
        a2->f0x84_32 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v36 - 8) << 3)) + *(uint16_u *)(((char *)(v35)) + (uint64_t)*(uint16_u *)v35 * 24 + (uint64_t)*(uint16_u *)(v36 - 6) * 24 + 12));
    }
    v37 = *(uint8_t *)&g_148f2357c;
    if (v37 != 0) {
        v38 = (struct s_143749f40_38 *)a1->f0x0_64;
        v39 = (void *)v38->f0xc88_64;
        v40 = *(uint64_u *)(v38->f0x0_64 + 80) + ((uint32_t)v37 << 4);
        a2->f0x90_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v40 - 8) << 3)) + *(uint16_u *)(((char *)(v39)) + (uint64_t)*(uint16_u *)v39 * 24 + (uint64_t)*(uint16_u *)(v40 - 6) * 24 + 12));
    }
    v41 = *(uint8_t *)&g_148f23584;
    if (v41 != 0) {
        v42 = (struct s_143749f40_38 *)a1->f0x0_64;
        v43 = (void *)v42->f0xc88_64;
        v44 = *(uint64_u *)(v42->f0x0_64 + 80) + ((uint32_t)v41 << 4);
        a2->f0xa0_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v44 - 8) << 3)) + *(uint16_u *)(((char *)(v43)) + (uint64_t)*(uint16_u *)v43 * 24 + (uint64_t)*(uint16_u *)(v44 - 6) * 24 + 12));
    }
    v45 = v28->f0x18_64 - *(uint64_u *)&g_14a943aa8;
    a2->f0x8_32 = (uint32_t)(v45 >> 5);
    return 1;
}

int32_t sub_14374a3f0(void *a1, struct class_14646da30 *a2, struct s_143749f40_0 *a3)
{
    uint64_t v1, v2, v3, v17, v35, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v51, v54, v56,
        v57, v60, v69, v72;
    uint32_t v4, v12, v14, v15, v16, v19, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v38, v55, v58, v63, v64, v74, v75, v76;
    uint8_t v5;
    int32_t v6, v8;
    uint128_t v7, v9, v10, v18, v62;
    struct s_14374a3f0_32 *v11;
    bool v13;
    void *v20, *v26, *v48, *v50, *v52, *v53, *v59, *v61, *v65;
    v256_t v66, v67, v68, v70, v71, v73;
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[32];
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[144];

    sub_140004b40(((struct s_140004b40_0 *)(&g_148f05e20)));
    *(uint64_u *)local_168 = 0x3f800000;
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f800000;
    *(uint128_t *)&local_168[48] = 0;
    if ((uint8_t)sub_143749f40(a3, ((struct s_143749f40_1 *)(local_188))) == 0) {
        v1 = 0;
    } else {
        *(uint128_t *)&local_168[64] = *(uint128_t *)a1;
        *(uint128_t *)&local_168[80] = *(uint128_t *)(((char *)(a1)) + 16);
        *(uint64_u *)&local_188[16] = a2->vt->vf27(a2);
        a2->vt->vf22(a2, local_168);
        sub_143747b40(((struct s_1400065c0_32 *)(local_188)), local_1b8);
        local_198 = *(uint128_t *)(*(uint64_u *)&local_188[16] + 48);
        sub_143747b00(&local_198, &local_1c8);
        local_230 = (uint64_t)a2;
        v2 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        *(uint64_u *)&local_218[24] = v4 >> 7;
        local_224 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        v6 = 0xffffffff;
        v1 = 0;
        do {
            v7 = insert128(__clobbered_xmm3, as_u32((float)v6), 0, 32);
            local_220 = v6;
            v8 = 0xffffffff;
            do {
                v9 = *(uint128_t *)local_1b8;
                v10 = *(uint128_t *)&local_1b8[16];
                local_21c = v8;
                *(uint128_t *)local_218 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v7, insert128(__clobbered_xmm3, as_u32((float)v8), 0, 32), 0, 4, 2, 3), v7, 0, 1, 4, 4), local_1c8);
                local_1d8 = *(uint128_t *)local_218;
                local_1f8 = v10;
                local_1e8 = v9;
                if ((uint8_t)sub_140ac0500(&local_1e8, &local_1f8, &local_1d8) == 0) goto continue_b45;
                v11 = (struct s_14374a3f0_32 *)sub_143749b70(((struct s_140005030_32 *)(local_218)));
                for (;;) {
                    v12 = v11->f0x8_32;
                    local_238 = v11->f0x10_64;
                    v13 = v12 == 0;
                    if (v13) {
                        v14 = 0;
                    } else {
                        v15 = v12 - 1;
                        v16 = v15 & *(uint32_u *)&local_218[24];
                        for (;;) {
                            v17 = local_238 + (uint64_t)v16 * 3088;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v18));
                            if (__builtin_expect(!!(v19 != 0), 1)) {
                                v20 = (void *)(v17 + 16);
                                v21 = (uint16_t)v19;
                                do {
                                    v22 = ctz32(v21);
                                    if (*(uint64_u *)(((char *)(v20)) + v22 * 192) != local_230) goto continue_14374a69f;
                                    v23 = v12 << 4;
                                    v24 = v22 | (v16 << 4);
                                    if (__builtin_expect(!!(v24 == v23), 0)) {
                                        v25 = v23;
                                        v26 = (void *)local_238;
                                        goto break_b44;
                                    }
                                    v26 = (void *)local_238;
                                    v27 = v24;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v27 >> 4) * 3088 + (v27 & 0xf)))) {
                                            v25 = v27;
                                            goto break_b44;
                                        }
                                        v28 = v27 + 1;
                                        v27 = v28;
                                    } while (v23 != v27);
                                    v25 = v23;
                                    goto break_b44;
                                continue_14374a69f:
                                    v29 = (v21 - 1) & v21;
                                    v21 = v29;
                                } while (v21 != 0);
                            }
                            v30 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v30 != 0) break;
                            v16 = (v16 + 1) & v15;
                        }
                        v31 = v11->f0xc_32;
                        if (v31 != v12 * 1392 / 100) {
                            v32 = ctz32(v30);
                            v33 = (v16 << 4) | v32;
                            *(uint8_t *)(v17 + v32) = local_224;
                            v11->f0xc_32 = v11->f0xc_32 + 1;
                            v26 = (void *)v11->f0x10_64;
                            v34 = v11->f0x8_32 << 4;
                            if (v33 != v34) {
                                v35 = local_230;
                                v25 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v25 >> 4) * 3088 + (v25 & 0xf)))) break;
                                    v36 = v25 + 1;
                                    if (v34 == v36) {
                                        v25 = v34;
                                        break;
                                    }
                                    v25 = v36;
                                }
                            } else {
                                v25 = v33;
                                v35 = local_230;
                            }
                            v37 = (v25 & 0xf) * 192 + ((uint64_t)(v25 >> 4) * 3088 + (uint64_t)v26);
                            *(uint64_u *)(v37 + 16) = v35;
                            *(uint64_u *)(v37 + 64) = 0x3f800000;
                            *(uint64_u *)(((char *)((void *)(v37 + 64))) + 8) = 0;
                            *(uint64_u *)(v37 + 80) = 0x3f80000000000000;
                            *(uint64_u *)(((char *)((void *)(v37 + 80))) + 8) = 0;
                            *(uint64_u *)(v37 + 96) = 0;
                            *(uint64_u *)(((char *)((void *)(v37 + 96))) + 8) = 0x3f800000;
                            *(uint128_t *)(v37 + 112) = 0;
                            *(uint64_u *)(v37 + 128) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(((char *)((void *)(v37 + 128))) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v37 + 144) = 0xff7fffffff7fffff;
                            *(uint64_u *)(((char *)((void *)(v37 + 144))) + 8) = 0xff7fffffff7fffff;
                            break;
                        }
                        v14 = v31;
                    }
                    v38 = v14 << 1;
                    v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                    v40 = (v39 >> 1) | v39;
                    v41 = (v40 >> 2) | v40;
                    v42 = (v41 >> 4) | v41;
                    v43 = (v42 >> 8) | v42;
                    v44 = ((v43 >> 16) | v43) + 1;
                    v45 = (v44 >> 4) * 3088;
                    v46 = sub_144d9c140(16, v45);
                    v11->f0x10_64 = v46;
                    v11->f0x8_32 = (uint32_t)(v44 >> 4);
                    v47 = 0;
                    do {
                        *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
                        v47 = v47 + 3088;
                    } while (v45 != v47);
                    if (!v13) {
                        v48 = (void *)local_238;
                        v49 = (uint64_t)v12 * 3088 + (uint64_t)v48;
                        do {
                            v50 = ((char *)(v48)) + 16;
                            v51 = 0;
                            do {
                                v52 = ((char *)(v48)) + v51;
                                if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b26;
                                v53 = ((char *)(v50)) + v51 * 192;
                                v54 = *(uint64_u *)v53;
                                v55 = v11->f0x8_32 - 1;
                                v56 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
                                v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53;
                                v59 = (void *)v11->f0x10_64;
                                v58 = (v57 >> 33) ^ v57;
                                v60 = (v58 >> 7) & v55;
                                for (;;) {
                                    v61 = ((char *)(v59)) + v60 * 3088;
                                    v62 = *(uint128_t *)v61;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    if (v63 != 0) break;
                                    v60 = ((uint32_t)v60 + 1) & v55;
                                }
                                v64 = ctz32(v63);
                                *(uint8_t *)(((char *)(v61)) + v64) = (uint8_t)v58 & 0x7f;
                                v65 = ((char *)(v61)) + v64 * 192;
                                *(uint64_u *)(((char *)(v65)) + 16) = *(uint64_u *)v53;
                                v66 = *(v256_u *)(((char *)(v53)) + 16);
                                v67 = *(v256_u *)(((char *)(v53)) + 48);
                                *(v256_u *)(((char *)(v65)) + 96) = *(v256_u *)(((char *)(v53)) + 80);
                                *(v256_u *)(((char *)(v65)) + 64) = v67;
                                *(v256_u *)(((char *)(v65)) + 32) = v66;
                                *(uint128_t *)(((char *)(v65)) + 128) = *(uint128_t *)(((char *)(v53)) + 112);
                                *(uint128_t *)(((char *)(v65)) + 144) = *(uint128_t *)(((char *)(v53)) + 128);
                                v68 = *(v256_u *)(((char *)(v53)) + 144);
                                *(v256_u *)(((char *)(v65)) + 176) = *(v256_u *)(((char *)(v53)) + 160);
                                *(v256_u *)(((char *)(v65)) + 160) = v68;
                                *(uint8_t *)v52 = 128;
                            continue_b26:
                                v51 = v51 + 1;
                            } while (v51 != 16);
                            v48 = ((char *)(v48)) + 3088;
                        } while ((uint64_t)v48 != v49);
                    }
                    v69 = local_238;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                }
            break_b44:
                v70 = *(v256_u *)local_188;
                v71 = *(v256_u *)local_168;
                v72 = (v25 & 0xf) * 192 + ((uint64_t)(v25 >> 4) * 3088 + (uint64_t)v26);
                *(v256_u *)(v72 + 96) = *(v256_u *)&local_168[32];
                *(v256_u *)(v72 + 64) = v71;
                *(v256_u *)(v72 + 32) = v70;
                *(uint128_t *)(v72 + 128) = *(uint128_t *)&local_168[64];
                *(uint128_t *)(v72 + 144) = *(uint128_t *)&local_168[80];
                v73 = *(v256_u *)&local_168[96];
                *(v256_u *)(v72 + 176) = *(v256_u *)&local_168[112];
                *(v256_u *)(v72 + 160) = v73;
                v74 = *(uint32_u *)&g_14abbef44;
                *(uint32_u *)sub_143749b70(((struct s_140005030_32 *)(local_218))) = v74;
                v1 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            continue_b45:
                v75 = local_21c;
                v8 = v75 + 1;
            } while (v75 != 1);
            v76 = local_220;
            v6 = v76 + 1;
        } while (v76 != 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05e20)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14374ab20(struct class_14646da30 *a1)
{
    uint64_t v1, v2, v4, v45, v46, v47, v54, v55, v56, v57, v59, v60, v61, v62, v69;
    uint32_t v3, v7, v9, v13, v17, v19, v20, v21, v22, v25, v27, v28, v30, v32, v33, v36, v38, v39, v41,
        v42, v43, v44, v50, v51, v52, v58, v67, v68, v75, v76, v77, v78;
    uint128_t v5, v6, v10, v11, v14, v24, v35, v49, v66;
    int32_t v8, v12;
    struct s_14374ab20_32 *v15;
    struct s_14374ab20_33 *v16;
    void *v18, *v23, *v26, *v31, *v34, *v37, *v48, *v53, *v70, *v71;
    struct s_14374ab20_34 *v29;
    struct s_14374ab20_35 *v40;
    v256_t v63, v64, v65, v72, v73, v74;
    uint64_t local_e0;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148f05e20)));
    a1->vt->vf24(a1, &local_88);
    local_98 = local_88;
    sub_140ac04e0(&local_a8, &local_98);
    if (*(uint32_u *)&g_148f05e10 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05e20)));
        return;
    }
    v1 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = v3 >> 7;
    local_c8 = v4;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = 1;
    v8 = 0xffffffff;
    for (;;) {
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v9 = v8;
        } else {
            v10 = local_a8;
            v11 = insert128(__clobbered_xmm3, as_u32((float)v8), 0, 32);
            v12 = 0xffffffff;
            do {
                v13 = *(uint32_u *)&g_148f05e10;
                v14 = v_fadd32x4(v10, v_shuffle32x4(v_shuffle32x4(v11, insert128(__clobbered_xmm3, as_u32((float)v12), 0, 32), 0, 4, 2, 3), v11, 0, 1, 4, 4));
                local_b8 = v14;
                if (v13 == 0) goto L_b43;
                v15 = ((struct s_14374ab20_32 *)(*(ptr_u *)(*(uint64_u *)&g_148f05e08 + ((((int32_t)(uint32_t)(v14 >> 32) | ((uint64_t)(uint32_t)v14 << 32)) % v13) << 3))));
                for (;;) {
                    if (v15 == NULL) break;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, *(uint128_u *)v15)) & 3) != 0) goto continue_14374ac77;
                    v16 = (struct s_14374ab20_33 *)sub_143749b70(((struct s_140005030_32 *)(&local_b8)));
                    v17 = v16->f0x8_32;
                    if (v17 == 0) break;
                    v18 = (void *)v16->f0x10_64;
                    v19 = v17 - 1;
                    v20 = v4;
                    v21 = v20;
                    for (;;) {
                        v22 = v21 & v19;
                        v23 = ((char *)(v18)) + (uint64_t)v22 * 3088;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v6));
                        if (v25 != 0) {
                            v26 = ((char *)(v23)) + 16;
                            v27 = (uint16_t)v25;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint64_u *)(((char *)(v26)) + v28 * 192) != (uint64_t)a1) goto continue_14374acd3;
                                if ((v28 | (v22 << 4)) == -1) goto L_b43;
                                v29 = (struct s_14374ab20_34 *)sub_143749b70(((struct s_140005030_32 *)(&local_b8)));
                                v30 = v29->f0x8_32;
                                if (__builtin_expect(!!(v30 != 0), 1)) {
                                    v31 = (void *)v29->f0x10_64;
                                    v32 = v30 - 1;
                                    local_e0 = (uint64_t)v29;
                                    for (;;) {
                                        v33 = v20 & v32;
                                        v34 = ((char *)(v31)) + (uint64_t)v33 * 3088;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_eq8x16(v35, v6));
                                        if (v36 != 0) {
                                            v37 = ((char *)(v34)) + 16;
                                            v38 = (uint16_t)v36;
                                            do {
                                                v39 = ctz32(v38);
                                                if (*(uint64_u *)(((char *)(v37)) + v39 * 192) != (uint64_t)a1) goto continue_14374ad5f;
                                                v40 = (struct s_14374ab20_35 *)local_e0;
                                                v41 = (v33 << 4) | v39;
                                                if (v41 == -1) goto break_b42;
                                                v42 = v41 >> 4;
                                                local_d4 = v8;
                                                v43 = v42;
                                                v44 = v39 & 0xf;
                                                v45 = v30;
                                                for (;;) {
                                                    v46 = v42;
                                                    v47 = v46 * 3088;
                                                    v48 = ((char *)(v31)) + v47;
                                                    v49 = *(uint128_t *)v48;
                                                    v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                                    v51 = v50 == 0 ? 16 : ctz32(v50);
                                                    if (v42 != v43) {
                                                        if (v51 == 0) break;
                                                        local_c0 = v47;
                                                        v52 = v45 - 1;
                                                        local_d0 = (uint64_t)v31;
                                                        v53 = ((char *)(v48)) + 16;
                                                        v54 = 0;
                                                        while ((v55 = *(uint64_u *)v53, v56 = ((v55 >> 33) ^ v55) * 0xff51afd7ed558ccd, v57 = ((v56 >> 33) ^ v56) * 0xc4ceb9fe1a85ec53, v58 = (((uint32_t)(v57 >> 33) ^ (uint32_t)v57) >> 7) & v52, v43 - v58 + (v43 < v58 ? (uint32_t)v45 : 0) > (v42 < v58 ? (uint32_t)v45 : 0) + (v42 - v58))) {
                                                            v54 = v54 + 1;
                                                            if (v51 == v54) {
                                                                v59 = v51;
                                                                v40 = (struct s_14374ab20_35 *)local_e0;
                                                                v31 = (void *)local_d0;
                                                                goto L_b39;
                                                            }
                                                            v53 = ((char *)(v53)) + 192;
                                                        }
                                                        v61 = local_d0 + (uint64_t)v43 * 3088;
                                                        v60 = v44;
                                                        *(uint8_t *)(v60 + v61) = *(uint8_t *)(((char *)(v48)) + v54);
                                                        v62 = v60 * 192 + v61;
                                                        *(uint64_u *)(v62 + 16) = *(uint64_u *)v53;
                                                        v63 = *(v256_u *)(((char *)(v53)) + 16);
                                                        v64 = *(v256_u *)(((char *)(v53)) + 48);
                                                        *(v256_u *)(v62 + 96) = *(v256_u *)(((char *)(v53)) + 80);
                                                        *(v256_u *)(v62 + 64) = v64;
                                                        *(v256_u *)(v62 + 32) = v63;
                                                        *(uint128_t *)(v62 + 128) = *(uint128_t *)(((char *)(v53)) + 112);
                                                        *(uint128_t *)(v62 + 144) = *(uint128_t *)(((char *)(v53)) + 128);
                                                        v65 = *(v256_u *)(((char *)(v53)) + 144);
                                                        v40 = (struct s_14374ab20_35 *)local_e0;
                                                        *(v256_u *)(v62 + 176) = *(v256_u *)(((char *)(v53)) + 160);
                                                        *(v256_u *)(v62 + 160) = v65;
                                                        v31 = (void *)v40->f0x10_64;
                                                        v48 = ((char *)(v31)) + local_c0;
                                                        v66 = *(uint128_t *)v48;
                                                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                                        v59 = v67 == 0 ? 16 : ctz32(v67);
                                                    } else {
                                                        v59 = v51;
                                                        v54 = v44;
                                                    }
                                                    v68 = v59 - 1;
                                                    if (v68 != (uint32_t)v54) {
                                                        v69 = (uint32_t)v54;
                                                        *(uint8_t *)(((char *)(v48)) + v69) = *(uint8_t *)(((char *)(v48)) + v68);
                                                        v70 = ((char *)(v48)) + (uint64_t)v68 * 192;
                                                        v71 = ((char *)(v48)) + v69 * 192;
                                                        *(uint64_u *)(((char *)(v71)) + 16) = *(uint64_u *)(((char *)(v70)) + 16);
                                                        v72 = *(v256_u *)(((char *)(v70)) + 32);
                                                        v73 = *(v256_u *)(((char *)(v70)) + 64);
                                                        *(v256_u *)(((char *)(v71)) + 96) = *(v256_u *)(((char *)(v70)) + 96);
                                                        *(v256_u *)(((char *)(v71)) + 64) = v73;
                                                        *(v256_u *)(((char *)(v71)) + 32) = v72;
                                                        *(uint128_t *)(((char *)(v71)) + 128) = *(uint128_t *)(((char *)(v70)) + 128);
                                                        *(uint128_t *)(((char *)(v71)) + 144) = *(uint128_t *)(((char *)(v70)) + 144);
                                                        v74 = *(v256_u *)(((char *)(v70)) + 160);
                                                        *(v256_u *)(((char *)(v71)) + 176) = *(v256_u *)(((char *)(v70)) + 176);
                                                        *(v256_u *)(((char *)(v71)) + 160) = v74;
                                                        v31 = (void *)v40->f0x10_64;
                                                        v43 = v46;
                                                        v44 = v68;
                                                    } else {
                                                        v43 = v46;
                                                        v44 = v54;
                                                    }
                                                L_b39:
                                                    if ((uint32_t)v59 != 16) break;
                                                    v75 = v40->f0x8_32;
                                                    v42 = (v42 + 1) & (v75 - 1);
                                                    v45 = v75;
                                                }
                                                v4 = local_c8;
                                                v8 = local_d4;
                                                *(uint8_t *)(((char *)(v31)) + (uint64_t)v43 * 3088 + v44) = 128;
                                                v40->f0xc_32 = v40->f0xc_32 - 1;
                                                goto break_b42;
                                            continue_14374ad5f:
                                                v76 = (v38 - 1) & v38;
                                                v38 = v76;
                                            } while (v38 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                                        v20 = v33 + 1;
                                    }
                                }
                            break_b42:
                                v77 = *(uint32_u *)&g_14abbef44;
                                *(uint32_u *)sub_143749b70(((struct s_140005030_32 *)(&local_b8))) = v77;
                                goto L_b43;
                            continue_14374acd3:
                                v78 = (v27 - 1) & v27;
                                v27 = v78;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto L_b43;
                        v21 = v22 + 1;
                    }
                continue_14374ac77:
                    v15 = (struct s_14374ab20_32 *)v15->f0x28_64;
                }
            L_b43:
                v12 = v12 + 1;
            } while (v12 != 2);
            v9 = v8;
        }
        v8 = v9 + 1;
        if (v9 == 1) break;
        v7 = *(uint32_u *)&g_148f05e10;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148f05e20)));
    return;
}

void sub_14374b0b0(struct s_14374b0b0_0 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5;

    if (a1->f0x76_8 == 1) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    } else {
        v2 = (uint128_t)as_u32(a3 * -1.442695f);
        v3 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 336), *(uint128_u *)(((char *)((void *)a1)) + 352))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v4 = v_ftosi_rne32x4(v_fadd32x4(v3, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v5 = v_fsub32x4(v3, v_sitof32x4(v4));
        v1 = v_fmul32x4(v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v4, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    }
    *(uint32_u *)a2 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v1, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    return;
}

uint64_t sub_14374b1b0(struct s_14374b1b0_0 *a1, struct s_14374b1b0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14204eed0_0 *v1;
    struct class_1465007f0 *v2;
    uint8_t local_32;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_14204eed0_0 *)a2->f0x50_64;
    if (__builtin_expect(!!((uint8_t)sub_14204eed0(v1, ((struct s_1400065c0_32 *)(a2->f0x10_64)), &local_2c, &local_30, ((uint64_t)(&local_28)), ((uint64_t)(&local_31)), ((uint64_t)(&local_32))) == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct class_1465007f0 *)sub_144f97130(560);
        if (v2 != NULL) {
            ((struct class_1465007f0 *)(v2))->ctor(a1, a4, v1, local_2c, local_30, local_31, local_32);
        }
        sub_14204f010(v2, ((struct s_14204f010_1 *)(local_28)));
        if (a1 != NULL && ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v2->f0x84_8 = (uint8_t)sub_1407f25f0(a1);
        }
    }
    return (uint64_t)v2;
}

void sub_14374b290(void *a1, uint128_t a2, uint128_t a3)
{
    sub_14144aee0(((struct s_1400f9050_37 *)(((char *)(a1)) + 148)), a2, a3); return;
}

void sub_14374b2a0(void *a1, uint128_t a2, uint128_t a3)
{
    sub_14144aee0(((struct s_1400f9050_37 *)(((char *)(a1)) + 160)), a2, a3); return;
}

void sub_14374b2b0(void *a1, uint128_t a2, uint128_t a3)
{
    sub_14144aee0(((struct s_1400f9050_37 *)(((char *)(a1)) + 172)), a2, a3); return;
}

uint128_t sub_14374b2c0(uint32_t a1)
{
    uint128_t xmm0;
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_148f235dc);
    v2 = v_fmul32x4(v_shuffle32x4(insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a1), 0, 32), 0x3f00000000000000, 0, 5, 6, 7), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
}

void sub_14374b300(struct s_14374b300_0 *a1, void *a2)
{
    uint32_t v1;
    float v2;
    uint128_t v3;
    uint32_t local_1c;

    sub_14374b0b0(a1, &local_1c, *(uint32_u *)&g_148f235f0);
    v1 = local_1c;
    if (a1->f0x76_8 != 1) {
        v2 = *(float_u *)&g_148f235e8;
        v3 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_148f235ec - v2, a1->f0x88_f32, v2));
    } else {
        v3 = *(uint32_u *)&g_148f235ec;
    }
    *(uint32_u *)a2 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_sitof32x4(v_zext8to32x4(v1)), u128(0x3b8080813b808081, 0x3b8080813b808081)), v3, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
    return;
}

void sub_14374b3b0(struct s_14374b3b0_0 *a1, uint32_t a2)
{
    uint128_t v1;

    if (*(uint32_u *)&g_148f235dc > a2) {
        v1 = sub_14374b2c0(a2);
        a1->f0x12c_f32 = as_f32((uint32_t)v1) - a1->f0x128_f32;
        a1->f0x228_8 = 1;
    }
    return;
}

int8_t sub_14374b3f0(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(a1)) + 117);
    *(uint8_t *)(((char *)(a1)) + 553) = a2 != 0 ? (uint32_t)v1 : 0;
    return v1;
}

void sub_14374b410(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v26, v27, v29, v31;
    uint32_t v25;
    struct s_14374b410_32 *v28;
    struct s_14374b410_33 *v30;

    v1 = *(uint64_u *)&g_148f23970;
    if (v1 != 0) {
        ((fn_t)v1)();
    }
    v2 = *(uint64_u *)&g_148f23978;
    if (v2 != 0) {
        ((fn_t)v2)();
    }
    v3 = *(uint64_u *)&g_148f23980;
    if (v3 != 0) {
        ((fn_t)v3)();
    }
    v4 = *(uint64_u *)&g_148f23988;
    if (v4 != 0) {
        ((fn_t)v4)();
    }
    v5 = *(uint64_u *)&g_148f23990;
    if (v5 != 0) {
        ((fn_t)v5)();
    }
    v6 = *(uint64_u *)&g_148f23998;
    if (v6 != 0) {
        ((fn_t)v6)();
    }
    v7 = *(uint64_u *)&g_148f239a0;
    if (v7 != 0) {
        ((fn_t)v7)();
    }
    v8 = *(uint64_u *)&g_148f239a8;
    if (v8 != 0) {
        ((fn_t)v8)();
    }
    v9 = *(uint64_u *)&g_148f239b0;
    if (v9 != 0) {
        ((fn_t)v9)();
    }
    v10 = *(uint64_u *)&g_148f239b8;
    if (v10 != 0) {
        ((fn_t)v10)();
    }
    v11 = *(uint64_u *)&g_148f239c0;
    if (v11 != 0) {
        ((fn_t)v11)();
    }
    v12 = *(uint64_u *)&g_148f239c8;
    if (v12 != 0) {
        ((fn_t)v12)();
    }
    v13 = *(uint64_u *)&g_148f239d0;
    if (v13 != 0) {
        ((fn_t)v13)();
    }
    v14 = *(uint64_u *)&g_148f239d8;
    if (v14 != 0) {
        ((fn_t)v14)();
    }
    v15 = *(uint64_u *)&g_148f239e0;
    if (v15 != 0) {
        ((fn_t)v15)();
    }
    v16 = *(uint64_u *)&g_148f239e8;
    if (v16 != 0) {
        ((fn_t)v16)();
    }
    v17 = *(uint64_u *)&g_148f239f0;
    if (v17 != 0) {
        ((fn_t)v17)();
    }
    v18 = *(uint64_u *)&g_148f239f8;
    if (v18 != 0) {
        ((fn_t)v18)();
    }
    v19 = *(uint64_u *)&g_148f23a00;
    if (v19 != 0) {
        ((fn_t)v19)();
    }
    v20 = *(uint64_u *)&g_148f23a08;
    if (v20 != 0) {
        ((fn_t)v20)();
    }
    v21 = *(uint64_u *)&g_148f23a10;
    if (v21 != 0) {
        ((fn_t)v21)();
    }
    v22 = *(uint64_u *)&g_148f23a18;
    if (v22 != 0) {
        ((fn_t)v22)();
    }
    v23 = *(uint64_u *)&g_148f23a20;
    if (v23 != 0) {
        ((fn_t)v23)();
    }
    v24 = *(uint64_u *)&g_148f23a28;
    if (v24 != 0) {
        ((fn_t)v24)();
    }
    v25 = *(uint32_u *)&g_148f23604;
    if (v25 != 0) {
        v26 = (uint64_t)v25 << 3;
        v27 = 0;
        do {
            v28 = ((struct s_141f75d10_32 *)(*(ptr_u *)(g_148f23608 + v27)));
            if (v28 == NULL) goto continue_b55;
            if (v28->f0x8_64 != 0) {
                v28->f0x10_64 = 0;
                v28->f0x18_64 = 0;
                v28->f0x20_64 = 0;
                v29 = v28->f0x0_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 48);
        continue_b55:
            v27 = v27 + 8;
        } while (v26 != v27);
    }
    v30 = ((struct s_141f75d10_32 *)(*(ptr_u *)&g_148f237c8));
    *(uint64_u *)&g_148f23600 = 24;
    if (v30 != NULL) {
        if (v30->f0x8_64 != 0) {
            v30->f0x10_64 = 0;
            v30->f0x18_64 = 0;
            v30->f0x20_64 = 0;
            v31 = v30->f0x0_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 48);
    }
    *(uint8_t *)&g_148fc017c = 0;
    *(uint64_u *)&g_148f236c8 = 24;
    *(uint64_u *)&g_148f23790 = 24;
    return;
}

void sub_14374b640(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_148fc3170;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)&g_148fc3170 = 0;
    }
    return;
}

void sub_14374b670(void)
{
    sub_14374b640(); return;
}

int8_t sub_14374b680(int32_t a1)
{
    bool v1;

    v1 = a1 == 0;
    if (__builtin_expect(!!(a1 > -1), 0)) {
        if (v1) {
            return 4;
        }
        if (a1 == 2073378339) {
            return 2;
        }
    } else {
        if (a1 == -2074919087) {
            return 1;
        }
        if (__builtin_expect(!!(a1 == -1769873703), 1)) {
            return 0;
        }
    }
    return 4 - (a1 == -1055900225);
}

void sub_14374b6c0(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    uint128_t local_28;

    v1 = (uint8_t)sub_144e586d0(a4);
    local_28 = *(uint128_t *)a3;
    sub_144dab1a0(a1, a2, &local_28, 1, v1);
    return;
}

void class_146500d10::vf3()
{
    uint32_t v1, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;
    struct s_14374b700_33 *v2;
    uint64_t v3;
    struct s_14374b700_34 *v4;
    struct s_14374b700_35 *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31,
        *v33, *v35;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (this->f0x28_8 != 1) {
        return;
    }
    if (this->f0x30_64 == 0) {
        return;
    }
    v1 = this->f0x20_32;
    if (v1 != -1) {
        sub_14374ba90(v1 >> 4);
        this->f0x20_32 = 0xffffffff;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_148fca1f8 + 32) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148fc72c0)));
        v2 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_148fca1f8));
        v3 = ((uint64_t)(sub_1401377e0(v2, v2->f0x28_64)));
        v4 = ((struct s_14007d080_36 *)(*(ptr_u *)&g_148fca1f8));
        this->f0x20_32 = (v3 - v4->f0x10_64) / v4->f0x28_64;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc72c0, __noarg);
        this->f0x20_32 = this->f0x20_32 << 4;
        v5 = (struct s_14374b700_35 *)this->f0x30_64;
        v6 = v5->f0x10_32;
        local_38 = v5->f0x8_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_38, v6);
        *(uint128_u *)v3 = local_28;
        v7 = (struct s_14374b700_35 *)this->f0x30_64;
        v8 = v7->f0x24_32;
        local_48 = v7->f0x1c_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_48, v8);
        *(uint128_u *)(v3 + 16) = local_28;
        v9 = (struct s_14374b700_35 *)this->f0x30_64;
        v10 = v9->f0x38_32;
        local_58 = v9->f0x30_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_58, v10);
        *(uint128_u *)(v3 + 32) = local_28;
        v11 = (struct s_14374b700_35 *)this->f0x30_64;
        v12 = v11->f0x4c_32;
        local_68 = v11->f0x44_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_68, v12);
        *(uint128_u *)(v3 + 48) = local_28;
        v13 = (struct s_14374b700_35 *)this->f0x30_64;
        v14 = v13->f0x60_32;
        local_78 = v13->f0x58_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_78, v14);
        *(uint128_u *)(v3 + 64) = local_28;
        v15 = (struct s_14374b700_35 *)this->f0x30_64;
        v16 = v15->f0x74_32;
        local_88 = v15->f0x6c_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_88, v16);
        *(uint128_u *)(v3 + 80) = local_28;
        v17 = (struct s_14374b700_35 *)this->f0x30_64;
        v18 = v17->f0x88_32;
        local_98 = v17->f0x80_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_98, v18);
        *(uint128_u *)(v3 + 96) = local_28;
        v19 = (struct s_14374b700_35 *)this->f0x30_64;
        v20 = v19->f0x9c_32;
        local_a8 = v19->f0x94_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_a8, v20);
        *(uint128_u *)(v3 + 112) = local_28;
        v21 = (struct s_14374b700_35 *)this->f0x30_64;
        v22 = v21->f0xb0_32;
        local_b8 = v21->f0xa8_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_b8, v22);
        *(uint128_u *)(v3 + 128) = local_28;
        v23 = (struct s_14374b700_35 *)this->f0x30_64;
        v24 = v23->f0xc4_32;
        local_c8 = v23->f0xbc_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_c8, v24);
        *(uint128_u *)(v3 + 144) = local_28;
        v25 = (struct s_14374b700_35 *)this->f0x30_64;
        v26 = v25->f0xd8_32;
        local_d8 = v25->f0xd0_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_d8, v26);
        *(uint128_u *)(v3 + 160) = local_28;
        v27 = (struct s_14374b700_35 *)this->f0x30_64;
        v28 = v27->f0xec_32;
        local_e8 = v27->f0xe4_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_e8, v28);
        *(uint128_u *)(v3 + 176) = local_28;
        v29 = (struct s_14374b700_35 *)this->f0x30_64;
        v30 = v29->f0x100_32;
        local_f8 = v29->f0xf8_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_f8, v30);
        *(uint128_u *)(v3 + 192) = local_28;
        v31 = (struct s_14374b700_35 *)this->f0x30_64;
        v32 = v31->f0x114_32;
        local_108 = v31->f0x10c_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_108, v32);
        *(uint128_u *)(v3 + 208) = local_28;
        v33 = (struct s_14374b700_35 *)this->f0x30_64;
        v34 = v33->f0x128_32;
        local_118 = v33->f0x120_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_118, v34);
        *(uint128_u *)(v3 + 224) = local_28;
        v35 = (struct s_14374b700_35 *)this->f0x30_64;
        v36 = v35->f0x13c_32;
        local_128 = v35->f0x134_64;
        sub_14374bac0(((struct s_1400f8e20_33 *)(&local_28)), &local_128, v36);
        *(uint128_u *)(v3 + 240) = local_28;
    }
    this->f0x28_8 = 0;
    return;
}

void sub_14374ba90(uint32_t a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_148fca1f0, 1);
    *(uint32_u *)(g_148fc72c0 + (uint64_t)*(uint32_u *)&g_148fca1ec * 4008 + ((uint64_t)v1 << 2) + 40) = a1;
    return;
}

struct s_14374bac0_0 *sub_14374bac0(struct s_14374bac0_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = 0;
    return a1;
}

void sub_14374bae0(struct class_146500cd0 *a1)
{
    a1->f0x1a4_32 = 0;
    a1->f0x2d4_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 460) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 492) = v256(0, 0, 0, 0);
    return;
}

void sub_14374bb10(struct class_146500cd0 *a1, struct s_14374bb10_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_14374bb10_32 *v3;
    struct s_14374bb10_33 *v5;
    struct s_14374bb10_34 *v6;
    struct s_14374bb10_35 *v7;

    if (a2 == NULL) {
        v1 = 0;
        v2 = 152;
    } else {
        v3 = (struct s_14374bb10_32 *)sub_144ec8c40(a2->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x44_32;
        }
        a1->f0x98_32 = v4;
        v5 = (struct s_14374bb10_33 *)sub_14542fc00(a2->f0x9c_32);
        sub_14082d160(a1, ((struct s_14082d160_1 *)(v5)));
        v6 = (struct s_14374bb10_34 *)v5->f0x10_64;
        if (v6 == NULL) {
            sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
        }
        v7 = (struct s_14374bb10_35 *)v6->f0x10_64;
        a1->f0x400_32 = v7->f0x74_32;
        v1 = v7->f0x70_32;
        v2 = 1028;
    }
    *(uint32_u *)(((char *)((void *)a1)) + v2) = v1;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1))); return;
}

void class_146500cd0::vf2(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v3, v8, v13, v14, v67, v68, v70, v71, v73, v74, v76, v77, v79, v80, v82, v83, v84,
        v85;
    float v4, v5, v11, v12, v15, v16, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33, v35,
        v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v115, v116;
    struct s_14374bba0_32 *v6;
    void *v7;
    uint64_t v9, v108, v109;
    struct s_14374bba0_33 *v10;
    uint8_t v19, v28, v104, v105, v106, v107;
    bool v22, v25, v31, v34;
    struct class_146500cd0 *v37, *v66, *v69, *v72, *v75, *v78, *v81;
    uint128_t v110, v111, v112, v113, v114;
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_145516a60(this, a2);
    this->f0x3dc_32 = 1;
    v1 = this->f0x680_32;
    if (v1 != -1) {
        v2 = this->f0x3e0_32;
        v3 = (uint32_t)sub_144e4bb20(v1);
        if (v2 != v3) {
            this->f0x3e0_32 = v3;
            sub_1450b6bd0(((struct class_1465006b0 *)(this)));
        }
    }
    sub_14374c550(this, a2);
    v4 = this->f0x70_f32;
    if (v4 != 1.0f) {
        this->f0x70_32 = 0x3f800000;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    }
    v5 = this->f0x74_f32;
    if (v5 != 1.0f) {
        this->f0x74_32 = 0x3f800000;
        sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    }
    v6 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    if (v6 != NULL) {
        if (v6->f0x14_32 != 0) {
            v8 = *(uint32_u *)v6->f0x18_64;
            v7 = *(ptr_u *)&g_14ab83ec0;
            if (((v7 == NULL) | (v8 == 0)) == 0) {
                v9 = (uint64_t)v7 + v8 + 16;
                v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                v11 = this->f0x9c_f32;
                v12 = v10->f0x9c_f32;
                if (v11 != v12) {
                    this->f0x9c_f32 = v12;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v13 = this->f0xa0_32;
                v14 = (uint32_t)sub_144ed9290(v10->f0xa4_8);
                if (v13 != v14) {
                    this->f0xa0_32 = v14;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v15 = this->f0x118_f32;
                v16 = v10->f0x98_f32;
                if (v15 != v16) {
                    this->f0x118_f32 = v16;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v17 = this->f0x3ac_f32;
                v18 = v10->f0xa0_f32;
                if (v17 != v18) {
                    this->f0x3ac_f32 = v18;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v19 = v10->f0xb0_8;
                local_78 = v10->f0xa8_64;
                sub_1455bdd10(&local_78, v19, ((struct s_1402150f0_33 *)(local_b4)));
                v20 = this->f0x20c_f32;
                v21 = *(float_u *)local_b4;
                v22 = f32_unordered(v20, v21);
                if (!f32_lessgreater(v20, v21) && !v22) {
                    v23 = this->f0x210_f32;
                    v24 = *(float_u *)&local_b4[4];
                    v25 = f32_unordered(v23, v24);
                    if (!f32_lessgreater(v23, v24) && !v25) {
                        v26 = this->f0x214_f32;
                        v27 = *(float_u *)&local_b4[8];
                        if (v26 == v27) goto L_b30;
                    }
                }
                v28 = v10->f0xb0_8;
                local_88 = v10->f0xa8_64;
                sub_1455bdd10(&local_88, v28, ((struct s_1402150f0_33 *)(local_b4)));
                this->f0x214_32 = *(uint32_u *)&local_b4[8];
                this->f0x20c_64 = *(uint64_u *)local_b4;
                sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
            L_b30:
                local_98 = v10->f0xb1_16;
                sub_1455bdd40(&local_98, ((struct s_14001b020_1 *)(local_b4)));
                v29 = this->f0x218_f32;
                v30 = *(float_u *)local_b4;
                v31 = f32_unordered(v29, v30);
                if (__builtin_expect(!!(!f32_lessgreater(v29, v30) && !v31), 1)) {
                    v32 = this->f0x21c_f32;
                    v33 = *(float_u *)&local_b4[4];
                    v34 = f32_unordered(v32, v33);
                    if (__builtin_expect(!!(!f32_lessgreater(v32, v33) && !v34), 1)) {
                        v35 = this->f0x220_f32;
                        v36 = *(float_u *)&local_b4[8];
                        if (v35 == v36) {
                            v37 = (struct class_146500cd0 *)&local_98;
                            goto L_b37;
                        }
                    }
                }
                local_a8 = v10->f0xb1_16;
                sub_1455bdd40(&local_a8, ((struct s_14001b020_1 *)(local_b4)));
                this->f0x220_32 = *(uint32_u *)&local_b4[8];
                this->f0x218_64 = *(uint64_u *)local_b4;
                sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                v37 = this;
            L_b37:
                v38 = this->f0xa4_f32;
                v39 = v10->f0x54_f32;
                if (v38 != v39) {
                    this->f0xa4_f32 = v39;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v40 = this->f0xa8_f32;
                v41 = v10->f0x58_f32;
                if (v40 != v41) {
                    this->f0xa8_f32 = v41;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v42 = this->f0xac_f32;
                v43 = v10->f0x5c_f32;
                if (v42 != v43) {
                    this->f0xac_f32 = v43;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v44 = this->f0xb0_f32;
                v45 = v10->f0x60_f32;
                if (v44 != v45) {
                    this->f0xb0_f32 = v45;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v46 = this->f0xb4_f32;
                v47 = v10->f0x64_f32;
                if (v46 != v47) {
                    this->f0xb4_f32 = v47;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v48 = this->f0xb8_f32;
                v49 = v10->f0x68_f32;
                if (v48 != v49) {
                    this->f0xb8_f32 = v49;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v50 = this->f0xbc_f32;
                v51 = v10->f0x6c_f32;
                if (v50 != v51) {
                    this->f0xbc_f32 = v51;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v52 = this->f0xc0_f32;
                v53 = v10->f0x70_f32;
                if (v52 != v53) {
                    this->f0xc0_f32 = v53;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v54 = this->f0xc4_f32;
                v55 = v10->f0x74_f32;
                if (v54 != v55) {
                    this->f0xc4_f32 = v55;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v56 = this->f0xc8_f32;
                v57 = v10->f0x78_f32;
                if (v56 != v57) {
                    this->f0xc8_f32 = v57;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v58 = this->f0xcc_f32;
                v59 = v10->f0x7c_f32;
                if (v58 != v59) {
                    this->f0xcc_f32 = v59;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v60 = this->f0xd0_f32;
                v61 = v10->f0x80_f32;
                if (v60 != v61) {
                    this->f0xd0_f32 = v61;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v62 = this->f0xd4_f32;
                v63 = v10->f0x84_f32;
                if (v62 != v63) {
                    this->f0xd4_f32 = v63;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v64 = this->f0xd8_f32;
                v65 = v10->f0x88_f32;
                if (v64 != v65) {
                    this->f0xd8_f32 = v65;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v37 = this;
                }
                v66 = (struct class_146500cd0 *)(((uint64_t)v37 & 0xffffffffffffff00) | v10->f0x8c_8);
                v67 = this->f0xdc_32;
                v68 = (uint8_t)sub_144da4370(((uint8_t)(v66)));
                if (v67 != v68) {
                    this->f0xdc_32 = v68;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v66 = this;
                }
                v69 = (struct class_146500cd0 *)(((uint64_t)v66 & 0xffffffffffffff00) | v10->f0x8d_8);
                v70 = this->f0xe0_32;
                v71 = (uint8_t)sub_144da4370(((uint8_t)(v69)));
                if (v70 != v71) {
                    this->f0xe0_32 = v71;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v69 = this;
                }
                v72 = (struct class_146500cd0 *)(((uint64_t)v69 & 0xffffffffffffff00) | v10->f0x8e_8);
                v73 = this->f0xe4_32;
                v74 = (uint8_t)sub_144da4370(((uint8_t)(v72)));
                if (v73 != v74) {
                    this->f0xe4_32 = v74;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v72 = this;
                }
                v75 = (struct class_146500cd0 *)(((uint64_t)v72 & 0xffffffffffffff00) | v10->f0x8f_8);
                v76 = this->f0xe8_32;
                v77 = (uint8_t)sub_144da4370(((uint8_t)(v75)));
                if (v76 != v77) {
                    this->f0xe8_32 = v77;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v75 = this;
                }
                v78 = (struct class_146500cd0 *)(((uint64_t)v75 & 0xffffffffffffff00) | v10->f0x90_8);
                v79 = this->f0xec_32;
                v80 = (uint8_t)sub_144da4370(((uint8_t)(v78)));
                if (v79 != v80) {
                    this->f0xec_32 = v80;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v78 = this;
                }
                v81 = (struct class_146500cd0 *)(((uint64_t)v78 & 0xffffffffffffff00) | v10->f0x91_8);
                v82 = this->f0xf0_32;
                v83 = (uint8_t)sub_144da4370(((uint8_t)(v81)));
                if (v82 != v83) {
                    this->f0xf0_32 = v83;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                    v81 = this;
                }
                v84 = this->f0xf4_32;
                v85 = (uint8_t)sub_144da4370(((uint64_t)v81 & 0xffffffffffffff00) | v10->f0x92_8);
                if (v84 != v85) {
                    this->f0xf4_32 = v85;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v86 = this->f0xf8_f32;
                v87 = v10->f0xd0_f32;
                if (v86 != v87) {
                    this->f0xf8_f32 = v87;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v88 = this->f0xfc_f32;
                v89 = v10->f0xd4_f32;
                if (v88 != v89) {
                    this->f0xfc_f32 = v89;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v90 = this->f0x654_f32;
                v91 = v10->f0xb4_f32;
                if (v90 != v91) {
                    this->f0x654_f32 = v91;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v92 = this->f0x658_f32;
                v93 = v10->f0xb8_f32;
                if (v92 != v93) {
                    this->f0x658_f32 = v93;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v94 = this->f0x65c_f32;
                v95 = v10->f0xbc_f32;
                if (v94 != v95) {
                    this->f0x65c_f32 = v95;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v96 = this->f0x660_f32;
                v97 = v10->f0xc0_f32;
                if (v96 != v97) {
                    this->f0x660_f32 = v97;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v98 = this->f0x664_f32;
                v99 = v10->f0xc4_f32;
                if (v98 != v99) {
                    this->f0x664_f32 = v99;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v100 = this->f0x668_f32;
                v101 = v10->f0xc8_f32;
                if (v100 != v101) {
                    this->f0x668_f32 = v101;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                    v10 = ((struct s_14374bba0_33 *)(*(ptr_u *)v9));
                }
                v102 = this->f0x66c_f32;
                v103 = v10->f0xcc_f32;
                if (v102 != v103) {
                    this->f0x66c_f32 = v103;
                    sub_1450b6bd0(((struct class_1465006b0 *)(this)));
                }
            }
        }
    }
    v104 = a2->f0x30_8;
    v105 = this->f0x8b0_8;
    sub_14507ada0(this, a2);
    if (a2 == NULL || v104 != 2) {
        return;
    }
    if ((uint8_t)sub_1455ad400(a2->f0xfa_8) == 0) {
        return;
    }
    v106 = (*(uint64_u *)&g_14ab760c8 == (uint64_t)a2) | v105;
    v107 = v106 & 1;
    v108 = sub_1455776a0(*(uint32_u *)(a2->f0x20_64 + 280), a2->f0x28_64, v107);
    this->f0x698_64 = v108;
    v109 = sub_1454728c0(v108, ((struct s_1454728c0_1 *)(((char *)((void *)this)) + 1696)), ~v106 & 1);
    if (v107 != 0 || (uint8_t)v109 == 0) {
        if ((uint8_t)sub_14507cb50(a2) != 0) {
            v110 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_144f2b0e0(&local_68);
            v112 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v110), local_68);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)));
            v116 = as_f32(rsqrtss(as_u32(v115)));
            if (30.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v115), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v116 * v116 * v115, -0.5f, 0.5f), v116, v116) * v115), 0, 32)))) {
                sub_140b10b00(((void *)(a2->f0x20_64)), ((struct class_14646f650 *)(a2->f0x28_64)), this->f0x698_64); return;
            }
        }
    }
    return;
}

void sub_14374c550(struct class_146500cd0 *a1, struct s_14374c550_1 *a2)
{
    struct s_14374c550_35 *v1, *v5;
    uint8_t v2, v4, v7, v44;
    uint32_t v3, v8;
    struct s_14374c550_36 *v6;
    bool v9;
    uint128_t v10, v11, v12, v13, v14, v15, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v41, v42, v43;
    float v16, v17, v31, v32, v33, v34, v35, v36, v37, v38, v40;
    void *v19, *v45, *v47;
    uint64_t v39, v46;
    uint8_t local_78;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = (struct s_14374c550_35 *)&g_14abce29c;
    } else {
        v1 = ((struct s_14374c550_35 *)(*(ptr_u *)&g_14abce2a8));
    }
    v2 = a1->f0x8b0_8;
    v3 = v1->f0x0_32;
    v4 = v2 >> 7;
    if ((int8_t)v2 >= 0) {
        v5 = (struct s_14374c550_35 *)sub_144e258f0(a2);
        if (v5 != NULL) {
            v6 = (struct s_14374c550_36 *)sub_144e98ae0(((struct s_140007c20_0 *)(v5->f0x170_64)));
            if (v6 == NULL || v6->f0x98_16 == 0xffff) {
                v7 = 0;
            } else {
                v7 = v6->f0xf4_32 != 0;
            }
            v4 = sub_1450b8120(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(a2) + 368)))) == 0 ? (uint32_t)v7 : 1;
        }
    }
    v8 = a1->f0x20_32;
    v9 = (int8_t)v2 > -1;
    if (v8 != 0) {
        if (v3 - v8 <= 5) {
            if ((v9 & v4) == 0) {
                return;
            }
        }
    }
    a1->f0x20_32 = v3;
    v10 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    sub_144f2b0e0(&local_68);
    if (a2->f0x30_8 != 2) {
        v13 = v_fsub32x4(v12, local_68);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
    } else {
        sub_144f2b0e0(&local_58);
        v19 = (void *)a2->f0x20_64;
        v20 = v_fsub32x4(local_58, v12);
        v21 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a2)) + 80)), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if (v19 == NULL) {
            v27 = u128(0xbf73333300000000, 0xc0166666bf733333);
            v28 = u128(0x3f73333300000000, 0x401666663f733333);
        } else {
            v27 = *(uint128_t *)(((char *)(v19)) + 48);
            v28 = *(uint128_t *)(((char *)(v19)) + 64);
        }
        v29 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v27) > as_f32((uint32_t)v23))) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)v23) > as_f32((uint32_t)v28))), 0)) {
                v30 = 0;
            } else {
                v30 = insert128(v23, as_u32(as_f32((uint32_t)v23) - as_f32((uint32_t)v28)), 0, 32);
            }
        } else {
            v30 = insert128(v27, as_u32(as_f32((uint32_t)v27) - as_f32((uint32_t)v23)), 0, 32);
        }
        v31 = as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        if (!(v31 > v32)) {
            v33 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
            if (__builtin_expect(!!(!(v32 > v33)), 1)) {
                v34 = 0.0f;
            } else {
                v34 = v32 - v33;
            }
        } else {
            v34 = v31 - v32;
        }
        v35 = as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        if (!(v35 > v36)) {
            v37 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
            if (!(v36 > v37)) {
                v38 = 0.0f;
            } else {
                v38 = v36 - v37;
            }
        } else {
            v38 = v35 - v36;
        }
        v39 = *(uint64_u *)&g_14a94d9f0;
        v40 = f32_max_x86(as_f32((uint32_t)v30), f32_max_x86(v34, v38));
        if (v39 == 0) {
            v18 = insert128(v30, as_u32(v40), 0, 32);
        } else {
            v18 = insert128(v30, as_u32(v40 * 2.166669f * *(float_u *)(((char *)(sub_144e3bfa0(((void *)(v39))))) + 1780)), 0, 32);
        }
    }
    v41 = (uint32_t)v18;
    v42 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 36), (uint128_t)a1->f0x2c_32, 0, 4, 2, 3), (uint128_t)a1->f0x34_32, 0, 1, 4, 3), (uint128_t)a1->f0x3c_32, 0, 1, 2, 4);
    v43 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v42), v_fmax_x86_32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 40), (uint128_t)a1->f0x30_32, 0, 4, 2, 3), (uint128_t)a1->f0x38_32, 0, 1, 4, 3), (uint128_t)a1->f0x40_32, 0, 1, 2, 4), v42), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
    *(uint128_u *)(((char *)((void *)a1)) + 604) = v_select32x4(v_fcmp_olt32x4(v43, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43)));
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    if (v4 != 0) {
        a1->f0x8b0_8 = a1->f0x8b0_8 | 0x80;
    }
    v44 = a2->f0x30_8;
    if (!(v44 == 4)) {
        if (v44 != 2) {
            return;
        }
        v45 = (void *)sub_14542fc00(a2->f0x9c_32);
        local_78 = 0;
        v46 = (uint64_t)local_6c;
        v47 = v45;
    } else {
        v45 = (void *)sub_140f669d0(a2);
        if (v45 == NULL) {
            return;
        }
        local_78 = 0;
        v46 = (uint64_t)local_6c;
        v47 = v45;
    }
    *(uint32_u *)v46 = 0;
    a1->f0x684_32 = (uint32_t)sub_1450994c0(v45, v18, ((void *)(v46)), v4, local_78);
    a1->f0x688_32 = (uint32_t)sub_1450994c0(v47, v18, ((void *)(v46)), v4, 1);
    a1->f0x8ac_32 = (*(uint32_u *)v46 & 0xffffff) | ((uint32_t)a1->f0x8af_8 << 24);
    return;
}

void *sub_14374c910(void *a1)
{
    void *v1, *v2, *v3, *v12, *v15, *v16;
    struct s_14374c910_32 *v4;
    uint64_t v5, v6, v7, v8, v11, v14, v19, v20, v21;
    bool v9;
    uint32_t v10;
    uint16_t v13, v18;
    v256_t v17;
    uint64_t local_a8;
    uint8_t local_88[12];
    uint8_t local_78[60];

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (void *)sub_144e8f430(v2, *(uint32_u *)&g_1492d7a14);
    if (v3 != NULL) {
        return ((char *)(v3)) + 8;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v3 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v3);
            }
            *(ptr_u *)v3 = (void *)&g_146535f50;
            *(uint128_u *)(((char *)(v3)) + 8) = 0;
            sub_145290d80(v1, v3);
            ((struct class_14655c360 *)((struct class_14655c360 *)&local_a8))->ctor();
            local_a8 = (uint64_t)&g_14655cca0;
            *(uint64_u *)local_88 = 0;
            *(uint32_u *)&local_88[8] = 0;
            sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_78)));
            sub_14079e350(((struct s_140008d40_0 *)(local_78)), ((void *)(&g_14678a350)));
            v13 = *(uint16_u *)&local_88[8];
            *(uint32_u *)&local_78[52] = 0xffffffff;
            *(uint32_u *)&local_78[24] = 0x3f800000;
            if (v13 == *(uint16_u *)&local_88[10]) {
                sub_140dd2a90(((struct s_140dd2a90_0 *)(local_88)), (uint64_t)v13 + 16, v13);
                v14 = *(uint16_u *)&local_88[8];
            } else {
                v14 = v13;
            }
            v15 = *(ptr_u *)local_88;
            *(uint16_u *)&local_88[8] = v14 + 1;
            v16 = ((char *)(v15)) + ((uint32_t)(uint16_t)v14 << 6);
            sub_14047eb00(((struct s_140008d40_0 *)(v16)), ((struct s_140008d40_0 *)(local_78)));
            v17 = *(v256_u *)&local_78[28];
            *(v256_u *)(((char *)(v16)) + 16) = *(v256_u *)&local_78[16];
            *(v256_u *)(((char *)(v16)) + 28) = v17;
            VCALL(v3, 3)(v3, &local_a8, a1);
            sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
            local_a8 = (uint64_t)&g_14655cca0;
            v18 = *(uint16_u *)&local_88[10];
            if (v18 == 0) {
                return ((char *)(v3)) + 8;
            }
            v19 = *(uint64_u *)local_88;
            v20 = (uint32_t)v18 << 6;
            v21 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v19 + v21)));
                v21 = v21 + 64;
            } while (v20 != v21);
            if (v19 == 0) {
                return ((char *)(v3)) + 8;
            }
            sub_144d9c130(v19);
            return ((char *)(v3)) + 8;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_14374cb20(struct s_14374cb20_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v21, v27, v29;
    uint32_t v2, v5, v9, v11, v12, v13, v14, v15, v16, v34;
    struct s_14374cb20_32 *v3, *v31;
    int64_t v4, v6, v8, v17, v18, v23, v30, v32, v33, v35;
    void *v7, *v24, *v37, *v38;
    uint8_t v10;
    v256_t v19, v20, v22, v25, v26, v28;
    struct s_14374cb20_33 *v36;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_148fc3230;
        v3 = ((struct s_1402452f0_33 *)(*(ptr_u *)&g_148fc3238));
        if (v2 != 0) {
            v4 = *(uint64_u *)a2;
            v5 = v2 - 1;
            v6 = v5 & (uint32_t)v4;
            v7 = ((char *)((void *)v3)) + (v6 << 4);
            v8 = *(uint64_u *)v7;
            if (v8 != v4) {
                while (v8 != 0) {
                    v6 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 16) >> 4) & v5;
                    v7 = ((char *)((void *)v3)) + (v6 << 4);
                    v8 = *(uint64_u *)v7;
                    if (v8 == v4) goto L_b32;
                }
                if (*(uint32_u *)&g_148fc3234 == v2 * 75 / 100) {
                    v9 = v2;
                    goto L_b8;
                }
                *(uint64_u *)v7 = v4;
                *(uint32_u *)&g_148fc3234 = *(uint32_u *)&g_148fc3234 + 1;
                v10 = 1;
                v3 = ((struct s_1402452f0_33 *)(*(ptr_u *)&g_148fc3238));
                v11 = *(uint32_u *)&g_148fc3230;
                v12 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 4);
                if (v11 == v12) {
                    v13 = v12;
                    v6 = v12;
                    break;
                }
                v6 = v12;
                for (;;) {
                    if (*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                        v13 = v11;
                        goto break_b36;
                    }
                    v14 = (uint32_t)v6 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        v6 = v13;
                        goto break_b36;
                    }
                    v6 = v14;
                }
            }
            for (;;) {
            L_b32:
                if (v2 == (uint32_t)v6) break;
                if (*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v6 << 4)) != 0) {
                    v13 = v2;
                    v10 = 0;
                    goto break_b36;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v13 = v2;
            v10 = 0;
            v6 = v13;
            break;
        }
        v9 = 0;
    L_b8:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = sub_144d9c140(8, (uint64_t)v16 << 4);
        *(uint64_u *)&g_148fc3238 = v17;
        *(uint32_u *)&g_148fc3230 = v16;
        v18 = ((uint64_t)v16 + 3) & 0xfffffffffffffffc;
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = (void *)(v17 + 48);
        do {
            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 48) = 0;
            }
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 32) = 0;
            }
            v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0;
            }
            v23 = v23 + 4;
            v24 = ((char *)(v24)) + 64;
        } while (v18 != v23);
        if (__builtin_expect(!!(v9 != 0), 1)) {
            v30 = ((uint64_t)v9 << 4) + (uint64_t)v3;
            v31 = v3;
            do {
                v32 = v31->f0x0_64;
                if (v32 == 0) goto continue_b27;
                v33 = *(uint64_u *)&g_148fc3238;
                v34 = *(uint32_u *)&g_148fc3230 - 1;
                v35 = (uint32_t)v32 & v34;
                v36 = (struct s_14374cb20_33 *)(v33 + (v35 << 4));
                if (v36->f0x0_64 != 0) {
                    v37 = (void *)(v33 + 16);
                    do {
                        v35 = (uint32_t)(((v35 << 4) + (uint64_t)v37 - v33) >> 4) & v34;
                        v36 = (struct s_14374cb20_33 *)(v33 + (v35 << 4));
                    } while (v36->f0x0_64 != 0);
                }
                v38 = ((char *)((void *)v31)) + 8;
                v36->f0x0_64 = v32;
                v36->f0x8_32 = 0x80000000;
                sub_1450c0820(((char *)((void *)v36)) + 8, v38);
                v36->f0xc_32 = v31->f0xc_32;
                sub_144e3af50(v38);
                v31->f0x0_64 = 0;
            continue_b27:
                v31 = ((struct s_1402452f0_33 *)(((char *)((void *)v31)) + 16));
            } while ((uint64_t)v31 != v30);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b36:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v13;
    a1->f0xc_32 = v6;
    a1->f0x10_8 = v10;
    return;
}

struct class_14659e650 *class_14655cca0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5f8b0));
}

void sub_14374ce70(struct s_1401bd1f0_0 *a1, struct s_1409ae870_0 *a2, struct s_14374ce70_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v7, v14, v15, v17, v18, v23;
    void *v5;
    int8_t v6, v22;
    bool v8, v16, v24;
    uint32_t v9, v10, v11, v12, v13;
    uint64_t v19, v20, v21;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_1401bd1f0(a1, ((void *)(&g_14678d1bb)), 0);
    v1 = (uint8_t)sub_142012b40(((void *)(a3->f0x20_64)));
    if (v1 == 0) {
        sub_1432ea8e0(((void *)(a3->f0x20_64)), ((struct s_140008d40_0 *)(local_58)));
        sub_1403c9020(a1);
        *(uint128_u *)a1 = *(uint128_t *)local_58;
        *(uint128_t *)local_58 = 0;
        v2 = (uint64_t)local_58;
    } else {
        v3 = sub_1409ae870(a2);
        sub_144e523e0(&local_60, (uint32_t)v3);
        v4 = sub_142012b60(((void *)(a3->f0x20_64)));
        v5 = (void *)a3->f0x20_64;
        *(ptr_u *)&local_58[16] = a3;
        sub_1432ea960(v5, ((struct s_140008d40_0 *)(local_58)));
        v6 = *(uint8_t *)&local_58[15];
        v7 = *(uint64_u *)local_58;
        v8 = v6 < 0;
        sub_141a66930(a1, ((void *)(v8 ? (uint64_t)local_58 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7))), v8 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]);
        sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
        v9 = 0;
        v10 = 0;
        v11 = v4;
        while (v11 != 0) {
            if (v1 == 1) {
                v12 = 57;
                v13 = 48;
                goto continue_b9;
            }
            if (v1 == 3) {
                v14 = local_60;
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                local_60 = v15;
                v16 = ((uint8_t)v15 & 1) == 0;
                v12 = v16 ? (uint32_t)57 : 90;
                v13 = v16 ? (uint32_t)48 : 65;
            } else if (v1 != 2) {
                v12 = v10;
                v13 = v9;
            } else {
                v12 = 90;
                v13 = 65;
            }
        continue_b9:
            v17 = local_60;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            local_60 = v18;
            v19 = (uint32_t)v18 & 0x7fffffff;
            v20 = (int32_t)(v12 - v13 + 1);
            v21 = v19 / v20;
            if ((int32_t)v21 != v21) __trap("de");
            *(uint8_t *)local_58 = (uint32_t)(v19 % v20) + v13;
            *(uint8_t *)&local_58[1] = 0;
            sub_141a66930(a1, local_58, 1);
            v9 = v13;
            v10 = v12;
            v11 = v11 - 1;
        }
        sub_1432ea9a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_58[16] + 32))), ((struct s_140008d40_0 *)(local_58)));
        v22 = *(uint8_t *)&local_58[15];
        v23 = *(uint64_u *)local_58;
        v24 = v22 < 0;
        sub_141a66930(a1, ((void *)(v24 ? (uint64_t)local_58 : (v23 != 0 ? v23 : (uint64_t)&g_14678d1bb))), v24 ? (uint32_t)(uint8_t)v22 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]);
        v2 = (uint64_t)local_58;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(v2)));
    return;
}

void *sub_14374d080(struct s_14374d080_0 *a1, uint64_t a2)
{
    uint64_t v1, v8, v10, v15, v16, v17, v23;
    uint32_t v2, v3, v4, v5, v6;
    void *v7, *v9, *v11, *v12, *v13, *v18, *v19, *v20, *v21;
    struct s_1403c9020_0 *v14;
    struct s_14374d080_32 *v22, *v24;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = ((int64_t)(a2 - v1) >> 3) * 7905747460161236407;
    if (v2 != a1->f0x0_32) {
        v4 = v2;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = sub_144d9c140(8, (uint64_t)v5 * 56);
        v6 = a1->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0x8_64;
            v8 = (uint64_t)v6 * 56;
            v9 = ((char *)(v7)) + 32;
            v10 = 0;
            do {
                v11 = (void *)(v1 + v10);
                if (v11 != NULL) {
                    v12 = ((char *)(v9)) + v10;
                    *(uint32_u *)(((char *)(v11)) + 8) = *(uint32_u *)(((char *)(v12)) - 24);
                    *(uint64_u *)v11 = *(uint64_u *)(((char *)(v12)) - 32);
                    v13 = ((char *)(v12)) - 16;
                    *(uint128_u *)(((char *)(v11)) + 16) = *(uint128_u *)v13;
                    *(uint128_u *)v13 = 0;
                    *(uint64_u *)(((char *)(v11)) + 48) = *(uint64_u *)(((char *)(v12)) + 16);
                    *(uint128_u *)(((char *)(v11)) + 32) = *(uint128_u *)v12;
                }
                v10 = v10 + 56;
            } while (v8 != v10);
            v14 = ((struct s_140008d40_0 *)(((char *)(v7)) + 16));
            do {
                sub_1403c9020(v14);
                v14 = ((struct s_140008d40_0 *)(((char *)((void *)v14)) + 56));
                v8 = v8 - 56;
            } while (v8 != 0);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v1;
        a1->f0x0_32 = v5;
        v4 = a1->f0x4_32;
    }
    v16 = (uint64_t)v3 * 56;
    v17 = (uint64_t)v4 * 56;
    v18 = (void *)(v1 + v16);
    v19 = (void *)(v1 + v17);
    if (v1 != 0) {
        v20 = (void *)(v1 + (uint64_t)(v4 - 1) * 56);
        *(uint32_u *)(((char *)(v19)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
        *(uint64_u *)v19 = *(uint64_u *)v20;
        v21 = ((char *)(v20)) + 16;
        *(uint128_u *)(((char *)(v19)) + 16) = *(uint128_u *)v21;
        *(uint128_u *)v21 = 0;
        *(uint64_u *)(((char *)(v19)) + 48) = *(uint64_u *)(((char *)(v20)) + 48);
        *(uint128_u *)(((char *)(v19)) + 32) = *(uint128_u *)(((char *)(v20)) + 32);
    }
    if ((uint64_t)v19 - 56 != (uint64_t)v18) {
        v22 = ((struct s_140008d40_0 *)(((char *)(v19)) - 40));
        v23 = v16 - v17 + 56;
        do {
            v24 = ((struct s_140008d40_0 *)(((char *)((void *)v22)) - 56));
            *(uint32_u *)(((char *)((void *)v22)) - 8) = *(uint32_u *)(((char *)((void *)v22)) - 64);
            *(uint64_u *)(((char *)((void *)v22)) - 16) = *(uint64_u *)(((char *)((void *)v22)) - 72);
            sub_1403c9020(v22);
            *(v256_u *)v22 = *(v256_u *)v24;
            *(uint128_u *)v24 = 0;
            v22->f0x20_64 = *(uint64_u *)(((char *)((void *)v22)) - 24);
            v22 = v24;
            v23 = v23 + 56;
        } while (v23 != 0);
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v18;
}

uint64_t class_146500c50::vf2(struct s_140026960_0 *a2)
{
    uint32_t v1, v11, v26, v30, v49, v66;
    uint64_t v2, v3, v6, v8, v12, v13, v14, v16, v19, v22, v23, v27, v31, v32, v33, v35, v38, v41, v42,
        v45, v46, v50, v51, v53, v56, v59, v60, v63, v68, v69, v70, v72, v73;
    struct s_14374d7a0_1 *v4, *v67;
    int32_t v5;
    void *v7, *v9, *v15, *v18, *v20, *v25, *v28, *v34, *v37, *v39, *v44, *v47, *v52, *v55, *v57, *v62,
        *v64;
    uint8_t v10, v21, v29, v40, v48, v58, v65, v71;
    struct s_14374d240_32 *v17;
    struct s_14374d240_33 *v24;
    struct s_14374d240_35 *v36;
    struct s_14374d240_36 *v43;
    struct s_14374d240_38 *v54;
    struct s_14374d240_39 *v61;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;

    if (__builtin_expect(!!(this->f0x44_8 == 0), 1)) {
        v1 = this->f0x34_32;
        if (v1 != 0) {
            if (this->f0x4c_32 == 0) {
                v2 = v1;
            } else {
                v3 = 0;
                do {
                    v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                    v5 = this->f0x34_32 - 1;
                    v6 = (uint64_t)((int32_t)v3 < v5 ? (uint32_t)v3 : (uint32_t)v5) * 48;
                    v7 = ((char *)((void *)v4)) + v6;
                    sub_14374d7f0(local_68, *(uint32_u *)(((char *)(v7)) + 16));
                    v8 = ((uint64_t)(sub_14374d890(*(uint64_u *)local_68)));
                    v9 = ((char *)(v7)) + 38;
                    v10 = *(uint8_t *)v9;
                    if (__builtin_expect(!!(v10 == 0), 1)) {
                        v11 = *(uint32_u *)v8;
                        if ((v11 & 0x1fffffff) == 0) goto L_b23;
                        *(uint8_t *)v9 = 2;
                        v12 = v11;
                    } else {
                        if (v10 != 2) goto L_b23;
                        v12 = *(uint32_u *)v8;
                    }
                    v13 = sub_144e3ee00(v12);
                    v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                    if ((uint8_t)v13 != 0) {
                        sub_14374d7f0(&local_70, *(uint32_u *)(((char *)((void *)v4)) + v6 + 16));
                        v14 = ((uint64_t)(sub_140037af0(*(uint32_u *)v8)));
                        v15 = *(ptr_u *)&g_1498cc2d8;
                        v16 = local_70;
                        v17 = ((struct s_14374d240_32 *)(((char *)(v15)) + (*(uint32_u *)v14 & 0x3ffff) * 48 - 48));
                        v18 = ((char *)(v15)) - 48;
                        for (;;) {
                            v19 = v17->f0x0_64;
                            if (v19 <= v16) {
                                if (*(uint64_u *)(((char *)((void *)v17)) + ((uint64_t)v17->f0x25_8 << 3)) >= v16) break;
                                v20 = ((char *)((void *)v17)) + 34;
                                v21 = v17->f0x24_8 >> 2;
                            } else {
                                v20 = ((char *)((void *)v17)) + 32;
                                v21 = v17->f0x24_8;
                            }
                            v17 = ((struct s_14374d240_32 *)(((char *)(v18)) + (((uint32_t)(v21 & 3) << 16) | *(uint16_u *)v20) * 48));
                        }
                        if (v19 != v16) {
                            v22 = 0;
                            for (;;) {
                                v23 = v22 + 1;
                                if (*(uint64_u *)(((char *)((void *)v17)) + (v22 << 3) + 8) != v16) {
                                    v22 = v23;
                                } else {
                                    break;
                                }
                            }
                        } else {
                            v23 = 0;
                        }
                        if ((uint8_t)sub_1455311b0(((char *)((void *)v17)) + (v23 << 1) + 38) != 0) {
                            v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                        } else {
                            *(uint8_t *)(this->f0x38_64 + v6 + 38) = 1;
                            v24 = (struct s_14374d240_33 *)sub_1402e7220(*(uint32_u *)v8, v16);
                            *(uint32_u *)(this->f0x50_64 + v3 * 48 + 4) = (uint32_t)((*(uint64_u *)(v24->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                            v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                        }
                    }
                L_b23:
                    v25 = ((char *)((void *)v4)) + v6;
                    v26 = *(uint32_u *)(((char *)(v25)) + 20);
                    if (v26 != 0) {
                        sub_14374d7f0(&local_70, v26);
                        v27 = ((uint64_t)(sub_14374d890(local_70)));
                        v28 = ((char *)(v25)) + 39;
                        v29 = *(uint8_t *)v28;
                        if (!(v29 == 0)) {
                            if (v29 != 2) goto L_b43;
                            v31 = *(uint32_u *)v27;
                        } else {
                            v30 = *(uint32_u *)v27;
                            if ((v30 & 0x1fffffff) == 0) goto L_b43;
                            *(uint8_t *)v28 = 2;
                            v31 = v30;
                        }
                        v32 = sub_144e3ee00(v31);
                        v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                        if ((uint8_t)v32 != 0) {
                            sub_14374d7f0(&local_78, *(uint32_u *)(((char *)((void *)v4)) + v6 + 20));
                            v33 = ((uint64_t)(sub_140037af0(*(uint32_u *)v27)));
                            v34 = *(ptr_u *)&g_1498cc2d8;
                            v35 = local_78;
                            v36 = ((struct s_14374d240_32 *)(((char *)(v34)) + (*(uint32_u *)v33 & 0x3ffff) * 48 - 48));
                            v37 = ((char *)(v34)) - 48;
                            for (;;) {
                                v38 = v36->f0x0_64;
                                if (v38 <= v35) {
                                    if (*(uint64_u *)(((char *)((void *)v36)) + ((uint64_t)v36->f0x25_8 << 3)) >= v35) break;
                                    v39 = ((char *)((void *)v36)) + 34;
                                    v40 = v36->f0x24_8 >> 2;
                                } else {
                                    v39 = ((char *)((void *)v36)) + 32;
                                    v40 = v36->f0x24_8;
                                }
                                v36 = ((struct s_14374d240_32 *)(((char *)(v37)) + (((uint32_t)(v40 & 3) << 16) | *(uint16_u *)v39) * 48));
                            }
                            if (v38 != v35) {
                                v41 = 0;
                                for (;;) {
                                    v42 = v41 + 1;
                                    if (*(uint64_u *)(((char *)((void *)v36)) + (v41 << 3) + 8) != v35) {
                                        v41 = v42;
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                v42 = 0;
                            }
                            if ((uint8_t)sub_1455311b0(((char *)((void *)v36)) + (v42 << 1) + 38) != 0) {
                                v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                            } else {
                                *(uint8_t *)(this->f0x38_64 + v6 + 39) = 1;
                                v43 = (struct s_14374d240_36 *)sub_1402e7220(*(uint32_u *)v27, v35);
                                *(uint32_u *)(this->f0x50_64 + v3 * 48 + 8) = (uint32_t)((*(uint64_u *)(v43->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                                v4 = (struct s_14374d7a0_1 *)this->f0x38_64;
                            }
                        }
                    }
                L_b43:
                    v44 = ((char *)((void *)v4)) + v6;
                    sub_14374d960(&local_70, *(uint32_u *)(((char *)(v44)) + 16));
                    v45 = local_70;
                    if (v45 == 0) goto continue_b62;
                    v46 = ((uint64_t)(sub_14374d890(v45)));
                    v47 = ((char *)(v44)) + 40;
                    v48 = *(uint8_t *)v47;
                    if (!(v48 == 0)) {
                        if (v48 != 2) goto continue_b62;
                        v50 = *(uint32_u *)v46;
                    } else {
                        v49 = *(uint32_u *)v46;
                        if ((v49 & 0x1fffffff) == 0) goto continue_b62;
                        *(uint8_t *)v47 = 2;
                        v50 = v49;
                    }
                    if ((uint8_t)sub_144e3ee00(v50) == 0) goto continue_b62;
                    sub_14374d960(&local_78, *(uint32_u *)(this->f0x38_64 + v6 + 16));
                    v51 = ((uint64_t)(sub_140037af0(*(uint32_u *)v46)));
                    v52 = *(ptr_u *)&g_1498cc2d8;
                    v53 = local_78;
                    v54 = ((struct s_14374d240_32 *)(((char *)(v52)) + (*(uint32_u *)v51 & 0x3ffff) * 48 - 48));
                    v55 = ((char *)(v52)) - 48;
                    for (;;) {
                        v56 = v54->f0x0_64;
                        if (v56 <= v53) {
                            if (*(uint64_u *)(((char *)((void *)v54)) + ((uint64_t)v54->f0x25_8 << 3)) >= v53) break;
                            v57 = ((char *)((void *)v54)) + 34;
                            v58 = v54->f0x24_8 >> 2;
                        } else {
                            v57 = ((char *)((void *)v54)) + 32;
                            v58 = v54->f0x24_8;
                        }
                        v54 = ((struct s_14374d240_32 *)(((char *)(v55)) + (((uint32_t)(v58 & 3) << 16) | *(uint16_u *)v57) * 48));
                    }
                    if (v56 != v53) {
                        v59 = 0;
                        for (;;) {
                            v60 = v59 + 1;
                            if (*(uint64_u *)(((char *)((void *)v54)) + (v59 << 3) + 8) != v53) {
                                v59 = v60;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v60 = 0;
                    }
                    if ((uint8_t)sub_1455311b0(((char *)((void *)v54)) + (v60 << 1) + 38) == 0) {
                        *(uint8_t *)(this->f0x38_64 + v6 + 40) = 1;
                        v61 = (struct s_14374d240_39 *)sub_1402e7220(*(uint32_u *)v46, v53);
                        *(uint32_u *)(this->f0x50_64 + v3 * 48 + 12) = (uint32_t)((*(uint64_u *)(v61->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                    }
                continue_b62:
                    v3 = v3 + 1;
                } while (v3 < this->f0x4c_32);
                v2 = this->f0x34_32;
            }
            if ((uint8_t)sub_14374d7a0(v2, ((struct s_1401d71a0_32 *)(this->f0x38_64))) != 0) {
                this->f0x44_8 = 1;
                sub_14204f920(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 72)), this->f0x5c_32);
            }
        }
    }
    v62 = ((char *)((void *)this)) + 32;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_68);
    *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)local_68;
    v63 = sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999ebbc);
    v64 = (void *)sub_144e3bfa0(a2);
    if ((sub_144e8f430(v64, *(uint32_u *)&g_1492d7a14) | v63) == 0) {
        v65 = 0;
    } else {
        v66 = this->f0x34_32;
        if (v66 == 0) {
            v65 = 0;
        } else {
            v67 = (struct s_14374d7a0_1 *)this->f0x38_64;
            v68 = ((uint64_t)v66 << 4) + ((uint64_t)v66 << 5);
            v69 = 0;
            v65 = 0;
            do {
                v70 = v69 + 48;
                v71 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v67)) + v69 + 8) + 61);
                v65 = v65 | v71 | ((v71 & 2) >> 1);
                v69 = v70;
            } while (v68 != v69);
        }
    }
    v72 = sub_1450bc8d0(((struct s_1411031a0_0 *)(v62)));
    if ((uint8_t)v72 != 0) {
        v72 = sub_1455c1170(this->f0x34_32, ((void *)(this->f0x38_64)));
        if (__builtin_expect(!!((uint8_t)v72 == 0), 0)) {
            sub_14122bcc0(((struct s_1411031a0_0 *)(v62)));
            v73 = 0;
            return ((uint64_t)(sub_14374da40(this, v73)).reg[0]);
        }
    }
    if ((v65 & 1) != 0) {
        v72 = sub_14374da00(this->f0x34_32, ((struct s_14005d3e0_34 *)(this->f0x38_64)));
        if ((uint8_t)v72 != 0) {
            v73 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            return ((uint64_t)(sub_14374da40(this, v73)).reg[0]);
        }
    }
    return v72;
}

void *class_146500c50::vf5()
{
    return ((char *)((void *)this)) + 92;
}

int8_t sub_14374d7a0(uint32_t a1, struct s_14374d7a0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else {
        if (a2->f0x26_8 == 1) {
            v2 = a1;
            v3 = ((char *)((void *)a2)) + 39;
            v4 = 1;
            v1 = 0;
            for (;;) {
                if (__builtin_expect(!!(*(uint8_t *)v3 == 2 || *(uint8_t *)(((char *)(v3)) + 1) == 2), 0)) {
                    return v1 & 1;
                }
                v1 = v4 >= v2;
                if (v4 == v2) {
                    return v1 & 1;
                }
                if (*(uint8_t *)(((char *)(v3)) + 47) != 1) {
                    return v1 & 1;
                }
                v3 = ((char *)(v3)) + 48;
                v4 = v4 + 1;
            }
        }
        v1 = 0;
    }
    return v1 & 1;
}

void sub_14374d7f0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v11;
    uint64_t v2, v4, v5, v10;
    uint8_t v7, v8;
    void *v9;

    v1 = *(uint32_u *)&g_148fc3220;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        v2 = 0;
        *(uint64_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_148fc3228;
    v5 = v3 & a2;
    v6 = *(uint32_u *)(v4 + v5 * 56);
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 != a2) & v7) != 1), 0)) {
        v8 = v7;
    } else {
        v9 = (void *)(v4 + 56);
        do {
            v5 = ((uint32_t)((v5 * 56 + (uint64_t)v9 - v4) >> 3) * 0xb6db6db7) & v3;
            v10 = v5 * 56;
            v11 = *(uint32_u *)(v4 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != a2);
    }
    if (v8 != 0) {
        v2 = *(uint64_u *)(v4 + v5 * 56 + 24);
        *(uint64_u *)a1 = v2;
        return;
    }
    v2 = 0;
    *(uint64_u *)a1 = v2;
    return;
}

void *sub_14374d890(uint64_t a1)
{
    uint32_t v1, v2, v11;
    uint64_t v3, v4, v6, v10;
    void *v5, *v9, *v13, *v14;
    uint8_t v7, v8;
    bool v12;

    v1 = *(uint32_u *)&g_148fc3230;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return (void *)&g_148fc3240;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3238;
    v4 = v2 & (uint32_t)a1;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        v9 = (void *)(v3 + 16);
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (uint64_t)v9 - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v10 = *(uint64_u *)v5;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a1) break;
        }
    }
    if (v8 == 0) {
        return (void *)&g_148fc3240;
    }
    v11 = ((uint64_t)v5 - v3) >> 4;
    for (;;) {
        v12 = v1 == v11;
        if (v12) {
            v13 = (void *)&g_148fc3240;
            break;
        }
        v14 = (void *)(v3 + ((uint64_t)v11 << 4));
        if (*(uint64_u *)v14 == 0) goto continue_14374d941;
        if (v12) {
            v13 = (void *)&g_148fc3240;
            break;
        }
        v13 = ((char *)(v14)) + 8;
        break;
    continue_14374d941:
        v11 = v11 + 1;
    }
    return v13;
}

void sub_14374d960(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v11;
    uint64_t v2, v4, v5, v10;
    uint8_t v7, v8;
    void *v9;

    v1 = *(uint32_u *)&g_148fc3220;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        v2 = 0;
        *(uint64_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_148fc3228;
    v5 = v3 & a2;
    v6 = *(uint32_u *)(v4 + v5 * 56);
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 != a2) & v7) != 1), 0)) {
        v8 = v7;
    } else {
        v9 = (void *)(v4 + 56);
        do {
            v5 = ((uint32_t)((v5 * 56 + (uint64_t)v9 - v4) >> 3) * 0xb6db6db7) & v3;
            v10 = v5 * 56;
            v11 = *(uint32_u *)(v4 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != a2);
    }
    if (v8 != 0) {
        v2 = *(uint64_u *)(v4 + v5 * 56 + 32);
        *(uint64_u *)a1 = v2;
        return;
    }
    v2 = 0;
    *(uint64_u *)a1 = v2;
    return;
}

int8_t sub_14374da00(uint32_t a1, struct s_14374da00_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 1;
    } else if (a2->f0x24_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 84;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint8_t *)v5 == 0) break;
            v5 = ((char *)(v5)) + 48;
        }
        v1 = v4 >= v2;
    }
    return v1;
}

__regs_t sub_14374da40(struct s_14374da40_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v19, v22, v25, v33, v36, v39, v47, v48, v49, v54,
        v60, v61, v62, v69, v70, v75, v76, v77, v83, v91, v94, v109, v110, v111, v116, v117, v125, v128,
        v129, v146, v150, v151, v154, v156, v157, v158, v162, v163, v165;
    uint32_t v6, v13, v14, v21, v24, v30, v37, v43, v45, v56, v58, v63, v65, v66, v68, v73, v79, v80,
        v81, v90, v93, v95, v115, v118, v119, v126, v127, v130, v131, v149, v152, v153, v155, v159;
    void *v15, *v16, *v57, *v67, *v71, *v82, *v92, *v96, *v120, *v132, *v145, *v164, *v166, *v167;
    struct s_14374da40_32 *v17;
    uint128_t v18, v29, v46, v50, v52, v55, v78, v86, v87, v89, v100, v103, v105, v113, v114, v123, v124,
        v134, v142, v148;
    struct s_14374da40_33 *v20;
    struct s_14374da40_34 *v23;
    struct s_14374da40_37 *v26;
    struct s_14374da40_38 *v27;
    float v28, v34, v35, v40, v42, v51, v53, v84, v85, v97, v98, v101, v102, v104, v106, v112, v121, v122,
        v133, v135, v136, v137, v138, v139, v140, v143, v147;
    int32_t v31, v32, v99, v107, v108, v141;
    uint8_t v38, v41, v44, v59, v144;
    struct s_14374da40_39 *v64;
    struct s_14374da40_40 *v72, *v74;
    int64_t v88;
    struct s_14374da40_42 *v160;
    struct s_14374da40_43 *v161;
    struct s_14374da40_44 *v168;
    uint8_t local_488[128];
    uint8_t local_408[480];
    uint8_t local_228[16];
    uint8_t local_210[104];
    uint8_t local_1a8[16];
    uint8_t local_198[128];
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc31d0)));
    v1 = a1->f0x34_32;
    *(ptr_u *)&local_210[48] = ((char *)((void *)a1)) + 32;
    v2 = v1;
    v3 = (uint32_t)((v2 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)local_488 - v3;
    __chkstk();
    v5 = v4 - v3;
    v6 = a1->f0x24_32;
    a1->f0x24_32 = 0;
    *(uint32_u *)&local_210[68] = v6;
    v7 = (uint32_t)v1 << 4;
    __chkstk();
    v8 = v5 - v7;
    *(ptr_u *)&local_198[72] = a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if ((uint8_t)a2 == 0) {
            v9 = v8;
            goto L_b126;
        }
        v9 = v8;
    } else {
        v10 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
        v11 = 0;
        do {
            *(uint128_t *)(v8 + v11) = 0;
            v11 = v11 + 16;
        } while (v7 != v11);
        *(uint64_u *)&local_198[80] = 0;
        *(uint64_u *)&local_210[88] = v4;
        *(uint64_u *)&local_210[96] = v5;
        *(uint64_u *)&local_198[104] = v8;
        *(uint64_u *)&local_210[40] = v2;
        v12 = 0;
        v13 = 0;
        v9 = v8;
        v14 = 0;
        do {
            v15 = (void *)a1->f0x38_64;
            *(uint64_u *)&local_210[80] = v12;
            v16 = ((char *)(v15)) + v12 * 48;
            if (*(uint8_t *)(((char *)(v16)) + 37) != 1) goto continue_b118;
            v17 = ((struct s_140050480_35 *)(*(ptr_u *)v16));
            if (v17 == NULL) {
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc31d0,   &v18,   &v19);
                return __regs(  v19,   v18);
            }
            if (v17->f0x14_32 == 0) {
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc31d0,   &v18,   &v19);
                return __regs(  v19,   v18);
            }
            v20 = ((struct s_140008d40_0 *)(*(ptr_u *)(((char *)(v16)) + 8)));
            if (v20 == NULL) {
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc31d0,   &v18,   &v19);
                return __regs(  v19,   v18);
            }
            v21 = *(uint32_u *)(((char *)(v16)) + 16);
            *(uint32_u *)&local_108[16] = v13;
            *(uint8_t *)&local_108[28] = v10;
            *(ptr_u *)&local_198[120] = v16;
            v22 = sub_140c71ff0(v21);
            if ((uint8_t)v22 != 0) {
                sub_145af8c90(a1, (uint32_t)v22, v20);
                v23 = ((struct s_14374da40_34 *)(*(ptr_u *)&local_198[120]));
                v20 = (struct s_14374da40_33 *)v23->f0x8_64;
            } else if (v20->f0x3a_8 != 0) {
                v24 = 0;
                sub_145af8c90(a1, v24, v20);
                v23 = ((struct s_14374da40_34 *)(*(ptr_u *)&local_198[120]));
                v20 = (struct s_14374da40_33 *)v23->f0x8_64;
            } else {
                v23 = ((struct s_14374da40_34 *)(*(ptr_u *)&local_198[120]));
            }
            *(uint128_t *)local_228 = 0;
            sub_14374e9d0(((struct s_14374e9d0_0 *)(v20)), ((struct s_140003fc0_0 *)(local_228)), local_488, v23->f0x14_32 != 0);
            sub_140c71ef0(((struct s_140c71ef0_0 *)(local_210)), ((struct s_140c71ef0_1 *)(*(uint64_u *)(*(uint64_u *)&local_198[120] + 8))), *(uint32_u *)(*(uint64_u *)&local_198[120] + 16));
            v25 = strlen(local_488);
            v26 = ((struct s_14374da40_37 *)(*(ptr_u *)&local_198[120]));
            v27 = (struct s_14374da40_38 *)v26->f0x0_64;
            v28 = (float)(int32_t)v27->f0x8_32;
            v29 = insert128(__clobbered_xmm4, as_u32(v28), 0, 32);
            v30 = v26->f0x20_32;
            *(uint64_u *)&local_198[64] = v25;
            v31 = v27->f0xc_32;
            *(ptr_u *)&local_1a8[8] = local_198;
            *(uint64_u *)local_1a8 = 16;
            local_114 = 0x3f8ccccd;
            local_110 = 0x3f8ccccd;
            local_10c = 0x3f8ccccd;
            *(uint32_u *)local_108 = 0x3f8ccccd;
            v32 = *(uint64_u *)&local_210[80];
            *(uint8_t *)&local_108[29] = v30 != (uint32_t)v25;
            if (__builtin_expect(!!((uint32_t)v25 == 0), 0)) {
                v5 = *(uint64_u *)&local_210[96];
                v9 = *(uint64_u *)&local_198[104];
                v4 = *(uint64_u *)&local_210[88];
                v33 = (uint64_t)local_198;
                v2 = *(uint64_u *)&local_210[40];
            } else {
                v34 = *(float_u *)local_210;
                v35 = v28 * *(float_u *)&local_210[16];
                v36 = *(uint64_u *)&local_228[8];
                v37 = *(uint32_u *)&local_228[4];
                v38 = *(uint8_t *)&local_210[30];
                v39 = *(uint32_u *)&local_108[16];
                *(uint32_u *)&local_198[112] = 0xffffffff;
                *(uint32_u *)&local_108[4] = 0;
                *(uint64_u *)&local_210[72] = (uint32_t)v25;
                v40 = v34 * *(float_u *)&local_210[24];
                *(uint64_u *)&local_408[456] = v36;
                v41 = *(uint8_t *)&local_210[28];
                *(uint32_u *)&local_198[100] = v37;
                *(uint32_u *)&local_198[96] = v38;
                v42 = v34 / v28;
                v43 = *(uint32_u *)&local_210[4];
                *(uint8_t *)&local_108[27] = v41;
                v44 = *(uint8_t *)&local_210[36];
                *(uint8_t *)&local_108[31] = *(uint8_t *)&local_210[38];
                *(uint32_u *)&local_108[8] = v43;
                v45 = *(uint32_u *)&local_210[12];
                *(uint8_t *)&local_108[30] = v44;
                *(uint128_t *)&local_408[384] = (uint128_t)as_u32(v42);
                *(float_u *)&local_108[12] = v35 / v40;
                *(uint32_u *)&local_210[60] = v45;
                *(uint128_t *)&local_408[400] = v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0);
                *(uint128_t *)&local_408[416] = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&local_210[32])), u128(0x3b8080813b808081, 0x3b8080813b808081));
                v46 = (uint64_t)v_shuffle32x4(v29, insert128(__clobbered_xmm4, as_u32((float)v31), 0, 32), 0, 4, 2, 3);
                *(float_u *)&local_210[56] = (float)v32;
                *(uint32_u *)&local_210[64] = *(uint32_u *)&local_210[20];
                *(uint128_t *)&local_408[432] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle64x2(v46, v46, 0, 0));
                *(uint128_t *)&local_408[464] = 0;
                v10 = v37;
                v47 = 0;
                v48 = 0;
                v49 = (uint32_t)v31;
                v50 = 0;
                v51 = 0.0f;
                v52 = 0;
                v53 = 0.0f;
                v54 = v38;
                v55 = 0;
                do {
                    if ((uint32_t)v10 != 0) {
                        if (__builtin_expect(!!(v14 < (uint32_t)v10), 0)) {
                            v49 = *(uint64_u *)&local_408[456];
                            v56 = (uint8_t)v39;
                            v57 = (void *)(v49 + ((uint64_t)v14 << 3));
                            v58 = v47 != *(uint32_u *)v57 ? v56 : (((uint8_t)v39 & 1) != 0 ? v56 : 1);
                            if ((uint32_t)(v48 - 1) != *(uint32_u *)(((char *)(v57)) + 4)) {
                                v39 = v58;
                            } else {
                                v59 = (uint8_t)v58 & 1;
                                v39 = v59 != 0 ? 0 : v58;
                                v14 = v14 + v59;
                            }
                        }
                    }
                    v60 = *(uint64_u *)&local_198[120];
                    v61 = (uint64_t)local_408 + v47;
                    v62 = v61 - 128;
                    v63 = *(int8_t *)v62;
                    *(uint32_u *)&local_198[92] = v14;
                    *(uint32_u *)&local_108[16] = v39;
                    v64 = ((struct s_14374da40_39 *)(*(ptr_u *)(((uint8_t)v39 & 1) == 0 ? v60 : v60 + 24)));
                    v65 = a1->f0x24_32;
                    if (__builtin_expect(!!(v65 == a1->f0x20_32), 1)) {
                        v66 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                        v67 = (void *)sub_144d9c140(4, (uint64_t)v66 << 6);
                        v68 = a1->f0x24_32;
                        if (v68 == 0) {
                            v49 = v68;
                        } else {
                            memcpy(v67, ((void *)(a1->f0x28_64)), (uint64_t)v68 << 6);
                            v49 = __clobbered_r8;
                        }
                        v69 = a1->f0x28_64;
                        if (v69 != 0) {
                            sub_144d9c130(v69);
                            v49 = __clobbered_r8;
                        }
                        a1->f0x28_64 = (uint64_t)v67;
                        a1->f0x20_32 = v66;
                        v70 = a1->f0x24_32;
                        v39 = *(uint32_u *)&local_108[16];
                        v54 = __clobbered_r10;
                    } else {
                        v70 = v65;
                        v67 = (void *)a1->f0x28_64;
                    }
                    a1->f0x24_32 = v70 + 1;
                    v71 = ((char *)(v67)) + ((uint64_t)(uint32_t)v70 << 6);
                    if (v67 != NULL) {
                        *(v256_u *)(((char *)(v71)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v71 = v256(0, 0, 0, 0);
                    }
                    *(uint32_u *)(((char *)(v71)) + 60) = (uint8_t)v39 & 1;
                    v72 = (struct s_14374da40_40 *)v64->f0x18_64;
                    v73 = v64->f0x14_32;
                    if (v73 == 0) {
                        v74 = v72;
                        v75 = 32;
                    } else {
                        v76 = (uint64_t)v73 << 5;
                        v74 = ((struct s_14374da40_40 *)(((char *)((void *)v72)) + v76));
                        v77 = 0;
                        for (;;) {
                            if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v72)) + v77) == v63), 0)) {
                                v75 = v63;
                                break;
                            }
                            v77 = v77 + 32;
                            if (v76 == v77) {
                                v75 = 32;
                                break;
                            }
                        }
                        for (;;) {
                            if (v72->f0x0_32 == (uint32_t)v75) goto L_b36;
                            if (v76 == 32) break;
                            v72 = ((struct s_14374da40_40 *)(((char *)((void *)v72)) + 32));
                            v76 = v76 - 32;
                        }
                    }
                    if (v74 == NULL) {
                        v47 = v47 + 1;
                        v10 = *(uint32_u *)&local_198[100];
                        v14 = *(uint32_u *)&local_198[92];
                        goto continue_b101;
                    }
                    v72 = v74;
                L_b36:
                    if (__builtin_expect(!!((*(uint8_t *)&local_108[27] & 1) == 0 || v47 + 1 == *(uint64_u *)&local_210[72]), 0)) {
                        v78 = 0;
                    } else {
                        v79 = v64->f0x24_32;
                        if (__builtin_expect(!!(v79 == 0), 0)) {
                            v78 = 0;
                            v49 = v79;
                        } else {
                            v80 = *(int8_t *)(v61 - 127);
                            v81 = *(int8_t *)v62;
                            v82 = (void *)v64->f0x28_64;
                            v83 = ((uint64_t)v79 << 2) + ((uint64_t)v79 << 3);
                            for (;;) {
                                if (*(uint32_u *)v82 == v81 && *(uint32_u *)(((char *)(v82)) + 4) == v80) {
                                    v78 = *(uint32_u *)(((char *)(v82)) + 8);
                                    v49 = v83;
                                    goto L_b45;
                                }
                                v49 = v83 - 12;
                                if (v83 != 12) {
                                    v82 = ((char *)(v82)) + 12;
                                    v83 = v49;
                                } else {
                                    break;
                                }
                            }
                            v78 = 0;
                        }
                    }
                L_b45:
                    v84 = v72->f0x10_f32;
                    v85 = f32_max_x86(as_f32((uint32_t)v50), v84);
                    v86 = insert128(v50, as_u32(v85), 0, 32);
                    if (__builtin_expect(!!((*(uint8_t *)&local_108[31] & 1) == 0), 0)) {
                        v87 = (uint128_t)as_u32(v84);
                    } else if ((((uint32_t)v75 == 32) | (*(uint32_u *)&local_198[112] != 32)) != 0) {
                        v87 = (uint128_t)as_u32(v84);
                        *(uint32_u *)&local_198[112] = v75;
                    } else {
                        v88 = *(uint64_u *)&local_198[64];
                        *(uint32_u *)(v8 - 16) = v78;
                        v89 = sub_14374ebe0(v64, ((uint64_t)(local_488)), (uint32_t)v47, v88, __unset(stack_28));
                        if (!(as_f32((uint32_t)v89) > f32_max_x86(*(float_u *)&local_108[12] - v51, 0.0f))) {
                            v49 = __clobbered_r8;
                            v39 = *(uint32_u *)&local_108[16];
                            v54 = __clobbered_r10;
                            v87 = (uint128_t)as_u32(v84);
                            *(uint32_u *)&local_198[112] = v75;
                        } else {
                            v90 = *(uint32_u *)&local_1a8[4];
                            if (v90 != *(uint32_u *)local_1a8) {
                                v91 = v90;
                                v92 = *(ptr_u *)&local_1a8[8];
                            } else {
                                v93 = (v90 < 2 ? 1 : v90 >> 1) + v90;
                                if (v93 < 17) {
                                    v94 = (uint64_t)local_198;
                                    v95 = v90;
                                } else {
                                    v94 = sub_144d9c140(4, (uint64_t)v93 << 2);
                                    v95 = *(uint32_u *)&local_1a8[4];
                                }
                                v96 = *(ptr_u *)&local_1a8[8];
                                *(uint64_u *)&local_198[112] = v94;
                                if (v95 != 0) {
                                    memcpy(((void *)(v94)), v96, (uint64_t)v95 << 2);
                                    v96 = *(ptr_u *)&local_1a8[8];
                                }
                                if (((v96 == NULL) | ((void *)local_198 == v96)) == 0) {
                                    sub_144d9c130(((uint64_t)(v96)));
                                }
                                v92 = *(ptr_u *)&local_198[112];
                                *(ptr_u *)&local_1a8[8] = v92;
                                *(uint32_u *)local_1a8 = v93;
                                v91 = *(uint32_u *)&local_1a8[4];
                                v64 = (struct s_14374da40_39 *)(uint64_t)v93;
                            }
                            v97 = as_f32((uint32_t)v52) + *(float_u *)&local_408[464];
                            v98 = *(float_u *)&local_108[12];
                            v39 = *(uint32_u *)&local_108[16];
                            *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                            *(uint32_u *)&local_1a8[4] = v91 + 1;
                            *(float_u *)(((char *)(v92)) + ((uint64_t)(uint32_t)v91 << 2)) = v98 - v97;
                            v87 = v72->f0x10_32;
                            v52 = v_shuffle32x4(v52, insert128(v50, as_u32(v85 + (as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3)) + *(float_u *)&local_108[8])), 0, 32), -1, 4, 2, 3);
                            *(uint128_t *)&local_408[464] = insert128(v78, as_u32(as_f32((uint32_t)v78) + v72->f0x1c_f32), 0, 32);
                            v49 = __clobbered_r8;
                            v54 = __clobbered_r10;
                            v86 = 0;
                            v51 = 0.0f;
                            *(uint32_u *)&local_198[112] = v75;
                        }
                    }
                    v99 = *(uint32_u *)&local_108[4];
                    v100 = insert128(v52, as_u32(as_f32((uint32_t)v52) + v72->f0xc_f32), 0, 32);
                    *(float_u *)(((char *)(v71)) + 56) = (float)v99;
                    v101 = as_f32((uint32_t)v78) + v72->f0x1c_f32;
                    if (v99 > 0) {
                        v102 = 1.0f;
                    } else {
                        v102 = 0.0f;
                    }
                    v103 = v_shuffle32x4(v52, v52, 1, 1, 3, 3);
                    v104 = as_f32((uint32_t)v87) + as_f32((uint32_t)v103);
                    v105 = insert128(v87, as_u32(v104), 0, 32);
                    v42 = as_f32((uint32_t)*(uint128_t *)&local_408[384]);
                    v106 = f32_max_x86(v53, v42 * f32_fma(v102, *(float_u *)&local_108[8], v104));
                    v53 = v106;
                    if ((*(uint8_t *)&local_108[30] & 1) != 0) {
                        v107 = *(uint32_u *)&local_108[4];
                        v108 = v107 < 3 ? v107 : 3;
                        v109 = (uint32_t)(~(v108 >> 31) & v108);
                        v110 = *(int32_u *)(g_146758de4 + (v109 << 2)) + (uint64_t)g_146758de4;
                        switch (v109) {
                        case 0:
                            v111 = (uint64_t)&local_114;
                            break;
                        case 1:
                            v111 = (uint64_t)&local_110;
                            break;
                        case 2:
                            v111 = (uint64_t)&local_10c;
                            break;
                        case 3:
                            v111 = (uint64_t)local_108;
                            break;
                        default:
                            __indirect_jump(__undef64(),   &local_114,   v110,   g_146758de4,   v75,   local_408,   v71,   v47,   v49,   v39,   v54,   v48,   v72,   a1,   v64,   v8);
                        }
                        *(float_u *)v111 = v106;
                    }
                    v112 = as_f32((uint32_t)v52) + v101;
                    v113 = insert128(v52, as_u32(v112), 0, 32);
                    v114 = v_shuffle32x4(v_shuffle32x4(v113, v52, 0, 5, 2, 3), v113, 0, 1, 4, 4);
                    if (!(v112 > *(float_u *)&local_108[12])) {
                        v51 = v51 + v101;
                    } else {
                        v115 = *(uint32_u *)&local_1a8[4];
                        if (v115 != *(uint32_u *)local_1a8) {
                            v116 = v115;
                            v117 = *(uint64_u *)&local_1a8[8];
                        } else {
                            v118 = (v115 < 2 ? 1 : v115 >> 1) + v115;
                            if (v118 < 17) {
                                v119 = v115;
                                v117 = (uint64_t)local_198;
                            } else {
                                v117 = sub_144d9c140(4, (uint64_t)v118 << 2);
                                v119 = *(uint32_u *)&local_1a8[4];
                                v49 = __clobbered_r8;
                                v39 = *(uint32_u *)&local_108[16];
                            }
                            v120 = *(ptr_u *)&local_1a8[8];
                            if (__builtin_expect(!!(v119 != 0), 1)) {
                                memcpy(((void *)(v117)), v120, (uint64_t)v119 << 2);
                                v120 = *(ptr_u *)&local_1a8[8];
                                v49 = __clobbered_r8;
                                v39 = *(uint32_u *)&local_108[16];
                            }
                            if (((v120 == NULL) | ((void *)local_198 == v120)) == 0) {
                                sub_144d9c130(((uint64_t)(v120)));
                                v49 = __clobbered_r8;
                                v39 = *(uint32_u *)&local_108[16];
                            }
                            *(uint64_u *)&local_1a8[8] = v117;
                            *(uint32_u *)local_1a8 = v118;
                            v116 = *(uint32_u *)&local_1a8[4];
                            a1 = ((struct class_146500c50 *)(*(ptr_u *)&local_198[72]));
                        }
                        v121 = *(float_u *)&local_108[12];
                        *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                        *(uint32_u *)&local_1a8[4] = v116 + 1;
                        *(float_u *)(v117 + ((uint64_t)(uint32_t)v116 << 2)) = v121 - as_f32((uint32_t)v52);
                        v122 = v72->f0x10_f32;
                        if ((*(uint8_t *)&local_108[31] & 1) == 0) {
                            v123 = insert128(v103, as_u32(as_f32((uint32_t)v103) + *(float_u *)&local_108[8]), 0, 32);
                        } else {
                            v123 = insert128(v86, as_u32(as_f32((uint32_t)v86) + *(float_u *)&local_108[8]), 0, 32);
                        }
                        v114 = v_shuffle32x4(v_shuffle32x4(v114, 0, 4, 1, 2, 3), insert128(v123, as_u32(as_f32((uint32_t)v123) + v122), 0, 32), 0, 4, 2, 3);
                        v51 = 0.0f;
                        v53 = 0.0f;
                    }
                    v124 = *(uint128_t *)&local_408[400];
                    v54 = *(uint32_u *)&local_198[96];
                    v47 = v47 + 1;
                    *(uint128_u *)v71 = insert128(v_fmul32x4(v52, v124), (uint64_t)v_fmul32x4(v_shuffle32x4(v100, v105, 0, 4, 2, 3), v124), 64, 64);
                    v125 = v72->f0x4_64;
                    v14 = *(uint32_u *)&local_198[92];
                    v126 = *(uint32_u *)&local_210[56];
                    *(uint128_u *)(((char *)(v71)) + 16) = v_fmul32x4(((uint128_t)(uint64_t)v_fadd32x4((uint128_t)v72->f0xc_64, (uint128_t)v125) << 64) | v125, *(uint128_u *)&local_408[432]);
                    *(uint128_u *)(((char *)(v71)) + 32) = *(uint128_t *)&local_408[416];
                    v10 = *(uint32_u *)&local_198[100];
                    *(float_u *)(((char *)(v71)) + 48) = (float)(int32_t)v75;
                    *(uint32_u *)(((char *)(v71)) + 52) = v126;
                    if (v47 == *(uint64_u *)&local_210[72]) {
                        v127 = *(uint32_u *)&local_1a8[4];
                        if (v127 != *(uint32_u *)local_1a8) {
                            v128 = v127;
                            v129 = *(uint64_u *)&local_1a8[8];
                        } else {
                            v130 = (v127 < 2 ? 1 : v127 >> 1) + v127;
                            if (v130 < 17) {
                                v131 = v127;
                                v129 = (uint64_t)local_198;
                            } else {
                                v129 = sub_144d9c140(4, (uint64_t)v130 << 2);
                                v131 = *(uint32_u *)&local_1a8[4];
                                v49 = __clobbered_r8;
                            }
                            v132 = *(ptr_u *)&local_1a8[8];
                            if (__builtin_expect(!!(v131 != 0), 1)) {
                                memcpy(((void *)(v129)), v132, (uint64_t)v131 << 2);
                                v132 = *(ptr_u *)&local_1a8[8];
                                v49 = __clobbered_r8;
                            }
                            if (((v132 == NULL) | ((void *)local_198 == v132)) == 0) {
                                sub_144d9c130(((uint64_t)(v132)));
                                v49 = __clobbered_r8;
                            }
                            *(uint64_u *)&local_1a8[8] = v129;
                            *(uint32_u *)local_1a8 = v130;
                            v128 = *(uint32_u *)&local_1a8[4];
                            v54 = *(uint32_u *)&local_198[96];
                            v39 = *(uint32_u *)&local_108[16];
                        }
                        v133 = as_f32((uint32_t)v52) + *(float_u *)&local_408[464];
                        v134 = v_shuffle32x4(v114, v114, 1, 1, 3, 3);
                        v135 = f32_fma(-v42, as_f32((uint32_t)v134), *(float_u *)&local_210[64]);
                        v55 = insert128(v134, as_u32(v135), 0, 32);
                        v136 = *(float_u *)&local_108[12];
                        *(uint32_u *)&local_1a8[4] = v128 + 1;
                        *(float_u *)(v129 + ((uint64_t)(uint32_t)v128 << 2)) = v136 - v133;
                        if ((uint32_t)v54 == 1) {
                            v55 = insert128(v134, as_u32(v135 * 0.5f), 0, 32);
                        } else if ((uint32_t)v54 == 0) {
                            v55 = 0;
                        }
                    }
                    if ((*(uint8_t *)&local_108[30] & 1) == 0) {
                        v50 = v86;
                        v52 = v114;
                    } else {
                        v137 = as_f32((uint32_t)v55) + *(float_u *)&local_210[60];
                        v138 = v137 + as_f32(local_110);
                        v139 = v137 + as_f32(local_10c);
                        v140 = v137 + *(float_u *)local_108;
                        local_114 = as_u32(v137 + as_f32(local_114));
                        local_110 = as_u32(v138);
                        local_10c = as_u32(v139);
                        *(float_u *)local_108 = v140;
                        v50 = v86;
                        v52 = v114;
                    }
                continue_b101:
                    v48 = (uint32_t)v48 + 1;
                } while (v47 != *(uint64_u *)&local_210[72]);
                v33 = *(uint64_u *)&local_1a8[8];
                v2 = *(uint64_u *)&local_210[40];
                v141 = *(uint64_u *)&local_198[64];
                if (v141 < 1) {
                    v5 = *(uint64_u *)&local_210[96];
                    v9 = *(uint64_u *)&local_198[104];
                    v4 = *(uint64_u *)&local_210[88];
                } else {
                    v142 = insert128(v55, as_u32(as_f32((uint32_t)v55) + *(float_u *)&local_210[12]), 0, 32);
                    v143 = *(float_u *)&local_210[8];
                    v144 = *(uint8_t *)&local_210[29];
                    v4 = *(uint64_u *)&local_210[88];
                    v5 = *(uint64_u *)&local_210[96];
                    v9 = *(uint64_u *)&local_198[104];
                    v145 = (void *)(((uint32_t)*(uint16_u *)&local_198[80] << 6) + a1->f0x28_64);
                    v146 = (uint32_t)v141 & 0x7fffffff;
                    do {
                        v147 = v42 * *(float_u *)(v33 + ((uint64_t)f32_to_i32_trunc(*(float_u *)(((char *)(v145)) + 56)) << 2));
                        if (v144 == 1) {
                            v147 = v147 * 0.5f;
                        } else if (v144 == 0) {
                            v147 = 0.0f;
                        }
                        v148 = (uint64_t)v_shuffle32x4((uint128_t)as_u32(v143 + v147), v142, 0, 4, 2, 3);
                        *(uint128_u *)v145 = v_fadd32x4(v_shuffle64x2(v148, v148, 0, 0), *(uint128_u *)v145);
                        v145 = ((char *)(v145)) + 64;
                        v146 = v146 - 1;
                    } while (v146 != 0);
                }
                v26 = ((struct s_14374da40_37 *)(*(ptr_u *)&local_198[120]));
            }
            v149 = *(uint64_u *)&local_198[64];
            v150 = *(uint64_u *)&local_210[80];
            v26->f0x20_32 = v149;
            v26->f0x24_8 = 1;
            v151 = v150 << 1;
            *(uint16_u *)(v5 + v151) = v149;
            v152 = local_110;
            v153 = local_10c;
            v154 = v9 + (v150 << 4);
            *(uint32_u *)v154 = local_114;
            *(uint32_u *)(v154 + 4) = v152;
            v155 = *(uint32_u *)local_108;
            *(uint32_u *)(v154 + 8) = v153;
            *(uint32_u *)(v154 + 12) = v155;
            *(uint16_u *)(v4 + v151) = *(uint64_u *)&local_198[80];
            v156 = v26->f0x8_64 + 61;
            *(uint8_t *)v156 = *(uint8_t *)v156 & 0xfd;
            *(uint32_u *)&local_1a8[4] = 0;
            if (__builtin_expect(!!((uint64_t)local_198 != v33 && v33 != 0), 0)) {
                sub_144d9c130(v33);
            }
            v157 = *(uint64_u *)&local_228[8];
            if (v157 != 0) {
                sub_144d9c130(v157);
            }
            v10 = (v10 & 0xffffffffffffff00) | (*(uint8_t *)&local_108[28] | *(uint8_t *)&local_108[29]);
            v13 = *(uint32_u *)&local_108[16];
            *(uint64_u *)&local_198[80] = (uint32_t)*(uint64_u *)&local_198[80] + (uint32_t)*(uint64_u *)&local_198[64];
        continue_b118:
            v12 = *(uint64_u *)&local_210[80] + 1;
        } while (v12 != v2);
        if (((uint8_t)v10 & 1) != 0) goto L_b126;
    }
    sub_141f90e60(a1->f0x40_32, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_210[48])));
    v158 = a1->f0x40_32;
    goto L_b129;
L_b126:
    v159 = a1->f0x40_32;
    if (v159 != -1) {
        sub_141103310(v159, *(uint32_u *)&local_210[68]);
    }
    v158 = sub_141321280(((struct s_1400095e0_32 *)(*(uint64_u *)&local_210[48])));
    a1->f0x40_32 = v158;
L_b129:
    if ((int32_t)v158 < 0) {
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc31d0,   &v18,   &v19);
        return __regs(  v19,   v18);
    }
    if ((uint32_t)v2 != 0) {
        v160 = ((struct s_140096f50_44 *)(*(ptr_u *)&local_198[72]));
        v161 = ((struct s_14374da40_43 *)(*(ptr_u *)&local_198[72]));
        *(uint64_u *)&local_198[104] = v9;
        *(uint64_u *)&local_108[16] = (uint64_t)((uint32_t)v2 << 4) * 3;
        v162 = 0;
        v163 = 0;
        v164 = (void *)v160->f0x50_64;
        do {
            v165 = v161->f0x38_64 + v162;
            sub_140c71ef0(((struct s_140c71ef0_0 *)(local_1a8)), ((struct s_140c71ef0_1 *)(*(uint64_u *)(v165 + 8))), *(uint32_u *)(v165 + 16));
            v166 = *(ptr_u *)&local_198[104];
            v167 = ((char *)(v164)) + v162;
            *(uint32_u *)v167 = ((uint32_t)(uint16_t)(*(uint16_u *)(v4 + v163) + (uint16_t)v158) << 16) | *(uint16_u *)(v5 + v163);
            *(uint128_u *)(((char *)(v167)) + 16) = *(uint128_u *)(((char *)(v166)) + (v163 << 3));
            v164 = (void *)v161->f0x50_64;
            *(uint128_u *)(((char *)(v164)) + v162 + 32) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&local_198[16])), u128(0x3b8080813b808081, 0x3b8080813b808081));
            v162 = v162 + 48;
            v158 = (uint32_t)v158;
            v163 = v163 + 2;
        } while (*(uint64_u *)&local_108[16] != v162);
    }
    v168 = ((struct s_140004850_16 *)(*(ptr_u *)&local_198[72]));
    sub_14204f920(((struct s_1400095e0_32 *)(((char *)((void *)v168)) + 72)), v168->f0x5c_32);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_148fc31d0,   &v18,   &v19);
    return __regs(  v19,   v18);
}

void sub_14374e9d0(struct s_14374e9d0_0 *a1, struct s_14374e9d0_1 *a2, void *a3, uint8_t a4)
{
    int8_t v1;
    struct s_14374e9d0_0 *v2, *v4, *v6, *v7, *v8;
    bool v3;
    uint32_t v5, v10, v13, v14, v23, v25;
    void *v9, *v12, *v24;
    uint64_t v11, v15, v16, v18, v19, v22;
    int32_t v17, v21;
    uint8_t v20;
    uint8_t local_50[16];

    v1 = a1->f0xf_8;
    v2 = (struct s_14374e9d0_0 *)a1->f0x0_64;
    if (((v2 == NULL) | (v1 == -128)) != 1) {
        v3 = v1 < 0;
        v4 = v3 ? a1 : v2;
        v5 = v3 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
        if (__builtin_expect(!!(a4 != 0), 1)) {
            if (strchr(v4, 126) != 0) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
                v6 = v4;
                while (v6->f0x0_8 != 0) {
                    v7 = (struct s_14374e9d0_0 *)strchr(v6, 126);
                    if (v7 != v6) {
                        v6 = v7;
                        goto continue_b16;
                    }
                    v8 = ((struct s_14374e9d0_0 *)(((char *)((void *)v6)) + 1));
                    v9 = (void *)strchr(v8, 126);
                    if (v9 == NULL) {
                        v6 = v8;
                        goto continue_b16;
                    }
                    v10 = a2->f0x4_32;
                    if (v10 != a2->f0x0_32) {
                        v11 = v10;
                        v12 = (void *)a2->f0x8_64;
                    } else {
                        v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 3);
                        v14 = a2->f0x4_32;
                        if (v14 != 0) {
                            memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                        }
                        v15 = a2->f0x8_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        a2->f0x8_64 = (uint64_t)v12;
                        a2->f0x0_32 = v13;
                        v11 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v11 + 1;
                    *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = (uint32_t)((uint64_t)v6 - (uint64_t)v4) | (((uint64_t)v9 - (uint64_t)v4) << 32);
                    v6 = ((struct s_14374e9d0_0 *)(((char *)(v9)) + 1));
                continue_b16:
                    if (v6 == NULL) break;
                }
                if (v5 == 0) {
                    v16 = 0;
                } else {
                    v17 = a2->f0x4_32;
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    v21 = 0;
                    do {
                        if (__builtin_expect(!!((int32_t)v18 < v17), 1)) {
                            v22 = a2->f0x8_64 + ((uint64_t)(uint32_t)v18 << 3);
                            v23 = *(uint32_u *)v22;
                            if (v19 == v23) {
                                v20 = 1;
                                goto continue_b25;
                            }
                            v24 = (void *)(v22 + 4);
                            v25 = *(uint32_u *)v24;
                            if (__builtin_expect(!!(((v19 == v25) & v20) == 1), 1)) {
                                *(uint32_u *)v22 = v23 - (uint32_t)v18 - (uint32_t)v18;
                                *(uint32_u *)v24 = v25 - (uint32_t)((v18 << 1) + 2);
                                v18 = (uint32_t)v18 + 1;
                                v20 = 0;
                                goto continue_b25;
                            }
                        }
                        *(uint8_t *)(((char *)(a3)) + v21) = *(uint8_t *)(((char *)((void *)v4)) + v19);
                        v21 = v21 + 1;
                    continue_b25:
                        v19 = v19 + 1;
                    } while (v5 != v19);
                    v16 = v21;
                }
                *(uint8_t *)(((char *)(a3)) + v16) = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
                return;
            }
        }
        strncpy(a3, v4, v5);
        *(uint8_t *)(((char *)(a3)) + v5) = 0;
    } else {
        *(uint16_u *)a3 = 32;
    }
    return;
}

float sub_14374ebe0(struct s_14374ebe0_0 *a1, uint64_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    float v1;
    uint64_t v2, v7;
    uint32_t v3, v6;
    int8_t v4;
    void *v5, *v8;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a3 < a4), 1)) {
        v2 = a3;
        v3 = 0;
        for (;;) {
            v4 = *(uint8_t *)(a2 + v2);
            if (v4 == 32) {
                return as_f32(v3);
            }
            v5 = (void *)a1->f0x18_64;
            v6 = a1->f0x14_32;
            if (v6 == 0) goto continue_b8;
            v7 = (uint64_t)v6 << 5;
            v8 = ((char *)(v5)) + v7;
            while (*(uint32_u *)v5 != (uint32_t)v4) {
                if (v7 == 32) {
                    v5 = v8;
                    break;
                }
                v5 = ((char *)(v5)) + 32;
                v7 = v7 - 32;
            }
        continue_b8:
            v3 = as_u32(as_f32(v3) + v1 + *(float_u *)(((char *)(v5)) + 28));
            v2 = v2 + 1;
            if ((uint32_t)v2 == (uint32_t)a4) {
                return as_f32(v3);
            }
        }
    }
    return 0.0f;
}

void sub_14374ec50(void)
{
    sub_143749ec0(); return;
}
