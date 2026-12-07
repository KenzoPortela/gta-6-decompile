#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140234900.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/network_140734840.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/network/network_1419246e0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f80fd0.h"
#include "americas/src/sub_story/game/network/network_142089b10.h"
#include "americas/src/sub_story/game/system/system_142089e70.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_1432058d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/scene/scene_144fb1ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_14509bd70.h"
#include "americas/src/sub_story/game/scene/scene_14509be00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451c8750.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0390.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/camera/camera_14527ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/system/system_1452e7d70.h"
#include "americas/src/sub_story/game/physics/physics_1453ab520.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/script/script_1454ae990.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/audio/audio_14558b760.h"
#include "americas/src/sub_story/game/audio/audio_14558b850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140441520(struct s_140441520_0 *a1, struct s_140441520_1 *a2, uint32_t a3)
{
    v256_t v1;
    uint8_t local_128[30];
    uint8_t local_108[210];

    *(uint64_u *)local_108 = a2->f0x8_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_108[48] = v1;
    *(uint128_t *)&local_108[80] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)&local_108[96] = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)&local_108[112] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)&local_108[144] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)&local_108[160] = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)&local_108[176] = *(uint128_t *)(((char *)((void *)a2)) + 160);
    *(uint64_u *)&local_108[192] = a2->f0xb8_64;
    *(uint8_t *)&local_108[208] = a2->f0xc8_8;
    *(uint8_t *)&local_108[209] = 1;
    *(uint64_u *)&local_108[200] = a2->f0xc0_64;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[8] = 0xbf80000000000000;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[21] = 0;
    *(uint8_t *)&local_128[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, ((struct s_1424f2790_1 *)(local_108)));
    sub_145275b30(((struct s_14002cd70_0 *)(a1)), local_108, a1->f0x204_32, ((struct s_145275b30_3 *)(local_128)));
    sub_145276fc0(((struct s_14002cd70_0 *)(a1)), ((struct s_1424f2790_1 *)(local_108)), ((uint64_t)(local_128)));
    *(uint8_t *)&local_108[209] = (uint8_t)sub_1452767d0(((struct s_14002cd70_0 *)(a1)), local_108, local_128);
    sub_140443580(((struct s_14002cd70_0 *)(a1)), a3, ((struct s_140443580_2 *)(local_108)), ((struct s_140443580_3 *)(local_128)));
    return;
}

int32_t sub_140441670(struct s_140441670_0 *a1, uint64_t a2, struct s_140441670_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140441670_33 *v1, *v11;
    uint64_t v2, v8, v13, v15, v20, v25, v27, v29, v31, v33, v40, v42, v45, v46, v49;
    struct s_140441670_34 *v3;
    uint8_t v4, v6, v7, v9, v12, v23, v24, v35, v41;
    bool v5, v10;
    struct s_140441670_35 *v14;
    uint16_t v16, v21, v43, v48;
    uint32_t v17, v38, v44;
    struct s_140441670_36 *v18, *v34;
    void *v19, *v26, *v30, *v32, *v47;
    struct s_140441670_37 *v22;
    struct s_140441670_38 *v28;
    struct s_140441670_39 *v36, *v37;
    struct s_140441670_0 *v39;
    uint8_t local_108[64];
    uint8_t local_c8[45];
    uint64_t local_78;
    uint8_t local_70[48];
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
    if (__builtin_expect(!!(a1->f0x156_8 != 3), 1)) {
        v1 = (struct s_140441670_33 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = sub_1451d0390(v1, a1, a2);
            r15 = (r15 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
                return r15;
            }
        }
        v3 = (struct s_140441670_34 *)sub_1402c4ea0(a1);
        v4 = v3->f0x1a_8;
        v5 = (v3->f0x1c_8 & 8) == 0;
        if (__builtin_expect(!!((v4 & 0x10) == 0 && ((v4 >> 5) & v5) == 0 && v3->f0x28_64 == 0), 1)) {
            v6 = v3->f0x156_8;
            if (v6 != 3 && (v3->f0x18_8 & 0x20) == 0) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                if (v6 == 1) {
                    return r15;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 97))(v3, a3)   != 0) {
                    return r15;
                }
            }
        }
        v7 = v3->f0x156_8;
        if (v7 == 3) {
            r15 = 0;
            v8 = 0;
        } else if ((v3->f0x18_8 & 0x20) != 0) {
            r15 = 0;
            v8 = 0;
        } else {
            if (v7 != 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 97))(v3, a3)   == 0) {
                    r15 = 0;
                    v8 = 0;
                    goto L_b21;
                }
            }
            if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
                r15 = (r15 & 0xffffffffffffff00) | 1;
                return r15;
            }
            VCALL(v3, 28)(v3);
            v9 = v3->f0x1a_8;
            v8 = (rsi & 0xffffffffffffff00) | 1;
            v10 = (v3->f0x1c_8 & 8) == 0;
            if ((v9 & 0x10) != 0 || ((v9 >> 5) & v10) != 0 || v3->f0x28_64 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 27))(v3)   == 0) {
                    r15 = 0;
                } else {
                    r15 = (r15 & 0xffffffffffffff00) | a3->f0x11_8;
                }
            } else {
                r15 = (r15 & 0xffffffffffffff00) | 1;
            }
        }
    L_b21:
        sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_78)));
        if ((a2 & 0xffffffffffff) == (local_78 & 0xffffffffffff)) {
            return r15;
        }
        v11 = (struct s_140441670_33 *)a1->f0x20_64;
        if (v11 == NULL || (v11->f0x26e_8 & 2) == 0) {
            v12 = 0;
        } else {
            v13 = sub_145022fb0(v11, a2);
            v12 = (uint8_t)v13 == 0;
        }
        if ((v12 | (uint8_t)r15) != 0) {
            return r15;
        }
        *(uint32_u *)local_70 = 0xffffffff;
        *(uint8_t *)&local_70[4] = 1;
        v14 = ((struct s_140234900_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint32_u *)&local_70[44] = v8;
        if (__builtin_expect(!!(v14->f0x12e8_16 == 0), 1)) {
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v16 = *(uint16_u *)v15;
            if (v16 != 0) {
                v17 = v16;
            } else {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                v17 = *(uint16_u *)v15;
            }
            *(uint16_u *)v15 = v17 + 1;
            v8 = *(uint32_u *)&local_70[44];
            v18 = (struct s_140441670_36 *)a1->f0x38_64;
            if (v18 != NULL) {
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                v20 = *(uint64_u *)v19 + 4842;
                v21 = *(uint16_u *)v20;
                v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v23 = v22->f0x8_8;
                v24 = v23;
                if (__builtin_expect(!!(v21 != 0), 1)) {
                    *(ptr_u *)&local_70[32] = v18;
                    v25 = v18->f0xa8_64;
                    *(ptr_u *)&local_70[24] = a3;
                    if (v23 == 0) {
                        v24 = 0;
                        v26 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v27 = 0;
                        do {
                            if (v24 == 0) {
                                sub_1455db994();
                                v28 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v24 = v28->f0x8_8;
                            }
                            if (*(uint64_u *)v26 == v25) {
                                v8 = *(uint32_u *)&local_70[44];
                                goto L_b52;
                            }
                            v29 = *(uint16_u *)v20;
                            v27 = v27 + 1;
                            v26 = ((char *)(v26)) + 16;
                        } while (v27 < v29);
                        v18 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[32]));
                        a3 = ((struct s_140004330_32 *)(*(ptr_u *)&local_70[24]));
                        v8 = *(uint32_u *)&local_70[44];
                        goto L_b48;
                    }
                    v30 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v27 = 0;
                    while (*(uint64_u *)v30 != v25) {
                        v27 = v27 + 1;
                        if (__builtin_expect(!!(v21 == v27), 1)) {
                            a3 = ((struct s_140004330_32 *)(*(ptr_u *)&local_70[24]));
                            v18 = ((struct s_14002eb40_47 *)(*(ptr_u *)&local_70[32]));
                            *(uint16_u *)v20 = v21 + 1;
                            *(uint32_u *)local_70 = v21;
                            v29 = v21;
                            goto L_b50;
                        }
                        v30 = ((char *)(v30)) + 16;
                    }
                L_b52:
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v27 << 4) + 4856;
                    *(uint16_u *)v31 = *(uint16_u *)v31 + 1;
                    *(uint32_u *)local_70 = (uint16_t)v27;
                    a3 = ((struct s_140004330_32 *)(*(ptr_u *)&local_70[24]));
                    goto L_b53;
                }
                v29 = 0;
            L_b48:
                *(uint16_u *)v20 = v29 + 1;
                *(uint32_u *)local_70 = (uint16_t)v29;
                if (v24 == 0) {
                    sub_1455db994();
                }
            L_b50:
                v32 = (void *)v18->f0xa8_64;
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v29 << 4);
                *(ptr_u *)(v33 + 4848) = v32;
                *(uint16_u *)(v33 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v32)) + 8)));
            }
        }
    L_b53:
        *(ptr_u *)&local_70[8] = a1;
        v34 = (struct s_140441670_36 *)a1->f0x38_64;
        *(ptr_u *)&local_70[16] = v34;
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v36 = ((struct s_140441670_39 *)(*(ptr_u *)v34->f0xa8_64));
            v37 = (*(uint8_t *)(v36->f0x80_64 + 26) & 0x20) != 0 ? NULL : v36;
            if ((void *)v34 == v37) {
                v35 = 0;
                v8 = *(uint32_u *)&local_70[44];
                v38 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35);
                sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                r15 = v38;
                return r15;
            }
            *(ptr_u *)&local_70[24] = a3;
            v39 = a1;
            v40 = (uint64_t)local_108;
            v35 = 0;
            do {
                v41 = v39->f0x156_8;
                if (__builtin_expect(!!(v41 != 3 && (v39->f0x18_8 & 0x20) == 0), 1)) {
                    if (v41 != 1) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 97))(v39, *(uint64_u *)&local_70[24])   == 0) goto L_b66;
                    }
                    v35 = 1;
                    if ((v34->f0xce_8 & 4) != 0) {
                        v8 = *(uint32_u *)&local_70[44];
                        v38 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35);
                        sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                        r15 = v38;
                        return r15;
                    }
                    if (__builtin_expect(!!(a1->f0x156_8 == 2 && (uint16_t)(a2 >> 32) != 0xfffe), 1)) {
                        v42 = VCALL(v39, 121)(v39);
                        *(uint8_t *)&local_70[32] = v42;
                        if ((uint8_t)sub_1452e7d70(v39, (uint8_t)v42) != 0) {
                            v43 = *(uint16_u *)(*(uint64_u *)(v39->f0x8_64 + 32) + 154);
                            v44 = v43 * (uint32_t)v43;
                            v45 = ((uint32_t)(((uint64_t)*(uint8_t *)&local_70[32] << 3) + 15) & 0xfffffff0) + (uint64_t)((uint32_t)((uint64_t)v43 * 3) << 4) + ((uint32_t)(((uint64_t)(v44 > 255 ? 256 : v44) << 2) + 15) & 0xff0);
                            __chkstk();
                            v40 = v40 - v45;
                            ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_108))->ctor(v40, v45);
                            sub_1453ab520(((struct s_140734840_0 *)(local_c8)), v39, ((struct class_1461ecb50 *)(local_108)), 0);
                            sub_140734840(((struct s_140734840_0 *)(local_c8)), *(uint8_t *)&local_70[32]);
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v39, 122))(v39, local_c8, 1)   == 0) {
                                if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
                                    if ((uint8_t)(*(uint8_t *)&local_c8[44] - 1) > 253) goto L_b65;
                                } else {
                                    v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
                                    if (*(uint16_u *)(v46 + 8) != (uint16_t)(a2 >> 16)) goto L_b65;
                                    v47 = *(ptr_u *)v46;
                                    if (v47 == NULL) goto L_b65;
                                    v48 = (uint16_t)sub_1403dc2f0(v47, (uint16_t)(uint32_t)(a2 >> 32));
                                    if (v48 == 0xffff || *(uint8_t *)(*(uint64_u *)&local_c8[32] + ((uint32_t)((uint64_t)v48 * 3) << 4) + 30) == 0) goto L_b65;
                                }
                                sub_1452e7a40(((struct class_1461ecb50 *)(local_108)));
                                ((struct class_146187c20 *)((struct class_146187c20 *)local_108))->dtor();
                                v8 = *(uint32_u *)&local_70[44];
                                v38 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35);
                                sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                                r15 = v38;
                                return r15;
                            }
                        L_b65:
                            sub_1452e7a40(((struct class_1461ecb50 *)(local_108)));
                            ((struct class_146187c20 *)((struct class_146187c20 *)local_108))->dtor();
                        }
                    }
                }
            L_b66:
                a2 = v34->f0xb0_64;
                v49 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
                if (*(uint16_u *)(v49 + 8) != (uint16_t)(a2 >> 16)) {
                    v39 = NULL;
                } else {
                    v39 = ((struct s_14002cd70_0 *)(*(ptr_u *)v49));
                }
                v34 = (struct s_140441670_36 *)v34->f0x88_64;
            } while ((void *)v34 != v37);
            v35 = 0;
            v8 = *(uint32_u *)&local_70[44];
        }
        v38 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | v35);
        sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
        r15 = v38;
    } else {
        r15 = 0;
    }
    return r15;
}

void sub_140441ce0(struct s_140441ce0_0 *a1, struct s_140441ce0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_140441ce0_38 *v1;
    void *v2, *v3, *v5, *v77, *v78;
    struct s_140441ce0_32 *v4;
    bool v6;
    struct s_140441ce0_33 *v7;
    uint64_t v8, v12, v24, v26, v34, v73;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32, v33,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    struct s_140441ce0_34 *v17;
    struct s_140441ce0_35 *v18;
    struct s_140441ce0_36 *v19;
    int16_t v25;
    uint32_t v72, v76;
    struct s_1450bb7f0_0 *v74;
    struct s_140441ce0_37 *v75;
    struct s_1452dfd90_0 *v79;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_140441ce0_38 *)a5;
    sub_14518e140(((struct s_140fd1830_0 *)(v1)), a2->f0xc0_64);
    v2 = ((char *)((void *)a2)) + 144;
    *(uint128_t *)(((char *)((void *)v1)) + 48) = *(uint128_t *)v2;
    v3 = ((char *)((void *)v1)) + 128;
    *(uint128_t *)v3 = *(uint128_t *)&a2->f0x60_32;
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)v3;
    v1->f0x20_32 = a4;
    *(v256_u *)v1 = *(v256_u *)a3;
    v4 = (struct s_140441ce0_32 *)a1->f0x1160_64;
    v5 = (void *)v4->f0x38_64;
    v6 = v5 == NULL;
    v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v8 = a2->f0x0_64;
    v9 = *(uint128_t *)(v6 ? (uint64_t)v4 + 64 : (uint64_t)v5 + 80);
    v10 = *(uint128_t *)(v6 ? (uint64_t)v4 + 96 : (uint64_t)v5 + 112);
    v11 = *(uint128_t *)(v6 ? (uint64_t)v4 + 80 : (uint64_t)v5 + 96);
    v12 = v7->f0x28_64 + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v12 + 8) != (uint16_t)(v8 >> 16)) {
        v13 = 0;
        v14 = 0x3f80000000000000;
        v15 = 0x3f800000;
        v16 = u128(0x3f800000, 0x0);
    } else {
        v17 = ((struct s_140441ce0_34 *)(*(ptr_u *)v12));
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v13 = 0;
            v14 = 0x3f80000000000000;
            v15 = 0x3f800000;
            v16 = u128(0x3f800000, 0x0);
        } else {
            v18 = (struct s_140441ce0_35 *)v17->f0x8_64;
            local_e8 = v11;
            local_f8 = v10;
            v19 = (struct s_140441ce0_36 *)v18->f0x20_64;
            if (v19 == NULL) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else {
                v24 = v8 >> 32;
                if (__builtin_expect(!!((uint16_t)(v8 >> 32) == 0xfffe), 0)) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if (v19->f0x10_8 != 6) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else {
                    v25 = (uint16_t)sub_1403dc2f0(v17, v24);
                    if (v25 == 0xffff) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else if (v25 >= v19->f0x9a_16) {
                        v20 = 0x3f800000;
                        v21 = 0x3f80000000000000;
                        v22 = u128(0x3f800000, 0x0);
                        v23 = 0;
                    } else {
                        v26 = v19->f0x78_64 + ((uint32_t)v25 << 6);
                        v20 = *(uint128_t *)v26;
                        v21 = *(uint128_t *)(v26 + 16);
                        v22 = *(uint128_t *)(v26 + 32);
                        v23 = *(uint128_t *)(v26 + 48);
                    }
                }
            }
            v27 = *(uint128_t *)(((char *)((void *)v17)) + 128);
            v28 = *(uint128_t *)(((char *)((void *)v17)) + 80);
            v7 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27);
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31);
            v33 = v_fround_rtz32x4(v_fmul32x4(v30, v32));
            v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            v35 = ((uint128_t)v34 << 64) | v34;
            local_108 = v35;
            v36 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v35, 0, 1, 2, 4);
            v37 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 96), 4, 5, 6, 3);
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
            v43 = rcpps(v42);
            v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
            v45 = v_fmul32x4(v20, v44);
            v46 = v_fmul32x4(v21, v44);
            v47 = v_fmul32x4(v44, v22);
            v48 = (uint32_t)v45;
            v49 = (uint32_t)v46;
            v50 = (uint32_t)v47;
            v51 = (uint32_t)v23;
            v52 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 112), 4, 5, 6, 3);
            v53 = v_fmuladd32x4(v52, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v28, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v36)));
            v54 = v_shuffle32x4(v53, (uint128_t)(uint32_t)v34, 0, 1, 2, 4);
            v55 = v_fround_rtz32x4(v_fmul32x4(v54, v32));
            v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
            v13 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v36, v_shuffle32x4(v56, v56, 0, 0, 0, 0)), 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
            v15 = v_fmuladd32x4(v52, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28)));
            v16 = v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v28))), 0, 0, 1, 2, 7);
        }
    }
    v57 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v58, v58, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)v2);
    v60 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v61 = v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v62 = v_shuffle32x4(v60, v57, 0, 4, 1, 5);
    v63 = v_shuffle32x4(v60, v57, 2, 6, 3, 7);
    v64 = (uint32_t)v59;
    *(uint128_t *)(((char *)((void *)v1)) + 80) = v_fmuladd32x4(v61, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v62)));
    v65 = a2->f0x60_32;
    v66 = a2->f0x64_32;
    v67 = a2->f0x68_32;
    v68 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)v1)) + 96) = v_fmuladd32x4(v61, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v62)));
    v69 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v70 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 112), *(uint128_u *)(((char *)((void *)a2)) + 64));
    v71 = (uint32_t)v70;
    *(uint128_t *)(((char *)((void *)v1)) + 64) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v69, v68, 2, 6, 3, 7), v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v69, v68, 0, 4, 1, 5))));
    v72 = a2->f0x0_32;
    v73 = v7->f0x28_64 + ((uint32_t)(uint16_t)v72 << 4);
    if (*(uint16_u *)(v73 + 8) != (uint16_t)(v72 >> 16)) {
        v1->f0x98_64 = a2->f0x0_64;
    } else {
        v74 = ((struct class_146208640 *)(*(ptr_u *)v73));
        if (v74 == NULL) {
            v1->f0x98_64 = a2->f0x0_64;
        } else {
            v75 = (struct s_140441ce0_37 *)sub_1450bb7f0(v74);
            v1->f0x98_64 = a2->f0x0_64;
            if (v75 != NULL) {
                v76 = v75->f0x30_32;
                v77 = (void *)v1->f0x90_64;
                if (__builtin_expect(!!(((uint32_t)28 >> (v76 & 0x1f)) & 1 && (uint64_t)v75 != a1->f0x1160_64), 1)) {
                    if (v77 == v75) goto L_b24;
                    sub_14546b690(((char *)((void *)v1)) + 144, ((struct s_1400016d0_33 *)(v75)));
                    goto L_b24;
                }
                if (v77 == NULL) goto L_b24;
                if (((uint8_t)((uint32_t)1 << ((uint8_t)v76 & 0x1f)) & 0x1c) != 0) goto L_b24;
                v78 = ((char *)((void *)v1)) + 144;
                goto L_b21;
            }
        }
    }
    if (v1->f0x90_64 != 0) {
        v78 = ((char *)((void *)v1)) + 144;
    L_b21:
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)v78));
        if (v79 != NULL) {
            sub_1452dfd90(v79, v78);
        }
        *(uint64_u *)v78 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
L_b24:
    v1->f0xb0_32 = a2->f0xcc_32;
    v1->f0xb8_32 = a2->f0xc8_32;
    return;
}

int8_t sub_140442300(struct s_140442300_0 *a1, struct s_140442300_1 *a2, uint128_t a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31;
    float v12, v30;
    uint8_t v32;

    *(uint32_u *)a4 = 0;
    v1 = a1->f0x1198_64;
    if (__builtin_expect(!!(((((uint8_t)v1 & 4) == 0) | ((v1 & 0x1001) == 0)) == 0), 0)) {
        v2 = *(uint128_t *)(a1->f0x1188_64 + 80);
        v3 = v_fmul32x4(v2, v2);
        if (!(!(1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))))) {
            v8 = *(uint128_t *)(a1->f0x1160_64 + 80);
        } else {
            v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), 0x3f800000);
        }
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 4624);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & 0x7fffffff) > 0.5f), 0)) {
            v12 = a2->f0x68_f32;
            *(uint32_u *)a4 = (uint32_t)as_u128(acosf(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32))));
            return 0;
        }
        v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13), *(uint128_t *)(a1->f0x1180_64 + 32));
        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 4656)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0)) {
            v18 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)((void *)a2)) + 96)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32);
    } else {
        v25 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v26 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 4656)), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)(a1->f0x1180_64 + 32)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = f32_min_x86(f32_min_x86(3.4028235e38f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))), f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) + (1.0f - as_f32((uint32_t)as_u128(cosf(a1->f0x12a8_32))))));
        v23 = insert128(0x7f7fffff, as_u32(v30), 0, 32);
        v24 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32);
    }
    *(uint32_u *)a4 = (uint32_t)as_u128(acosf(v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v24)));
    v31 = cosf(a3);
    v32 = 1;
    if (!(as_f32((uint32_t)v31) >= as_f32((uint32_t)v23))) {
        return 0;
    }
    return v32;
}

void sub_1404425a0(struct s_1404425a0_0 *a1, uint32_t a2, struct s_1404425a0_2 *a3)
{
    v256_t v1, v2;
    struct s_1404425a0_33 *v3;
    uint64_t v4, v5, v6, v22, v24, v32, v33, v43, v45;
    struct s_1404425a0_34 *v7;
    struct s_1404425a0_35 *v8;
    void *v9, *v17, *v30, *v36, *v44;
    struct s_1404425a0_2 *v10;
    int8_t v11, v12, v39, v40, v41;
    float v13;
    struct s_1404425a0_36 *v14;
    bool v15, v42;
    struct s_1404425a0_37 *v16;
    uint32_t v18, v19, v20, v23, v25, v27, v31;
    struct s_1404425a0_39 *v21;
    struct s_1404425a0_40 *v26;
    uint128_t v28, v29, v34, v35, v37, v38;
    uint32_t local_fc;
    uint8_t local_f8[96];
    uint8_t local_98[52];

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v4 = (uint64_t)a2 * 160;
    *(v256_u *)&local_f8[64] = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&local_f8[32] = v2;
    *(v256_u *)local_f8 = v1;
    v5 = *(uint64_u *)&local_f8[72];
    v6 = v3->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)), 0)) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v7 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v6));
        if (v7 == NULL) {
            v8 = NULL;
        } else if ((v7->f0x154_8 & 1) == 0) {
            v8 = NULL;
        } else {
            v8 = (struct s_1404425a0_35 *)v7->f0x48_64;
        }
    }
    v9 = ((char *)((void *)a1)) + v4;
    v10 = ((struct s_1404425a0_2 *)(((char *)(v9)) + 1600));
    if (a2 == 0) {
        sub_14509bd70(a1, v5, *(uint64_u *)&local_f8[64]);
        sub_14558b760(((struct s_140dda4f0_34 *)(a1)), *(uint32_u *)&local_f8[8], ((struct class_1462e68f0 *)(v8)));
        sub_1451c8750(((struct s_1400c86f0_32 *)(a1)), v5);
        v11 = *(uint8_t *)&local_f8[89];
        v12 = v11;
        if (v11 == 0) {
            if (*(float_u *)(((char *)(v9)) + 1680) + 0.05f > *(float_u *)&local_f8[80]) {
                sub_142089e70(((struct s_140dda4f0_34 *)(a1)), v5);
            }
        }
        sub_14558b850(((struct s_14558b850_0 *)(a1)), v8, ((struct s_14019bd50_35 *)(v7)), ((struct s_14558b850_3 *)(local_f8)));
    } else {
        v12 = *(uint8_t *)&local_f8[89];
    }
    if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
        if (!(*(float_u *)&local_f8[84] > *(float_u *)(((char *)(v9)) + 1684))) {
            v13 = 0.0f;
        } else {
            sub_142089b10(((struct s_1406e5a30_0 *)(local_f8)), a1, v10, a3);
            v13 = 0.02f;
        }
    } else if (*(uint8_t *)(((char *)(v9)) + 1689) != 0 || *(uint8_t *)(((char *)(v9)) + 1690) != 0) {
        v13 = 0.0f;
    } else if (!(*(float_u *)&local_f8[80] + 0.02f > *(float_u *)(((char *)(v9)) + 1680))) {
        v13 = 0.0f;
    } else if (!(*(float_u *)(((char *)(v9)) + 1684) > a3->f0x54_f32)) {
        v13 = 0.0f;
    } else {
        sub_142089b10(((struct s_1406e5a30_0 *)(local_f8)), a1, a3, v10);
        v13 = 0.02f;
    }
    v14 = (struct s_1404425a0_36 *)sub_1450f21c0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v15 = v14 == NULL;
    if (!v15) {
        if ((uint8_t)sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64))) != 0) {
            if (v8 == NULL) goto L_b44;
            v16 = (struct s_1404425a0_37 *)sub_144f80af0(v8->f0x9c_32);
            if (v16 == NULL) goto L_b44;
            if (v16->f0x608_8 == 1) {
                if (!(0.75f > v16->f0x5b4_f32)) goto L_b44;
            }
            v17 = ((char *)((void *)v14)) + 16;
            v18 = 512;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v18;
            goto L_b44;
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_1492dd608 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492dd608);
        if (__builtin_expect(!!(*(uint32_u *)&g_1492dd608 == -1), 1)) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1492dd5d0))->ctor(0x983cbda0);
            *(ptr_u *)&g_1492dd5d0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1492dd600 = 1;
            v19 = *(uint32_u *)&g_1492dd5dc;
            if ((*(uint64_u *)&g_1492dd5f0 | *(uint64_u *)&g_1492dd5e0) == 0) {
                v20 = *(uint32_u *)&g_1492dd5d8;
            } else {
                v20 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1492dd5f8))(&g_1492dd5e0);
            }
            *(uint8_t *)&g_1492dd600 = (uint8_t)sub_1409d3e70(v20 + v19, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_143c9d800);
            sub_1455db934(&g_1492dd608);
            v12 = v19;
        }
    }
    if (*(uint8_t *)&g_1492dd600 == 1) {
        if ((uint8_t)sub_1432058d0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
            return;
        }
        if ((uint8_t)sub_145430e70(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 62) != 0) {
            return;
        }
    }
    if ((a1->f0x234_8 & 0x40) != 0) {
        v21 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v22 = v21->f0x10_64 & *(uint64_u *)&local_f8[64];
        if (__builtin_expect(!!(v22 >= v21->f0x18_32), 0)) {
            v22 = 0;
        }
        v23 = *(uint32_u *)(v21->f0x20_64 + v21->f0x1c_32 * v22 + 68);
        v24 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v24 == 0) {
            v25 = 0x1ffff;
        } else {
            v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v27 = (uint32_t)((v24 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
            v25 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
        }
        v28 = *(uint128_t *)local_f8;
        v29 = *(uint128_t *)&local_f8[32];
        *(uint32_u *)local_98 = v25;
        *(uint128_t *)&local_98[16] = v28;
        *(uint128_t *)&local_98[32] = v29;
        *(uint32_u *)&local_98[48] = v23;
        sub_143372900(((struct s_140cf3050_35 *)(local_98)));
        if ((a1->f0xb79_8 & 2) == 0) {
            return;
        }
    }
    if (v8 != NULL && v8->f0x30_8 == 4) {
        if ((uint8_t)sub_144f40600(v8->f0x9c_32) != 0) {
            if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
                v30 = ((char *)((void *)a1)) + 564;
                v31 = 2048;
                *(uint32_u *)v30 = *(uint32_u *)v30 | v31;
            }
        }
    }
L_b44:
    v32 = *(uint64_u *)&local_f8[72];
    v33 = sub_140c96470(a1, v8, ((struct s_14002cd70_0 *)(v7)), v32, *(uint64_u *)&local_f8[64], 1);
    if ((uint8_t)v33 == 0) {
        return;
    }
    if (a2 == 0) {
        v34 = *(uint32_u *)&local_f8[8];
        *(uint64_u *)local_98 = v32;
        v33 = sub_1454ae990(a1, ((void *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56))), local_98, v34);
    }
    v35 = *(uint128_t *)&local_f8[32];
    v36 = ((char *)(v9)) + 1696;
    v37 = *(uint128_t *)v36;
    v38 = v_fcmp_olt32x4(v37, v35);
    *(uint128_t *)v36 = v_select32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v35, v37);
    v39 = *(uint8_t *)&local_f8[88];
    if (*(uint8_t *)(((char *)(v9)) + 1688) != v39) {
        v40 = v39;
    } else {
        v40 = v13 + *(float_u *)(((char *)(v9)) + 1680) >= *(float_u *)&local_f8[80];
    }
    v41 = 1;
    v42 = v8 == NULL;
    if (__builtin_expect(!!(v42 || v8->f0x30_8 != 2), 0)) {
        local_fc = 0;
    } else {
        if ((v8->f0xfa_8 & 0xfe) != 12) {
            v43 = sub_144fc6490(*(uint32_u *)(v8->f0x20_64 + 92));
        } else {
            v43 = (v33 & 0xffffffffffffff00) | 1;
        }
        local_fc = v43;
        v41 = 0;
    }
    if (v40 == 0) {
        return;
    }
    v44 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v44)) + 32) + 612)) == 0 || v15) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    if ((a1->f0x234_32 & 0x20) == 0) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    if ((uint8_t)sub_144ead4e0(v14->f0x8_64, ((void *)(v14->f0x28_64))) != 0) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    v45 = ((uint64_t)(sub_14507deb0(a1->f0x9a0_64)));
    if (v42 || (uint64_t)v7 == v45) {
        sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
        return;
    }
    if (v41 != 0) {
        if (v8->f0x30_8 != 4) {
            sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
            return;
        }
        if ((uint8_t)sub_1450ed730(v8->f0x9c_32) != 0) {
            sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
            return;
        }
    }
    if ((uint8_t)sub_1401e84d0(((struct s_1400016d0_33 *)(v44)), 0) == 0 && ((uint8_t)local_fc | ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)a1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0)) == 0) {
        if ((uint8_t)sub_143c9d810(a1, ((struct s_1400044d0_16 *)(local_f8))) == 0) {
            return;
        }
    }
    sub_1412367c0(a1, a2, ((struct s_1412367c0_2 *)(local_f8)));
    return;
}

uint128_t class_146535930__vf7(struct class_146535930 *self, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t rdi;
    uint8_t v1;
    uint64_t v2, v5, v6, v12, v15, v19;
    struct s_140442b90_32 *v3, *v13;
    uint16_t v4, v7, v8, v14;
    float v9, v10, v17;
    void *v11;
    uint32_t v16, v18;
    uint128_t v20;
    uint8_t local_50[18];

    if (__builtin_expect(!!(self->f0x155_8 == 13), 0)) {
        v1 = self->f0x156_8;
        if (v1 != 1) {
            if ((uint8_t)a3 != 0) {
                if (v1 != 2) goto L_b2;
                *(uint64_u *)local_50 = 0;
                *(uint64_u *)&local_50[8] = 0xffffffff00000000;
                *(uint16_u *)&local_50[16] = 1;
                if ((self->f0x18_8 & 0x20) != 0) goto L_b2;
                if (((uint8_t (*)(FD_ANYARGS))self->vt->vf97)(self, local_50)   == 0) {
                    a3 = (uint32_t)a3;
                    a4 = (uint32_t)a4;
                    goto L_b2;
                }
                rdi = a2;
            }
            if ((a2 & 0xffff00000000) != 0xfffe00000000) {
                v2 = sub_140193d70(((struct class_146208640 *)(self)), a2, 1);
                v3 = (struct s_140442b90_32 *)self->f0x1a8_64;
                if ((uint16_t)v2 == 0xffff) {
                    v4 = 0xffff;
                } else {
                    v4 = *(uint16_u *)(v3->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v2 * 5) << 4) + 72);
                }
                v5 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(self->f0x170_64)), v4) << 2;
                v6 = (int64_t)(int16_t)v4 * 112 + v3->f0x20_64;
                v7 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_1466c7130 + v5) << 1) + 26);
                v8 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_146161460 + v5) << 1) + 26);
                if (v7 >= v8) {
                    v9 = 0.0f;
                } else {
                    v10 = 0.0f;
                    v11 = (void *)(((uint32_t)((uint64_t)v7 * 5) << 4) + v3->f0x28_64 + 44);
                    v12 = v8 - (uint64_t)v7;
                    do {
                        v9 = v10 + *(float_u *)v11;
                        v10 = v9;
                        v11 = ((char *)(v11)) + 80;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                }
            } else {
                v13 = (struct s_140442b90_32 *)self->f0x1a8_64;
                v14 = v13->f0x36_16;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    v15 = 0;
                } else {
                    v15 = 0;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))self->vt->vf129)(self, (uint32_t)v15)   != 0xffff) break;
                        v16 = (uint32_t)v15 + 1;
                        if (v14 == (uint16_t)v16) {
                            v9 = 0.0f;
                            return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
                        }
                        v15 = v16;
                    }
                }
                if ((uint16_t)v15 >= v14) {
                    v9 = 0.0f;
                    return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
                }
                v17 = 0.0f;
                for (;;) {
                    v9 = v17 + *(float_u *)(v13->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v15 * 5) << 4) + 44);
                    v17 = v9;
                    do {
                        v18 = v15 + 1;
                        if ((uint16_t)v18 >= v14) {
                            return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
                        }
                        v19 = self->vt->vf129(self, v18);
                        v15 = (uint32_t)v15 + 1;
                    } while ((uint16_t)v19 == 0xffff);
                }
            }
            return insert128(0x3a83126f, as_u32(f32_max_x86(0.001f, v9)), 0, 32);
        }
    }
L_b2:
    ((struct class_146208640 *)((struct class_146208640 *)self))->vf7(a2, a3, a4, a5, (uint64_t)(&v20));
    return v20;
}

void *class_14667ad00__vf36(struct class_14667ad00 *self, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v9, v10, v23, v27, v31, v33, v34, v36, v40, v42, v44, v45, v49, v51, v52, v54,
        v58, v60, v62;
    uint128_t v2, v25, v26;
    struct s_140442d70_34 *v3;
    int8_t v4, v14, v24, v38, v56;
    void *v5, *v11, *v22, *v28, *v35, *v46, *v53;
    struct s_140442d70_46 *v8;
    struct s_140442d70_36 *v12, *v32, *v43, *v50, *v61;
    struct s_140442d70_47 *v13;
    struct s_140442d70_48 *v15;
    struct s_140442d70_49 *v16;
    uint16_t v17, v19, v21, v29, v39, v47, v57;
    struct s_140442d70_50 *v18;
    struct s_140442d70_52 *v20;
    struct s_140442d70_41 *v30;
    uint32_t v37, v41, v55, v59;
    struct s_140442d70_55 *v48;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v4 = a4;
    if ((a3 & 0xffff00000000) == 0xfffe00000000 && (uint64_t)v3 == self->f0x8_64) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v6 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_140442d70_46 *)v3->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_50 = (uint64_t)a2;
            local_58 = v6;
            local_59 = a4;
            local_48 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v4 = a4;
                    goto L_b11;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = (uint32_t)v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v4 = a4;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            v22 = (void *)v8->f0xa8_64;
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b11:
    v24 = (uint8_t)sub_140167cf0(self, v3, a3);
    if (v24 != 255) {
        if (v4 == 0 || self->f0x518_8 <= v24) {
            v25 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)self)) + ((uint64_t)v24 << 3) + 784) + 284);
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        } else {
            v26 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        *(uint128_t *)a2 = v26;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v6 != 0) {
            return a2;
        }
        if ((int32_t)v9 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
            v28 = (void *)(v27 + 4856);
            v29 = *(uint16_u *)v28;
            *(uint16_u *)v28 = v29 - 1;
            if (v29 == 1) {
                v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v27 + 4848)));
                v31 = v30->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v32 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v32->f0x1440_8 = 1;
                    v33 = sub_1400063f0();
                    v32->f0x1438_64 = v33;
                } else {
                    v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v33 != v31) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v30)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint64_u *)v35 + 4976;
            v37 = (uint32_t)*(uint16_u *)v36 - 1;
            v38 = *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v36 = v37;
            if (v38 != 0) {
                v39 = v37;
            } else {
                sub_1455db994();
                v39 = *(uint16_u *)v36;
            }
        } else {
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v41 = (uint32_t)*(uint16_u *)v40 - 1;
            *(uint16_u *)v40 = v41;
            v39 = v41;
        }
        if (v39 != 0) {
            return a2;
        }
        v42 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v43 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v43->f0x1440_8 = 1;
            v44 = sub_1400063f0();
            v43->f0x1438_64 = v44;
        } else {
            v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v44 == v42) {
            return a2;
        }
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v6 != 0) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v46 = (void *)(v45 + 4856);
        v47 = *(uint16_u *)v46;
        *(uint16_u *)v46 = v47 - 1;
        if (v47 == 1) {
            v48 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v45 + 4848)));
            v49 = v48->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v50 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v50->f0x1440_8 = 1;
                v51 = sub_1400063f0();
                v50->f0x1438_64 = v51;
            } else {
                v51 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v51 != v49) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v48)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v52 = *(uint16_u *)v52 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = (void *)*(uint64_t __seg_gs *)0x58;
        v54 = *(uint64_u *)v53 + 4976;
        v55 = (uint32_t)*(uint16_u *)v54 - 1;
        v56 = *(uint8_t *)(*(uint64_u *)(((char *)(v53)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v54 = v55;
        if (v56 != 0) {
            v57 = v55;
        } else {
            sub_1455db994();
            v57 = *(uint16_u *)v54;
        }
    } else {
        v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v59 = (uint32_t)*(uint16_u *)v58 - 1;
        *(uint16_u *)v58 = v59;
        v57 = v59;
    }
    if (v57 != 0) {
        v2 = self->f0x28_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v60 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v61 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v61->f0x1440_8 = 1;
        v62 = sub_1400063f0();
        v61->f0x1438_64 = v62;
    } else {
        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v62 != v60) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    v2 = self->f0x28_32;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return a2;
}

float sub_1404434b0(uint32_t a1)
{
    return (float)(int64_t)(uint64_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 24) - a1) * 0.001f;
}

int8_t sub_1404434e0(struct s_1424f1ef0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint64_t v1, v5, v6;
    struct s_1404434e0_33 *v2;
    struct s_1404434e0_34 *v3;
    struct s_1404434e0_35 *v4;
    uint8_t v7;
    uint8_t local_9;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)), 1)) {
        return 0 & 1;
    }
    v2 = ((struct s_1404434e0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0 & 1;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        return 0 & 1;
    }
    v3 = (struct s_1404434e0_34 *)v2->f0x48_64;
    if (v3 == NULL) {
        return 0 & 1;
    }
    if (v3->f0x30_8 == 4) {
        v4 = ((struct s_140433900_32 *)(*(ptr_u *)&g_14a9b33c0));
        v5 = a3;
        v6 = v4->f0x300_64;
        v7 = ((v3->f0x101_8 & 2) >> 1) | (v5 == v6);
        local_9 = v7;
        if (v5 != v6) {
            return v7 & 1;
        }
        sub_1424f1ef0(a1, ((struct s_1400016d0_33 *)(v3)), &local_9);
        return local_9 & 1;
    }
    return 0 & 1;
}

void sub_140443580(struct s_140443580_0 *a1, uint32_t a2, struct s_140443580_2 *a3, struct s_140443580_3 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v11, v27;
    int8_t v2, v9, v10, v13, v14, v19, v24;
    float v8, v25;
    uint64_t v12, v20;
    int32_t v15, v17, v26;
    bool v16;
    void *v18, *v21, *v22, *v23;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a3->f0xd0_8 != 0), 0)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v2 = a4->f0x1c_8;
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 4640)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v2 & 4) != 0) {
        v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 4624)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = v8 > 0.0f;
        v10 = 0.0f > v8;
    } else {
        v9 = 0;
        v10 = 0;
    }
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 4656);
    local_88 = v1;
    local_78 = v11;
    v12 = sub_140443830(&local_78, &local_88);
    if (__builtin_expect(!!((uint8_t)sub_144faca30(a1) != 0), 0)) {
        if (((uint32_t)!(as_f32((uint32_t)v5) > 0.0f) | 2) == a2) {
            return;
        }
    }
    v13 = v9 | v10 | (uint8_t)v12;
    v14 = !(as_f32((uint32_t)v5) > 0.0f) | v13;
    v15 = a1->f0x1198_64;
    v16 = v14 != 0;
    v17 = v16 ? ((uint8_t)v12 == 0 ? (v9 == 0 ? (uint32_t)v10 << 1 : 1) : 4) : 3;
    if (__builtin_expect(!!((v15 >> 17) & 1), 0)) {
        if (__builtin_expect(!!(!(as_f32((uint32_t)v5) > 0.0f) && (v15 & 4) != 0), 0)) {
            if (v13 != 1) {
                return;
            }
        }
        if ((~v14 & (uint8_t)((v15 & 0x20) >> 5)) != 0) {
            return;
        }
    }
    v18 = ((char *)((void *)a1)) + (uint64_t)v17 * 224 + 912;
    if (__builtin_expect(!!((v2 & 2) == 0 || (a4->f0x1d_8 & 1) == 0), 0)) {
        v19 = 0;
    } else {
        v20 = sub_145276570(((struct class_1462e6510 *)(a1->f0x1160_64)), a1->f0x1190_64, a3->f0x0_32);
        v19 = (uint8_t)v20 ^ 1;
    }
    v21 = ((char *)((void *)a1)) + v17;
    v22 = ((char *)(v21)) + 2037;
    v23 = ((char *)(v21)) + 2032;
    v24 = *(uint8_t *)v23;
    if ((uint8_t)sub_1404438b0(a3, ((struct s_1404438b0_1 *)(v18)), *(uint8_t *)v22 ^ 1) != 0 || (((v24 & 2) == 0) | v19) == 0) {
        sub_140443860(((struct s_140443860_0 *)(a1)), ((struct s_14015ae60_2 *)(a3)), v17);
        if (v16) {
            v25 = 0.0f;
        } else {
            v26 = *(uint32_u *)(a1->f0x1170_64 + 356);
            v27 = sub_14518e0c0(a1);
            v25 = as_f32((uint32_t)sub_144facaf0(*(uint32_u *)(a1->f0x1180_64 + 24), v27, v26));
        }
        *(uint8_t *)v23 = (v19 << 1) | (*(uint8_t *)v23 & 0xfc) | (a4->f0x10_f32 >= f32_max_x86(0.0f, a1->f0xa88_f32 - v25));
    }
    if ((uint8_t)sub_14509be00(a3->f0x0_64) != 0) {
        *(uint8_t *)v22 = 1;
    }
    return;
}

int8_t sub_140443830(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)a1 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) > 0.052335974f;
}

void sub_140443860(struct s_140443860_0 *a1, struct s_140443860_1 *a2, uint32_t a3)
{
    memcpy(((char *)((void *)a1)) + (uint64_t)a3 * 224 + 912, a2, 224);
    if (a3 == 0) {
        a1->f0x8e2_8 = a2->f0xd1_8;
    }
    return;
}

uint64_t sub_1404438b0(struct s_1404438b0_0 *a1, struct s_1404438b0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v6, v7, v8, v9;
    int8_t v5;

    v1 = sub_14527ac80(a1->f0x0_64, a1->f0xc0_64);
    v2 = sub_14527ac80(a2->f0x0_64, a2->f0xc0_64);
    v3 = sub_14509be00(a1->f0x0_64);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v5 = 1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
        v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 144), *(uint128_u *)(((char *)((void *)a2)) + 112)), v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 144), *(uint128_u *)(((char *)((void *)a1)) + 112)), *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * (1.0f - a1->f0xcc_f32) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) * (1.0f - a2->f0xcc_f32))) {
            v5 = (uint8_t)v2 & (uint8_t)v3;
        }
    }
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((~(uint8_t)v1 | a3) & v5);
}

void sub_1404439a0(struct s_1404439a0_0 *a1, struct s_1404439a0_1 *a2)
{
    struct s_1404439a0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    float v10, v11;
    uint8_t local_38[12];

    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(a1->f0xa0_32, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0) == 0), 0)) {
        sub_14051b850(a1, local_38);
        v1 = (struct s_1404439a0_32 *)a1->f0x1180_64;
        v2 = (void *)a1->f0x1160_64;
        v3 = v1->f0x10_32;
        v4 = v1->f0x14_32;
        v5 = v1->f0x18_32;
        v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)(((char *)(v2)) + 96), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 80), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64)))));
        v7 = sub_14518e0c0(a1);
        v8 = v_shuffle64x2(v6, v6, 1, 2);
        v9 = a2->f0xc0_64;
        v10 = f32_fma(-as_f32((uint32_t)v7), as_f32((uint32_t)v8), -*(float_u *)&local_38[8]) + a2->f0x98_f32;
        a1->f0x120_64 = v9;
        a1->f0x128_64 = (uint16_t)v9;
        v11 = 0.0f;
    } else {
        v10 = a2->f0x98_f32 - a1->f0xb8_f32;
        v11 = 0.0f;
    }
    a1->f0x134_f32 = f32_max_x86(v10, v11);
    return;
}

int32_t sub_140443a80(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r13;
    struct class_1466228f0 *v1;
    uint32_t v2, v6, v18, v24, v73, v89, v107, v110, v113, v115, v117, v118, v135, v139, v163, v167, v168,
        v172, v189, v190, v199;
    uint64_t v3, v25, v29, v31, v35, v43, v44, v45, v47, v48, v49, v51, v52, v55, v74, v108, v109, v111,
        v112, v114, v119, v136, v140, v141, v147, v150, v151, v158, v161, v170, v171, v173, v174, v175,
        v179, v180, v184, v185, v191, v194;
    struct s_140443a80_33 *v4;
    struct s_140443a80_34 *v5, *v7;
    uint8_t v8, v9, v36, v37, v76, v85, v106, v166, v193, v195, v196, v197, v198;
    struct s_140443a80_36 *v10;
    void *v11, *v12, *v15, *v26, *v27, *v75, *v79, *v120, *v192, *v204;
    uint128_t v13, v16, v17, v20, v21, v32, v33, v34, v38, v39, v56, v58, v59, v60, v61, v62, v63, v64,
        v66, v72, v81, v82, v83, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v104, v121, v122, v123, v124, v125, v126, v127, v149, v162, v200, v201, v205, v206, v207,
        v208, v209;
    struct s_14026e850_1 *v14;
    struct s_140443a80_37 *v19;
    struct s_140443a80_38 *v22;
    struct s_140443a80_39 *v23;
    struct s_140443a80_40 *v28;
    bool v30, v40, v133, v157;
    struct s_140443a80_43 *v41;
    struct s_140443a80_46 *v42;
    struct s_140443a80_47 *v46;
    int16_t v50, v144, v154, v165, v177, v182, v187;
    struct s_140443a80_57 *v53;
    struct s_140443a80_59 *v54;
    struct s_140443a80_60 *v57;
    struct s_140443a80_61 *v65;
    float v67, v68, v69, v70, v71, v77, v80, v84, v102, v103, v105, v128, v129, v130, v132, v134, v137,
        v138, v148, v159, v160, v202, v203;
    struct s_140443a80_64 *v78;
    struct s_144fbcfc0_1 *v116;
    struct s_140443a80_50 *v131;
    struct s_140443a80_51 *v142;
    struct s_140443a80_53 *v143, *v145;
    struct class_14651c7e0 *v146;
    struct s_140443a80_54 *v152;
    struct s_140443a80_56 *v153, *v155;
    struct class_14651c7e0 *v156;
    struct s_140443a80_66 *v164;
    int32_t v169;
    struct s_140443a80_69 *v176;
    struct class_14651c7e0 *v178;
    struct s_140443a80_71 *v181;
    struct class_14651c7e0 *v183;
    struct s_140443a80_73 *v186;
    struct class_14651c7e0 *v188;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_130[9];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(uint64_u *)local_1e0 = a4;
    v1 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    local_1c0 = (uint64_t)a3;
    v2 = *(uint32_u *)a2;
    local_1e8 = (uint64_t)a2;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
        v5 = NULL;
        v6 = 0;
    } else {
        v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            v5 = NULL;
            v6 = 0;
        } else {
            if ((v4->f0x154_8 & 1) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_140443a80_34 *)v4->f0x48_64;
            }
            v6 = v4->f0x155_8;
        }
    }
    local_1f0 = (uint64_t)a1;
    v7 = (struct s_140443a80_34 *)sub_1450bb7f0(v4);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x30_8 == 4;
    }
    v9 = v4->f0x155_8;
    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v10 = (struct s_140443a80_36 *)local_1f0;
    *(ptr_u *)local_1d8 = v4;
    v11 = (void *)v10->f0x1188_64;
    if (v11 == NULL) {
        v11 = *(ptr_u *)&g_14a01fe40;
    }
    v12 = (void *)local_1e8;
    v13 = *(uint128_t *)(((char *)(v11)) + 80);
    v14 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
    v15 = ((char *)(v12)) + 144;
    v16 = *(uint128_t *)v15;
    local_190 = (uint64_t)v15;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v17);
    local_108 = v16;
    v18 = (uint32_t)(uint16_t)v17 | 0x10000;
    sub_14026e850(&local_f8, v14, *(uint64_u *)v12, ((uint64_t)(&local_108)), v18);
    v19 = (struct s_140443a80_37 *)local_1f0;
    v20 = *(uint128_t *)(((char *)(v12)) + 96);
    v21 = local_f8;
    if (v19->f0x220_32 == 0) {
        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
        v23 = NULL;
    } else {
        v24 = v19->f0x298_32;
        v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)), 0)) {
            v26 = NULL;
        } else {
            v26 = *(ptr_u *)v25;
        }
        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
        v23 = (struct s_140443a80_39 *)(((uint64_t)&local_f8 & 0xffffffffffffff00) | (uint8_t)(v26 != v22));
        if (__builtin_expect(!!(v26 != v22 && *(uint8_t *)*(uint64_u *)local_1e0 != 0), 1)) {
            v27 = (void *)a6;
            v28 = (struct s_140443a80_40 *)local_1f0;
            v29 = (r13 & 0xffffffffffffff00) | 1;
            *(uint8_t *)v27 = 1;
            goto L_b181;
        }
    }
    if (v9 != 13) {
        v30 = (v6 & 0xfffffffb) != 8;
        if (__builtin_expect(!!((v30 & (v8 ^ 1)) != 0), 0)) {
            v28 = (struct s_140443a80_40 *)local_1f0;
            v29 = 0;
        } else {
            v28 = (struct s_140443a80_40 *)local_1f0;
            if (v30 || (*(uint8_t *)(v28->f0x1170_64 + 522) & 0x20) == 0) {
                if (((uint64_t)v5 | (uint64_t)v7) == 0) {
                    v31 = 0;
                } else {
                    v31 = *(uint64_u *)(*(uint64_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)v7) + 32) + 96);
                }
                v32 = *(uint128_t *)(((char *)((void *)v22)) + 80);
                v33 = *(uint128_t *)(((char *)((void *)v22)) + 96);
                v34 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                v35 = ((uint64_t)(sub_140233a50(v31)));
                v36 = (uint8_t)(uint64_t)v23 ^ 1;
                if (((v35 == 0) | v36) != 0) {
                    v29 = 0;
                } else {
                    v37 = *(uint8_t *)(v35 + 305);
                    if (v37 != 0 || *(uint8_t *)(v35 + 306) == 1) {
                        v38 = v_shuffle32x4(v_fmul32x4(v34, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        v29 = (r13 & 0xffffffffffffff00) | ((as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.5f) | v37);
                    } else {
                        v29 = 0;
                    }
                }
                v40 = v5 == NULL;
                if ((v40 | v36) == 0) {
                    v41 = (struct s_140443a80_43 *)sub_144dd11e0(v5->f0x9c_32);
                    if (v41 != NULL) {
                        v29 = (v29 & 0xffffffffffffff00) | ((uint8_t)v29 | ((v41->f0x224_8 & 0x30) != 0));
                    }
                }
                if (__builtin_expect(!!((uint8_t)v29 == 0), 1)) {
                    v42 = ((struct s_140443a80_46 *)(*(ptr_u *)(v22->f0x8_64 + 32)));
                    if (*(uint8_t *)(*(uint64_u *)local_1e0 + 1) == 1) {
                        v43 = *(uint64_u *)local_1e8;
                        v44 = (uint32_t)(uint16_t)v43 << 4;
                        v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v44;
                        if (*(uint16_u *)(v45 + 8) == (uint16_t)(v43 >> 16)) {
                            v46 = ((struct s_140443a80_47 *)(*(ptr_u *)v45));
                            if (v46 != NULL) {
                                if ((uint16_t)(v43 >> 32) != 0xfffe) {
                                    if ((uint16_t)sub_1403dc2f0(v46, (uint16_t)(uint32_t)(v43 >> 32)) == 0xffff) goto L_b99;
                                    v47 = *(uint64_u *)local_1e8;
                                    v48 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v47 << 4);
                                    if (*(uint16_u *)(v48 + 8) != (uint16_t)(v47 >> 16)) {
                                        v42 = NULL;
                                        goto L_b93;
                                    }
                                    v46 = ((struct s_140443a80_47 *)(*(ptr_u *)v48));
                                    if (v46 == NULL) {
                                        v42 = NULL;
                                        goto L_b93;
                                    }
                                    v49 = v47 >> 32;
                                } else {
                                    v49 = (v44 & 0xffffffffffff0000) | 0xfffe;
                                }
                                v42 = ((struct s_140443a80_46 *)(*(ptr_u *)(v46->f0x8_64 + 32)));
                                if (v42 != NULL) {
                                    if ((uint16_t)v49 != 0xfffe && v42->f0x10_8 == 6) {
                                        v50 = (uint16_t)sub_1403dc2f0(v46, v49);
                                        if (v50 == 0xffff) {
                                            v42 = NULL;
                                        } else if (v50 >= v42->f0x9a_16) {
                                            v42 = NULL;
                                        } else {
                                            v42 = ((struct s_140443a80_46 *)(*(ptr_u *)(v42->f0x70_64 + ((uint64_t)v50 << 3))));
                                        }
                                    }
                                }
                            L_b93:
                                v51 = *(uint64_u *)local_1e8;
                                v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v51 << 4);
                                if (*(uint16_u *)(v52 + 8) == (uint16_t)(v51 >> 16)) {
                                    v53 = ((struct s_140443a80_57 *)(*(ptr_u *)v52));
                                    if (v53 != NULL) {
                                        v54 = ((struct s_14010e990_37 *)(*(ptr_u *)(v53->f0x8_64 + 32)));
                                        if (v54 != NULL) {
                                            v55 = v51 >> 32;
                                            if ((uint16_t)(v51 >> 32) != 0xfffe && v54->f0x10_8 == 6) {
                                                sub_1403dc2f0(v53, v55);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b99:
                    v56 = *(uint128_t *)(((char *)((void *)v42)) + 32);
                    v57 = (struct s_140443a80_60 *)v28->f0x1160_64;
                    v58 = v28->f0x1220_32;
                    v59 = v28->f0x1210_32;
                    v60 = v28->f0x1224_32;
                    v61 = v28->f0x1228_32;
                    v62 = v28->f0x1214_32;
                    v63 = v28->f0x1218_32;
                    *(uint128_t *)local_1d8 = v34;
                    *(uint128_t *)local_188 = v33;
                    *(uint128_t *)local_168 = v32;
                    v64 = v_fsub32x4(v56, *(uint128_u *)(((char *)((void *)v42)) + 48));
                    v65 = (struct s_140443a80_61 *)v57->f0x38_64;
                    *(uint128_t *)local_1b8 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                    *(uint128_t *)local_178 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                    *(uint128_t *)local_1a8 = v64;
                    sub_144e43930(v65, ((struct s_14016a100_0 *)(local_148)));
                    v66 = VCALL(v65, 7)(v65, *(uint64_u *)local_148, 1, 0, 0);
                    v67 = *(float_u *)(*(uint64_u *)local_1e0 + 4);
                    v68 = *(float_u *)(local_1c0 + 16);
                    v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v67), insert128(v66, as_u32(as_f32((uint32_t)v66) * 0.02631579f / v67 + -0.31578946f), 0, 32), u128(0x7cd794357cd79435, 0x7cd794357cd79435)));
                    v70 = f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69))));
                    v71 = f32_fma(v70, 2.0f, 1.0f);
                    v72 = sub_14518e0c0(v28);
                    v73 = v28->f0x298_32;
                    v74 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v73 << 4);
                    if (*(uint16_u *)(v74 + 8) != (uint16_t)(v73 >> 16)) {
                        v75 = NULL;
                    } else {
                        v75 = *(ptr_u *)v74;
                    }
                    *(float_u *)local_1e0 = v71 * v28->f0x1298_f32;
                    if (v22 == v75) {
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_148)), v28->f0x298_64);
                        sub_144fb1ad0(((struct s_1406a2840_0 *)(local_130)), *(uint64_u *)local_1e8);
                        v76 = (*(uint8_t *)&local_148[8] == *(uint8_t *)&local_130[8]) & (*(uint64_u *)local_148 == *(uint64_u *)local_130);
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_130)));
                        sub_1406a2840(((struct s_1406a2840_0 *)(local_148)));
                    } else {
                        v76 = 0;
                    }
                    v77 = as_f32((uint32_t)v72) * 0.03f;
                    if (!v40 && v5->f0x30_8 == 4) {
                        if (v5->f0xc0_16 == 12 || v5->f0xc2_16 == 12) {
                            v78 = (struct s_140443a80_64 *)sub_144fbbe70(v5->f0x9c_32);
                            if (v78 != NULL) {
                                v29 = (v29 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v78->f0x40_64 + 52) & 0x280000) != 0x80000);
                            }
                        }
                    }
                    v79 = (void *)local_1e8;
                    local_118 = *(uint128_t *)local_190;
                    sub_14026e850(local_148, v22, *(uint64_u *)v79, ((uint64_t)(&local_118)), v18);
                    if ((!(v68 > v77) | v76) == 0) {
                        v80 = f32_fma(v70, -0.75f, 1.0f);
                        if (1.0f > v80) {
                            v76 = 1;
                            if (v68 > v80 * v28->f0xa7c_f32) {
                                v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) == 0 ? (uint32_t)v76 : 1;
                                goto L_b181;
                            }
                        }
                        v81 = *(uint128_t *)local_148;
                        v82 = v_fmul32x4(v81, v81);
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = as_f32(rsqrtss((uint32_t)v83));
                        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v83)), 0, 32) & insert128(v83, as_u32(f32_fma(f32_fma(-0.5f, v84 * v84 * as_f32((uint32_t)v83), 0.5f), v84, v84) * as_f32((uint32_t)v83)), 0, 32))) > 1.0f) {
                            v85 = 1;
                            v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) == 0 ? (uint32_t)v85 : 1;
                        } else {
                            v86 = *(uint128_t *)local_168;
                            v87 = *(uint128_t *)local_1d8;
                            v88 = *(uint128_t *)local_188;
                            v89 = (uint8_t)v29;
                            v90 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
                            v91 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                            v92 = v_shuffle32x4(v90, v91, 0, 4, 1, 5);
                            v93 = v_shuffle32x4(v90, v91, 2, 6, 3, 7);
                            v94 = v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v95 = *(uint128_t *)local_1a8;
                            v96 = v_fmul32x4(v_fmuladd32x4(v94, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v92, *(uint128_u *)local_1b8))), v95);
                            v97 = v_fmul32x4(v_fmuladd32x4(v94, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v93, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v92, *(uint128_u *)local_178))), v95);
                            v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                            v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v101 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                            v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
                            v103 = as_f32(rsqrtss(as_u32(v102)));
                            v104 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v105 = as_f32(rsqrtss((uint32_t)v104));
                            v106 = as_f32((uint32_t)(v_shuffle64x2(v81, v81, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f ? 1 : (!(v71 * (as_f32((uint32_t)v72) * 4.0f) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v104)), 0, 32) & insert128(v104, as_u32(f32_fma(f32_fma(-0.5f, v105 * v105 * as_f32((uint32_t)v104), 0.5f), v105, v105) * as_f32((uint32_t)v104)), 0, 32)))) ? v89 : (!(*(float_u *)local_1e0 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v102) & as_u32(f32_fma(f32_fma(-0.5f, v103 * v103 * v102, 0.5f), v103, v103) * v102))) ? v89 : 1));
                            v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) == 0 ? (uint32_t)v106 : 1;
                        }
                    }
                }
            } else {
                v29 = 0;
            }
        }
    } else {
        v107 = v5->f0x9c_32;
        v108 = ((uint64_t)(sub_1450f21c0(v107)));
        v109 = sub_144e63d10(v107);
        v28 = (struct s_140443a80_40 *)local_1f0;
        *(uint64_u *)local_188 = v108;
        if (v108 == 0 || v109 == 0) {
            v29 = 0;
        } else {
            v110 = *(uint32_u *)local_1e8;
            v111 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v110 << 4);
            if (*(uint16_u *)(v111 + 8) != (uint16_t)(v110 >> 16)) {
                *(uint64_u *)local_1e0 = 0;
            } else {
                *(uint64_u *)local_1e0 = *(uint64_u *)v111;
            }
            v112 = *(uint64_u *)local_1e8;
            *(uint64_u *)local_148 = v112;
            v113 = (uint32_t)sub_1419246e0(v112);
            v114 = sub_141f80fd0(local_148);
            v115 = v28->f0x220_32;
            v116 = (struct s_144fbcfc0_1 *)v28->f0x290_64;
            *(uint8_t *)local_1b8 = v114;
            if ((uint8_t)sub_144fbcfc0(v115, v116, 0) == 0) {
                v117 = 0;
            } else {
                v118 = v28->f0x298_32;
                v119 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v118 << 4);
                if (*(uint16_u *)(v119 + 8) != (uint16_t)(v118 >> 16)) {
                    v120 = NULL;
                } else {
                    v120 = *(ptr_u *)v119;
                }
                if (v22 == v120) {
                    v117 = 0;
                } else {
                    v121 = v_shuffle32x4(v_fmul32x4(v20, v13), 0, 0, 1, 2, 7);
                    v122 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
                    v123 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v124 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                    v125 = v_fadd32x4(v_fmuladd32x4(v20, v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7)), v_fneg32x4(v13)), v_fmuladd32x4(v_fneg32x4(v20), v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)), v21));
                    v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)));
                    v129 = as_f32(rsqrtss(as_u32(v128)));
                    v130 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v128) & as_u32(f32_fma(f32_fma(v129 * v129 * v128, -0.5f, 0.5f), v129, v129) * v128)) * 0.14285715f;
                    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14a01fe48);
                        if (*(uint32_u *)&g_14a01fe48 == -1) {
                            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                        }
                    }
                    v131 = (struct s_140443a80_50 *)v28->f0x1188_64;
                    v132 = f32_min_x86(1.0f, v130);
                    v133 = v130 < 0.0f;
                    if (v131 == NULL) {
                        v131 = ((struct s_140399380_35 *)(*(ptr_u *)&g_14a01fe40));
                    }
                    v134 = v131->f0x14_f32;
                    v135 = v112 >> 48;
                    v23 = (struct s_140443a80_39 *)(uint64_t)((uint32_t)v112 >> 16);
                    v136 = (uint32_t)(uint16_t)v112 << 4;
                    v137 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v134) ^ u128(0x8000000080000000, 0x8000000080000000))), v134) * 10.0f;
                    v138 = f32_min_x86(1.0f, v137);
                    v139 = -(int32_t)(v137 < 0.0f);
                    v140 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v136;
                    if (__builtin_expect(!!(*(uint16_u *)(v140 + 8) != (uint16_t)(v112 >> 16)), 0)) {
                        v141 = 0;
                    } else {
                        v142 = ((struct s_140443a80_51 *)(*(ptr_u *)v140));
                        if (__builtin_expect(!!(v142 == NULL), 0)) {
                            v141 = 0;
                        } else {
                            v143 = ((struct s_140443a80_53 *)(*(ptr_u *)(v142->f0x8_64 + 32)));
                            if (v143 == NULL) {
                                v141 = 0;
                                v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                            } else {
                                if ((uint16_t)(v112 >> 32) == 0xfffe) {
                                    VCALL(v143, 9)(v143, v135 != 0xffff ? v135 : 0,   &v141);
                                } else if (v143->f0x10_8 != 6) {
                                    VCALL(v143, 9)(v143, v135 != 0xffff ? v135 : 0,   &v141);
                                } else {
                                    v144 = (uint16_t)sub_1403dc2f0(v142, (uint16_t)(uint32_t)(v112 >> 32));
                                    if (v144 == 0xffff) {
                                        v141 = 0;
                                        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                        goto L_b75;
                                    }
                                    if (__builtin_expect(!!(v144 >= v143->f0x9a_16), 1)) {
                                        v141 = 0;
                                        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                        goto L_b75;
                                    }
                                    v145 = ((struct s_140443a80_53 *)(*(ptr_u *)(v143->f0x70_64 + ((uint64_t)v144 << 3))));
                                    if (v145 == NULL) {
                                        v141 = 0;
                                        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                        goto L_b75;
                                    }
                                    VCALL(v145, 9)(v145, v135 != 0xffff ? v135 : 0,   &v141);
                                }
                                v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                            }
                        }
                    }
                L_b75:
                    v146 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    v147 = v146->vt->vf13(v146, v141, 0x13d55654);
                    if (v113 == 4 || (uint8_t)v147 != 0) {
                        v148 = 0.0f;
                        v149 = 0xbf800000;
                        v28 = (struct s_140443a80_40 *)local_1f0;
                    } else {
                        v150 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v136;
                        if (*(uint16_u *)(v150 + 8) != (uint16_t)(v112 >> 16)) {
                            v151 = 0;
                            v28 = (struct s_140443a80_40 *)local_1f0;
                        } else {
                            v152 = ((struct s_140443a80_54 *)(*(ptr_u *)v150));
                            if (__builtin_expect(!!(v152 == NULL), 0)) {
                                v151 = 0;
                                v28 = (struct s_140443a80_40 *)local_1f0;
                            } else {
                                v28 = (struct s_140443a80_40 *)local_1f0;
                                v153 = ((struct s_140443a80_39 *)(*(ptr_u *)(v152->f0x8_64 + 32)));
                                if (v153 == NULL) {
                                    v151 = 0;
                                    v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                } else {
                                    if ((uint16_t)(v112 >> 32) == 0xfffe) {
                                        VCALL(v153, 9)(v153, v135 != 0xffff ? v135 : 0,   &v151);
                                    } else if (v153->f0x10_8 != 6) {
                                        VCALL(v153, 9)(v153, v135 != 0xffff ? v135 : 0,   &v151);
                                    } else {
                                        v154 = (uint16_t)sub_1403dc2f0(v152, (uint16_t)(uint32_t)(v112 >> 32));
                                        if (v154 == 0xffff) {
                                            v151 = 0;
                                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                            goto L_b118;
                                        }
                                        if (v154 >= v153->f0x9a_16) {
                                            v151 = 0;
                                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                            goto L_b118;
                                        }
                                        v155 = ((struct s_140443a80_39 *)(*(ptr_u *)(v153->f0x70_64 + ((uint64_t)v154 << 3))));
                                        if (v155 == NULL) {
                                            v151 = 0;
                                            v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                            goto L_b118;
                                        }
                                        VCALL(v155, 9)(v155, v135 != 0xffff ? v135 : 0,   &v151);
                                    }
                                    v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                                }
                            }
                        }
                    L_b118:
                        v156 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v156->vt->vf13)(v156, v151, 0x9f385242)   == 0) {
                            v157 = *(uint8_t *)local_1b8 != 0;
                            if (v157) {
                                v148 = -0.8f;
                            } else {
                                v148 = -0.9f;
                            }
                            if (v157) {
                                v149 = 0xbf19999a;
                            } else {
                                v149 = 0xbf800000;
                            }
                        } else {
                            v148 = -0.9f;
                            v149 = 0xbf800000;
                        }
                    }
                    v158 = *(uint64_u *)&g_146df5b88;
                    v159 = f32_max_x86(0.0f, as_f32(~v139 & as_u32(v138)));
                    v160 = v148 * v159;
                    v161 = (uint64_t)(uint32_t)v158 * 0x5cdcfaa7 + (v158 >> 32);
                    *(uint64_u *)&g_146df5b88 = v161;
                    v162 = insert128(v149, as_u32(f32_fma(-f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)v133 & as_u32(v132))), f32_fma(-v159, as_f32((uint32_t)v149), v160), v160 + 1.0f)), 0, 32);
                    v163 = v_fcmp_oeq32x4(v162, 0x3f800000) | v_fcmp_olt32x4(insert128(__clobbered_xmm4, as_u32((float)(int32_t)((uint32_t)v161 & 0x7fff) * 3.051851e-5f), 0, 32), v162);
                    v117 = ((uint64_t)v163 & 0xffffffffffffff00) | ((uint8_t)v163 & 1);
                }
            }
            v164 = ((struct s_140443a80_66 *)(*(ptr_u *)local_1e0));
            *(uint32_u *)local_1a8 = v117;
            v165 = *(uint16_u *)(v164->f0x1a8_64 + 54);
            *(uint16_u *)local_168 = v165;
            if (v165 == 0) {
                v166 = 1;
                v167 = v113;
            } else {
                local_150 = v112;
                *(uint32_u *)local_178 = v113;
                v168 = 0;
                v169 = 0;
                do {
                    sub_14032bdc0(*(uint32_u *)(*(uint64_u *)local_1e0 + 16), ((struct s_1402c5990_0 *)(local_130)), (uint16_t)v168);
                    v170 = *(uint64_u *)local_130;
                    v171 = v170 >> 32;
                    v172 = v170 >> 48;
                    v173 = (uint32_t)(uint16_t)v170 << 4;
                    v174 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v173;
                    if (*(uint16_u *)(v174 + 8) != (uint16_t)(v170 >> 16)) {
                        v175 = 0;
                    } else {
                        v176 = ((struct s_140443a80_69 *)(*(ptr_u *)v174));
                        if (v176 == NULL) {
                            v175 = 0;
                        } else {
                            v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v176->f0x8_64 + 32)));
                            if (v23 == NULL) {
                                v175 = 0;
                            } else if ((uint16_t)(v170 >> 32) == 0xfffe) {
                                VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v175);
                            } else if (v23->f0x10_8 != 6) {
                                VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v175);
                            } else {
                                v177 = (uint16_t)sub_1403dc2f0(v176, (uint16_t)(uint32_t)(v170 >> 32));
                                if (v177 == 0xffff) {
                                    v175 = 0;
                                } else if (v177 >= v23->f0x9a_16) {
                                    v175 = 0;
                                } else {
                                    v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v177 << 3))));
                                    if (v23 == NULL) {
                                        v175 = 0;
                                    } else {
                                        VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v175);
                                    }
                                }
                            }
                        }
                    }
                    v178 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                    if (((uint8_t (*)(FD_ANYARGS))v178->vt->vf13)(v178, v175, 0xdee0669f)   == 0) {
                        v179 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v173;
                        if (*(uint16_u *)(v179 + 8) != (uint16_t)(v170 >> 16)) {
                            v180 = 0;
                        } else {
                            v181 = ((struct s_140443a80_71 *)(*(ptr_u *)v179));
                            if (v181 == NULL) {
                                v180 = 0;
                            } else {
                                v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v181->f0x8_64 + 32)));
                                if (v23 == NULL) {
                                    v180 = 0;
                                } else if ((uint16_t)(v170 >> 32) == 0xfffe) {
                                    VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v180);
                                } else if (v23->f0x10_8 != 6) {
                                    VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v180);
                                } else {
                                    v182 = (uint16_t)sub_1403dc2f0(v181, (uint16_t)(uint32_t)(v170 >> 32));
                                    if (v182 == 0xffff) {
                                        v180 = 0;
                                    } else if (v182 >= v23->f0x9a_16) {
                                        v180 = 0;
                                    } else {
                                        v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v182 << 3))));
                                        if (v23 == NULL) {
                                            v180 = 0;
                                        } else {
                                            VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v180);
                                        }
                                    }
                                }
                            }
                        }
                        v183 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                        if (((uint8_t (*)(FD_ANYARGS))v183->vt->vf13)(v183, v180, 0x169c62d9)   == 0) {
                            v184 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v173;
                            if (*(uint16_u *)(v184 + 8) != (uint16_t)(v170 >> 16)) {
                                v185 = 0;
                            } else {
                                v186 = ((struct s_140443a80_73 *)(*(ptr_u *)v184));
                                if (v186 == NULL) {
                                    v185 = 0;
                                } else {
                                    v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v186->f0x8_64 + 32)));
                                    if (__builtin_expect(!!(v23 == NULL), 0)) {
                                        v185 = 0;
                                    } else if ((uint16_t)(v170 >> 32) == 0xfffe) {
                                        VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v185);
                                    } else if (v23->f0x10_8 != 6) {
                                        VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v185);
                                    } else {
                                        v187 = (uint16_t)sub_1403dc2f0(v186, (uint16_t)(uint32_t)(v170 >> 32));
                                        if (v187 == 0xffff) {
                                            v185 = 0;
                                        } else if (v187 >= v23->f0x9a_16) {
                                            v185 = 0;
                                        } else {
                                            v23 = ((struct s_140443a80_39 *)(*(ptr_u *)(v23->f0x70_64 + ((uint64_t)v187 << 3))));
                                            if (v23 == NULL) {
                                                v185 = 0;
                                            } else {
                                                VCALL(v23, 9)(v23, v172 == 0xffff ? 0 : v172,   &v185);
                                            }
                                        }
                                    }
                                }
                            }
                            v188 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
                            if (((uint8_t (*)(FD_ANYARGS))v188->vt->vf13)(v188, v185, 0xf5cfb709)   == 0) goto continue_b163;
                        }
                    }
                    v169 = v169 + (uint32_t)((*(uint64_u *)(*(uint64_u *)local_188 + (((v170 >> 38) & 0x3ff) << 3) + 1232) >> (v171 & 0x3f)) & 1);
                continue_b163:
                    v189 = v168 + 1;
                    v168 = v189;
                } while (*(uint16_u *)local_168 != (uint16_t)v168);
                v28 = (struct s_140443a80_40 *)local_1f0;
                v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)local_1d8));
                v166 = v169 < 2;
                v112 = local_150;
                v167 = *(uint32_u *)local_178;
            }
            v190 = v28->f0x298_32;
            v191 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v190 << 4);
            if (*(uint16_u *)(v191 + 8) != (uint16_t)(v190 >> 16)) {
                v192 = NULL;
            } else {
                v192 = *(ptr_u *)v191;
            }
            if (v22 == v192) {
                v193 = (uint8_t)sub_141f80fd0(((char *)((void *)v28)) + 664);
            } else {
                v193 = 0;
            }
            if (v22->f0x156_8 != 2) {
                v194 = *(uint64_u *)local_1e8;
                if (!((*(uint64_u *)(*(uint64_u *)local_188 + ((uint64_t)((uint32_t)(v194 >> 38) & 0x3ff) << 3) + 1232) >> ((v194 >> 32) & 0x3f)) & 1)) {
                    v195 = *(uint8_t *)local_1b8 ^ 1;
                    v196 = v166 | v195;
                    v166 = v196;
                    if ((((v193 ^ 1) | v195) & v196) == 1) {
                        *(uint32_u *)local_1a8 = (v112 & 0xffffffffffff) == (v28->f0x298_64 & 0xffffffffffff) ? (uint32_t)*(uint8_t *)local_1a8 : 1;
                    }
                }
            }
            v197 = *(uint8_t *)local_1a8;
            if (v22 != v192) {
                v198 = 1;
            } else {
                v199 = v167 == (uint32_t)sub_1419246e0(v28->f0x298_64) ? (uint32_t)v197 : 1;
                v198 = *(uint8_t *)local_1b8 == v193 ? (uint32_t)v197 : v199;
            }
            v29 = (uint8_t)sub_145277910(v28, ((void *)(local_1e8)), ((struct s_145276fc0_39 *)(local_1c0))) != 0 ? (uint32_t)v198 : (uint32_t)v197;
            v200 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)));
            v203 = as_f32(rsqrtss(as_u32(v202)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v202), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v203 * v203 * v202, -0.5f, 0.5f), v203, v203) * v202), 0, 32))) >= 7.0f) {
                v204 = (void *)a5;
                *(uint8_t *)v204 = 1;
            }
        }
    }
L_b181:
    v205 = *(uint128_t *)(((char *)((void *)v28)) + 4672);
    v206 = *(uint128_t *)(v28->f0x1180_64 + 32);
    v207 = *(uint128_t *)local_190;
    if ((uint8_t)sub_144fbcfc0(v28->f0x220_32, ((struct s_1400016d0_33 *)(v28->f0x290_64)), 0) == 0) {
        v208 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v207, v205), v206), 0, 0, 1, 2, 7);
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) >= as_f32((uint32_t)sub_14518e2a0(v28, 0.0f))) {
            v29 = 0;
        }
    }
    return v29;
}

void sub_140444cd0(struct s_140444cd0_0 *a1, struct s_140444cd0_1 *a2)
{
    v256_t v1;
    uint8_t v2, v3, v4;
    uint128_t v5, v6, v7, v16, v18, v19, v20, v21, v22, v23, v24, v25;
    uint32_t v8, v9;
    void *v10, *v11, *v13, *v17;
    uint64_t v12, v14, v15;
    uint8_t local_1a8[30];
    uint64_t local_180;
    uint8_t local_178[210];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    *(uint64_u *)local_178 = a2->f0x8_64;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)&local_178[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)&local_178[48] = v1;
    *(uint128_t *)&local_178[80] = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint128_t *)&local_178[96] = *(uint128_t *)(((char *)((void *)a2)) + 96);
    *(uint128_t *)&local_178[112] = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)&local_178[144] = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)&local_178[160] = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)&local_178[176] = *(uint128_t *)(((char *)((void *)a2)) + 160);
    *(uint64_u *)&local_178[192] = a2->f0xb8_64;
    *(uint64_u *)&local_178[200] = a2->f0xc0_64;
    v2 = a2->f0xc8_8;
    *(uint8_t *)&local_178[208] = v2;
    *(uint8_t *)&local_178[209] = 1;
    if (v2 != 0) {
        return;
    }
    *(uint64_u *)local_1a8 = 0;
    *(uint64_u *)&local_1a8[8] = 0xbf80000000000000;
    *(uint64_u *)&local_1a8[16] = 0;
    *(uint64_u *)&local_1a8[21] = 0;
    *(uint8_t *)&local_1a8[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, ((struct s_1424f2790_1 *)(local_178)));
    sub_145275b30(a1, local_178, *(uint32_u *)(a1->f0x1180_64 + 48), ((struct s_145275b30_3 *)(local_1a8)));
    sub_145276fc0(a1, ((struct s_1424f2790_1 *)(local_178)), ((uint64_t)(local_1a8)));
    v3 = (uint8_t)sub_1452767d0(a1, local_178, local_1a8);
    *(uint8_t *)&local_178[209] = v3;
    v4 = 1;
    if (__builtin_expect(!!(*(uint8_t *)&local_178[208] == 0 && v3 != 0 && (*(uint8_t *)&local_1a8[28] & 1) == 0), 0)) {
        v5 = *(uint32_u *)&local_178[200];
        v6 = a1->f0x1290_32;
        v7 = *(uint32_u *)&local_178[204];
        if ((*(uint8_t *)&local_1a8[29] & 1) != 0) {
            v8 = *(uint32_u *)local_178;
            if (__builtin_expect(!!((uint8_t)sub_145276570(((struct class_1462e6510 *)(a1->f0x1160_64)), a1->f0x1190_64, v8) != 0), 0)) {
                v4 = (uint32_t)(v_fcmp_oeq32x4(v7, 0) & v_fcmp_ole32x4(v6, v5));
            } else {
                v9 = a1->f0x298_32;
                if (v9 != 0) {
                    v10 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v11 = ((char *)(v10)) + ((uint32_t)(uint16_t)v8 << 4);
                    if (*(uint16_u *)(((char *)(v11)) + 8) != (uint16_t)(v8 >> 16)) {
                        v12 = 0;
                    } else {
                        v12 = *(uint64_u *)v11;
                    }
                    v13 = ((char *)(v10)) + ((uint32_t)(uint16_t)v9 << 4);
                    if (*(uint16_u *)(((char *)(v13)) + 8) != (uint16_t)(v9 >> 16)) {
                        v14 = 0;
                    } else {
                        v14 = *(uint64_u *)v13;
                    }
                    if (v12 == v14) {
                        v4 = (uint32_t)(v_fcmp_oeq32x4(v7, 0) & v_fcmp_ole32x4(v6, v5));
                    }
                }
            }
        } else {
            v4 = (uint32_t)(v_fcmp_oeq32x4(v7, 0) & v_fcmp_ole32x4(v6, v5));
        }
    }
    v15 = sub_1404438b0(((struct s_140443580_2 *)(local_178)), ((struct s_1404438b0_1 *)(((char *)((void *)a1)) + 2048)), a1->f0x8e0_8 ^ 1);
    if (__builtin_expect(!!((v4 & 1) == 0 && (uint8_t)v15 != 0), 0)) {
        memcpy(((char *)((void *)a1)) + 2048, local_178, 224);
        a1->f0x8e1_8 = (*(uint8_t *)&local_1a8[28] >> 2) & 1;
        if (a1->f0xa75_8 == 0) {
            v16 = v_fsub32x4(*(uint128_t *)&local_178[112], *(uint128_u *)&local_178[64]);
            v17 = *(ptr_u *)(a1->f0x1160_64 + 56);
            v18 = *(uint128_t *)(((char *)(v17)) + 96);
            v19 = *(uint128_t *)(((char *)(v17)) + 80);
            v20 = *(uint128_t *)(((char *)(v17)) + 112);
            v21 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
            v22 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
            v23 = (uint32_t)v16;
            local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v22, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            sub_1402c7db0(a1, local_68, &local_98);
            v24 = *(uint128_t *)&local_178[96];
            v25 = *(uint128_t *)&local_178[144];
            local_180 = a1->f0x800_64;
            local_78 = v24;
            local_88 = v25;
            sub_1402c7eb0(a1, local_68, &local_88, &local_78, ((uint64_t)(&local_180)));
        }
    }
    if ((uint8_t)sub_14509be00(*(uint64_u *)local_178) != 0) {
        a1->f0x8e0_8 = 1;
    }
    return;
}
