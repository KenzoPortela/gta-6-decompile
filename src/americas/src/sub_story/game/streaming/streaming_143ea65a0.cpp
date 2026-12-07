#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea65a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/animation/animation_140c381f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c38260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/scene/scene_1415a0a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/network/network_1419111b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_14192df70.h"
#include "americas/src/sub_story/game/renderer/renderer_1419abb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1419abd80.h"
#include "americas/src/sub_story/game/streaming/streaming_1419abe50.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ac020.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ac230.h"
#include "americas/src/sub_story/game/streaming/streaming_141a2c0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3d800.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce8d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc7f0.h"
#include "americas/src/sub_story/game/scene/scene_141fe4e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe58f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a1190.h"
#include "americas/src/sub_story/game/stats/stats_1420a1290.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/control/control_143e81a90.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a530.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea20c0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2210.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2350.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2490.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/audio/audio_145a3d430.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f310.h"
#include "americas/src/sub_story/game/peds/peds_145a76220.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d19230.h"
#include "americas/src/sub_story/game/streaming/streaming_145d192a0.h"
#include "americas/src/sub_story/game/network/network_145eff4a0.h"

void sub_143ea65a0(uint32_t a1)
{
    struct s_143ea65a0_32 *v1;

    if (a1 <= 19) {
        v1 = (struct s_143ea65a0_32 *)sub_143ea65d0(a1);
        if (v1 != NULL) {
            if (v1->f0x8_32 != 0) {
                VCALL(v1, 1)(v1); return;
            }
        }
    }
    return;
}

void *sub_143ea65d0(uint32_t a1)
{
    return (void *)(a1 < 20 ? (uint64_t)a1 * 80 + (uint64_t)g_1498f7920 : 0);
}

int8_t sub_143ea65f0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 <= 4) {
        v1 = a1;
        v2 = (v1 << 7) + (v1 << 3) + (uint64_t)g_1498f7140;
        if (*(uint32_u *)v2 != -1) {
            *(uint32_u *)v2 = 0xffffffff;
            return 1;
        }
    }
    return 0;
}

int32_t sub_143ea6630(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    struct s_143ea6630_33 *v2;
    uint32_t local_74;
    uint8_t local_70[21];
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = ((struct s_143ea6630_33 *)(*(ptr_u *)a2));
    if (v2 == NULL || *(uint64_u *)(v2->f0x0_64 + 16) != 0x9d558bedbaf47087) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_70[16] = 0xdfadcfb3;
    *(uint8_t *)&local_70[20] = 0;
    *(ptr_u *)local_70 = (void *)&g_1466246a0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_48)), 0);
    *(uint32_u *)&local_48[24] = 0;
    *(uint8_t *)&local_70[20] = 1;
    *(uint64_u *)&local_70[8] = v2->f0xc_64;
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 20)), ((struct s_1405f0ff0_0 *)(local_58)));
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 36)), ((struct s_1405f0ff0_0 *)(local_48)));
    *(uint32_u *)&local_48[28] = v2->f0x34_32;
    *(uint64_u *)&local_48[16] = v2->f0x38_64;
    *(uint32_u *)&local_70[16] = 0xdfadcfb3;
    if ((uint8_t)sub_143ea4b70(0xdfadcfb3) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed6280(v1, &local_74, ((struct s_14114a5a0_2 *)(local_70)), 0);
        return local_74;
    }
    return *(uint32_u *)&g_14ab3cd80;
}

uint64_t sub_143ea6750(uint32_t a1, struct s_143ea6750_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v7, v8, v9, v18, v19, v23, v24, v37, v38, v42, v43, v48, v54, v55, v56, v59, v65, v66,
        v69, v70, v73;
    uint32_t v2, v4, v5, v13, v15, v17, v20, v21, v28, v35, v36, v39, v40, v47, v52, v60, v63, v68;
    struct s_141b16390_0 *v3;
    struct s_143ea6750_33 *v6;
    struct s_143ea6750_34 *v10;
    void *v11, *v14, *v22, *v25, *v26, *v27, *v30, *v33, *v34, *v41, *v44, *v45, *v46, *v49, *v50, *v51,
        *v53, *v57, *v58, *v67, *v71, *v72;
    struct s_143ea6750_38 *v12;
    uint8_t v16, v61, v62;
    struct s_143ea6750_36 *v29;
    struct s_143ea6750_37 *v31;
    uint16_t v32;
    struct s_143ea6750_41 *v64;
    uint8_t local_f2;
    uint8_t local_f1;
    uint8_t local_f0[33];
    uint8_t local_c8[24];
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint64_t local_60;

    v1 = a6;
    local_60 = a5;
    sub_14192d3c0(((struct s_14192d3c0_0 *)(local_98)), &local_60, v1);
    *(uint32_u *)local_a4 = 0xffffffff;
    if ((uint8_t)sub_143e9a570(a1, local_a4) != 0) {
        v2 = *(uint32_u *)local_a4;
        if (sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v2) != 0) {
            v3 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            *(uint32_u *)&local_b0[8] = v2;
            local_f2 = a4;
            local_f1 = a3;
            *(uint32_u *)&local_c8[20] = a1;
            *(uint64_u *)&local_a4[4] = ((uint64_u)(sub_141b16390(v3, a1)));
            *(uint128_t *)local_c8 = 0;
            v4 = a2->f0x8_32;
            if (v4 != 0) {
                sub_143ea6d80(((struct s_143ea6d80_0 *)(local_c8)), v4);
                if (a2->f0x8_32 != 0) {
                    v5 = 0;
                    do {
                        v6 = ((struct s_143ea6750_33 *)(*(ptr_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v5 + 40)));
                        v7 = *(uint64_u *)&g_14abce178;
                        *(ptr_u *)local_b0 = v6;
                        if (__builtin_expect(!!(((v7 + 0x1fffff >= (uint64_t)v6) & (v7 <= (uint64_t)v6)) == 1), 1)) {
                            v8 = *(uint64_u *)&g_14abce1e8;
                            v9 = (uint64_t)local_b0 - v8;
                            if (((v9 > 0xffffff) | ((uint64_t)local_b0 < v8)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                                v6 = ((struct s_143ea6750_33 *)(*(ptr_u *)local_b0));
                            }
                        }
                        if (v6 == NULL) goto continue_b63;
                        v10 = (struct s_143ea6750_34 *)v6->f0x0_64;
                        if (v10 == NULL || v10->f0x10_64 != 0x51708a42f7055b80) goto continue_b63;
                        v11 = ((char *)((void *)v6)) + 8;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f0)), 0);
                        *(uint128_u *)&local_f0[16] = 0;
                        *(uint8_t *)&local_f0[32] = 0;
                        sub_1410ff7b0(((struct s_14007c4d0_32 *)(v11)), ((struct s_1405f0ff0_0 *)(local_f0)));
                        if (v6->f0x21_8 != 1) {
                            v12 = (struct s_143ea6750_38 *)v6->f0x18_64;
                            if (v12 != NULL && v12->f0x8_32 != 0) {
                                v13 = 0;
                                do {
                                    v14 = ((char *)((void *)v12)) + v12->f0x10_32 * v13;
                                    v15 = *(uint32_u *)(((char *)(v14)) + 40);
                                    v16 = *(uint8_t *)(((char *)(v14)) + 44);
                                    v17 = *(uint32_u *)&local_f0[20];
                                    if (v17 != *(uint32_u *)&local_f0[16]) {
                                        v18 = v17;
                                        v19 = *(uint64_u *)&local_f0[24];
                                    } else {
                                        v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                                        v19 = sub_144d9c140(4, (uint64_t)v20 << 3);
                                        v21 = *(uint32_u *)&local_f0[20];
                                        v22 = *(ptr_u *)&local_f0[24];
                                        if (v21 != 0) {
                                            v23 = (uint64_t)v21 << 3;
                                            v24 = 0;
                                            do {
                                                v25 = (void *)(v19 + v24);
                                                if (v25 != NULL) {
                                                    v26 = ((char *)(v22)) + v24;
                                                    *(uint32_u *)v25 = *(uint32_u *)v26;
                                                    *(uint8_t *)(((char *)(v25)) + 4) = *(uint8_t *)(((char *)(v26)) + 4);
                                                }
                                                v24 = v24 + 8;
                                            } while (v23 != v24);
                                            v22 = *(ptr_u *)&local_f0[24];
                                        }
                                        if (v22 != NULL) {
                                            sub_144d9c130(((uint64_t)(v22)));
                                        }
                                        *(uint64_u *)&local_f0[24] = v19;
                                        *(uint32_u *)&local_f0[16] = v20;
                                        v18 = *(uint32_u *)&local_f0[20];
                                    }
                                    *(uint32_u *)&local_f0[20] = v18 + 1;
                                    if (v19 != 0) {
                                        v27 = (void *)(v19 + ((uint64_t)(uint32_t)v18 << 3));
                                        *(uint32_u *)v27 = v15;
                                        *(uint8_t *)(((char *)(v27)) + 4) = v16;
                                    }
                                    v12 = (struct s_143ea6750_38 *)v6->f0x18_64;
                                    v28 = v13 + 1;
                                    v13 = v28;
                                } while (v13 < v12->f0x8_32);
                            }
                        } else {
                            v29 = (struct s_143ea6750_36 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(*(uint64_u *)&local_a4[4] + 16))), ((struct s_1401eb240_34 *)(local_f0)));
                            if (__builtin_expect(!!(v29 != NULL), 0)) {
                                v30 = (void *)v29->f0x38_64;
                                if (v30 != NULL) {
                                    v31 = ((struct s_140067900_33 *)(*(ptr_u *)v30));
                                    if (v31 != NULL) {
                                        v32 = v31->f0x20_16;
                                        if (v32 != 0) {
                                            v33 = (void *)v31->f0x18_64;
                                            v34 = ((char *)(v33)) + (uint64_t)v32 * 12;
                                            do {
                                                v35 = *(uint32_u *)v33;
                                                v36 = *(uint32_u *)&local_f0[20];
                                                if (v36 != *(uint32_u *)&local_f0[16]) {
                                                    v37 = v36;
                                                    v38 = *(uint64_u *)&local_f0[24];
                                                } else {
                                                    v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                                                    v38 = sub_144d9c140(4, (uint64_t)v39 << 3);
                                                    v40 = *(uint32_u *)&local_f0[20];
                                                    v41 = *(ptr_u *)&local_f0[24];
                                                    if (v40 != 0) {
                                                        v42 = (uint64_t)v40 << 3;
                                                        v43 = 0;
                                                        do {
                                                            v44 = (void *)(v38 + v43);
                                                            if (v44 != NULL) {
                                                                v45 = ((char *)(v41)) + v43;
                                                                *(uint32_u *)v44 = *(uint32_u *)v45;
                                                                *(uint8_t *)(((char *)(v44)) + 4) = *(uint8_t *)(((char *)(v45)) + 4);
                                                            }
                                                            v43 = v43 + 8;
                                                        } while (v42 != v43);
                                                        v41 = *(ptr_u *)&local_f0[24];
                                                    }
                                                    if (v41 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v41)));
                                                    }
                                                    *(uint64_u *)&local_f0[24] = v38;
                                                    *(uint32_u *)&local_f0[16] = v39;
                                                    v37 = *(uint32_u *)&local_f0[20];
                                                }
                                                *(uint32_u *)&local_f0[20] = v37 + 1;
                                                if (v38 != 0) {
                                                    v46 = (void *)(v38 + ((uint64_t)(uint32_t)v37 << 3));
                                                    *(uint32_u *)v46 = v35;
                                                    *(uint8_t *)(((char *)(v46)) + 4) = 1;
                                                }
                                                v33 = ((char *)(v33)) + 12;
                                            } while (v33 != v34);
                                        }
                                    }
                                }
                            }
                        }
                        *(uint8_t *)&local_f0[32] = v6->f0x20_8;
                        v47 = *(uint32_u *)&local_c8[4];
                        if (v47 != *(uint32_u *)local_c8) {
                            v48 = v47;
                        } else {
                            sub_143ea6d80(((struct s_143ea6d80_0 *)(local_c8)), (v47 < 2 ? 1 : v47 >> 1) + v47);
                            v48 = *(uint32_u *)&local_c8[4];
                        }
                        v49 = *(ptr_u *)&local_c8[8];
                        *(uint32_u *)&local_c8[4] = v48 + 1;
                        if (v49 != NULL) {
                            v50 = ((char *)(v49)) + (uint64_t)(uint32_t)v48 * 40;
                            *(uint128_u *)v50 = *(uint128_u *)local_f0;
                            v51 = ((char *)(v50)) + 16;
                            *(uint128_u *)v51 = 0;
                            v52 = *(uint32_u *)&local_f0[20];
                            if (v52 != 0) {
                                v53 = *(ptr_u *)&local_f0[24];
                                v54 = (uint64_t)v52 << 3;
                                v55 = sub_144d9c140(4, v54);
                                *(uint64_u *)(((char *)(v50)) + 24) = v55;
                                if (v55 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v51 = v52;
                                v56 = 0;
                                do {
                                    v57 = (void *)(v55 + v56);
                                    if (v57 != NULL) {
                                        v58 = ((char *)(v53)) + v56;
                                        *(uint32_u *)v57 = *(uint32_u *)v58;
                                        *(uint8_t *)(((char *)(v57)) + 4) = *(uint8_t *)(((char *)(v58)) + 4);
                                    }
                                    v56 = v56 + 8;
                                } while (v54 != v56);
                                *(uint32_u *)(((char *)(v50)) + 20) = v52;
                            }
                            *(uint8_t *)(((char *)(v50)) + 32) = *(uint8_t *)&local_f0[32];
                        }
                        *(uint32_u *)&local_f0[20] = 0;
                        v59 = *(uint64_u *)&local_f0[24];
                        if (v59 != 0) {
                            sub_144d9c130(v59);
                        }
                    continue_b63:
                        v60 = v5 + 1;
                        v5 = v60;
                    } while (v5 < a2->f0x8_32);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v61 = local_f1;
            v62 = local_f2;
            v63 = *(uint32_u *)&local_b0[8];
            v64 = ((struct s_143ea6750_41 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
            if (v64 == NULL) {
                v65 = 0;
            } else {
                v65 = *(uint32_u *)(v64->f0x8_64 + 840);
            }
            sub_142edec80(((uint64_t)(local_f0)), v65, ((struct s_140d95680_0 *)(local_80)), *(uint32_u *)&local_c8[20], v63, ((uint64_t)(local_c8)), v61, v62);
            if (*(uint64_u *)local_f0 == 0) {
                *(uint32_u *)local_f0 = 0;
                sub_14192df70(((struct s_140d95680_0 *)(local_80)), local_f0);
            }
            v66 = *(uint64_u *)&local_98[16];
            v67 = *(ptr_u *)&local_c8[8];
            v68 = *(uint32_u *)&local_c8[4];
            if (v68 != 0) {
                v69 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 5);
                v70 = 0;
                do {
                    v71 = ((char *)(v67)) + v70;
                    *(uint32_u *)(((char *)(v71)) + 20) = 0;
                    v72 = ((char *)(v71)) + 24;
                    v73 = *(uint64_u *)v72;
                    if (v73 != 0) {
                        sub_144d9c130(v73);
                    }
                    *(uint32_u *)(((char *)(v71)) + 16) = 0;
                    *(uint64_u *)v72 = 0;
                    v70 = v70 + 40;
                } while (v69 != v70);
                v67 = *(ptr_u *)&local_c8[8];
            }
            *(uint32_u *)&local_c8[4] = 0;
            if (v67 == NULL) goto L_b82;
            sub_144d9c130(((uint64_t)(v67)));
            goto L_b82;
        }
    }
    *(uint32_u *)local_f0 = 0;
    sub_14192df70(((struct s_140d95680_0 *)(local_80)), local_f0);
    v66 = *(uint64_u *)&local_98[16];
L_b82:
    sub_140d95680(((struct s_140d95680_0 *)(local_80)));
    if (*(uint64_u *)local_98 != 0) {
        sub_145171ef0(*(uint32_u *)&local_98[8]);
    }
    return v66;
}

void sub_143ea6d80(struct s_143ea6d80_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v11, v13, v14, v15, v16, v19, v20;
    struct s_143ea6d80_32 *v2, *v4, *v6, *v7;
    uint32_t v3, v8;
    void *v5, *v9, *v12, *v17, *v18;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a2;
    v2 = (struct s_143ea6d80_32 *)sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = (struct s_143ea6d80_32 *)a1->f0x8_64;
        local_6c = a2;
        local_60 = (uint64_t)a1;
        local_68 = (uint64_t)v2;
        v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 40;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b11;
            *(uint128_u *)v6 = *(uint128_u *)v7;
            *(uint128_u *)&v6->f0x10_32 = 0;
            v8 = v7->f0x14_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x18_64;
                v10 = (uint64_t)v8 << 3;
                v11 = sub_144d9c140(4, v10);
                v6->f0x18_64 = v11;
                if (__builtin_expect(!!(v11 == 0), 1)) {
                    __trap("bp");
                }
                v6->f0x10_32 = v8;
                v12 = NULL;
                do {
                    v13 = v11 + (uint64_t)v12;
                    if (__builtin_expect(!!(v13 != 0), 1)) {
                        v14 = (uint64_t)v9 + (uint64_t)v12;
                        *(uint32_u *)v13 = *(uint32_u *)v14;
                        *(uint8_t *)(v13 + 4) = *(uint8_t *)(v14 + 4);
                    }
                    v12 = ((char *)(v12)) + 8;
                } while (v10 != (uint64_t)v12);
                v6->f0x14_32 = v8;
            }
            v6->f0x20_8 = v7->f0x20_8;
        continue_b11:
            v7 = ((struct s_143ea6d80_32 *)(((char *)((void *)v7)) + 40));
            v6 = ((struct s_143ea6d80_32 *)(((char *)((void *)v6)) + 40));
        } while (v7 != v5);
        v15 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v16 = 0;
        do {
            v17 = ((char *)((void *)v4)) + v16;
            *(uint32_u *)(((char *)(v17)) + 20) = 0;
            v18 = ((char *)(v17)) + 24;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v17)) + 16) = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 40;
        } while (v15 != v16);
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_143ea6ee0(uint32_t a1)
{
    struct s_143ea6ee0_32 *v1;

    if (a1 <= 1) {
        v1 = (struct s_143ea6ee0_32 *)sub_143ea6f10(a1);
        if (v1 != NULL) {
            if (v1->f0x8_32 != 0) {
                VCALL(v1, 1)(v1); return;
            }
        }
    }
    return;
}

void *sub_143ea6f10(uint32_t a1)
{
    return (void *)(a1 < 2 ? ((uint64_t)a1 << 5) + (uint64_t)g_1498f7f60 : 0);
}

int32_t sub_143ea6f30(void *a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    struct s_142ed9ad0_0 *v2;
    struct s_142ed9ad0_3 *v10;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = sub_143ea7150();
    if ((uint32_t)v1 == -1) {
        return 0xffffffff;
    }
    v2 = (struct s_142ed9ad0_0 *)sub_143ea6f10((uint32_t)v1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = *(uint64_u *)a1;
    v4 = *(uint64_u *)&g_14abce178;
    local_28 = v3;
    if (__builtin_expect(!!(((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1), 1)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_28 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_28 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v4 = *(uint64_u *)&g_14abce178;
            v3 = local_28;
        }
    }
    v7 = *(uint64_u *)a2;
    local_30 = v7;
    if (__builtin_expect(!!(((v4 + 0x1fffff >= v7) & (v4 <= v7)) == 1), 1)) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_30 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_30 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v7 = local_30;
        }
    }
    if (v3 == 0 || v7 == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_142ed9ad0_3 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    if (v10 == NULL) {
        return 0xffffffff;
    }
    v11 = *(uint64_u *)a2;
    v12 = *(uint64_u *)&g_14abce178;
    local_38 = v11;
    if (__builtin_expect(!!(((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1), 1)) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_38 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_38 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
            v12 = *(uint64_u *)&g_14abce178;
        }
    }
    v15 = *(uint64_u *)a1;
    local_40 = v15;
    if (__builtin_expect(!!(((v12 + 0x1fffff >= v15) & (v12 <= v15)) == 1), 1)) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)&local_40 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)&local_40 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_142ed9ad0(v2, &local_40, &local_38, v10) != 0) {
        return v1;
    }
    return 0xffffffff;
}

int32_t sub_143ea7150(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1498f7f68;
    return v1 == 0 ? v1 : (uint32_t)-(int32_t)(*(uint32_u *)&g_1498f7f88 != 0) | 1;
}

int32_t sub_143ea7170(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    struct s_143ea7170_32 *v1;
    struct s_143ea7170_33 *v2;
    uint64_t v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (struct s_143ea7170_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_28)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_28)));
    }
    if (*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0) {
        return 0;
    }
    v2 = (struct s_143ea7170_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_28)));
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, &local_2c);
        VCALL(v2, 1)(v2, &local_2c);
        if (local_2c == 0x4dd307d3) {
            v3 = sub_1404e2e40(v2, a1);
            return v3;
        }
    }
    return 0;
}

int32_t sub_143ea7220(uint32_t a1)
{
    return sub_140b7cb40(a1);
}

int8_t sub_143ea7230(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_143ea7230_32 *v3;
    struct s_143ea7230_33 *v4;
    struct s_143ea7230_34 *v5;
    uint64_t v6;
    uint32_t v7;
    uint8_t v8;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_143ea7230_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143ea7230_33 *)sub_140c38260(((struct s_1404dd080_0 *)(v3->f0x10_64)), a2);
    if (v4 == NULL) {
        return 0;
    }
    if ((int32_t)a3 < 0) {
        return 0;
    }
    if (v4->f0xec_32 - 5 > 1) {
        return 0;
    }
    v5 = (struct s_143ea7230_34 *)sub_14001cef0(v4);
    if (v5->f0x2c_32 <= a3) {
        return 0;
    }
    if (__builtin_expect(!!(a4 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v6 = (uint64_t)a3 * 12 + v5->f0x30_64;
    *(uint32_u *)a4 = *(uint32_u *)v6;
    v7 = *(uint32_u *)(v6 + 4);
    *(uint32_u *)v2 = v7;
    v8 = 1;
    if (v1 == NULL) {
        return v8;
    }
    *(uint32_u *)v1 = *(uint32_u *)(v6 + 8);
    return v8;
}

int32_t sub_143ea72d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143ea72d0_32 *v1;
    void *v2;
    struct s_14544f0a0_0 *v3;
    struct s_143ea72d0_33 *v4;
    uint64_t v5;
    uint32_t local_1c;

    v1 = (struct s_143ea72d0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        v2 = (void *)&g_14ab3cd80;
    } else {
        v3 = (struct s_14544f0a0_0 *)v1->f0x10_64;
        local_1c = a2;
        v4 = (struct s_143ea72d0_33 *)sub_14544f0a0(v3, &local_1c);
        if (v4 == NULL) {
            v2 = (void *)&g_14ab3cd80;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4, 0xa9cc1a47)   == 0) {
            v2 = (void *)&g_14ab3cd80;
        } else {
            v5 = ((uint64_t)(sub_140578db0(v4->f0x16c_32, ((void *)(v4->f0x170_64)), a3)));
            v2 = (void *)(v5 != 0 ? v5 + 8 : (uint64_t)&g_14ab3cd80);
        }
    }
    return *(uint32_u *)v2;
}

int32_t sub_143ea7360(uint32_t a1, uint32_t a2)
{
    struct s_143ea7360_32 *v1;
    uint32_t v2;
    struct s_14544f0a0_0 *v3;
    struct s_143ea7360_33 *v4;
    uint32_t local_14;

    v1 = (struct s_143ea7360_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14544f0a0_0 *)v1->f0x10_64;
        local_14 = a2;
        v4 = (struct s_143ea7360_33 *)sub_14544f0a0(v3, &local_14);
        if (v4 == NULL) {
            v2 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4, 0xa9cc1a47)   == 0) {
            v2 = 0;
        } else {
            v2 = v4->f0x16c_32;
        }
    }
    return v2;
}

void sub_143ea73c0(uint32_t a1, struct s_141079700_0 *a2)
{
    struct s_143ea73c0_32 *v1;
    struct s_143ea73c0_34 *v2;

    v1 = (struct s_143ea73c0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 != NULL) {
        v2 = ((struct s_140066da0_32 *)(*(ptr_u *)(v1->f0x10_64 + 112)));
        if (v2 != NULL) {
            sub_141079700(a2, v2->f0x20_64, v2->f0x28_64); return;
        }
    }
    return;
}

uint64_t sub_143ea7410(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3)
{
    struct s_143ea7410_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_143ea7410_33 *v4;
    uint8_t local_90[16];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[96];

    v1 = (struct s_143ea7410_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_90)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_90)));
    }
    if (*(uint64_u *)local_90 == 0 || *(uint64_u *)&local_90[8] == 0) {
        return 0;
    }
    v2 = (void *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_90)));
    if (v2 != NULL) {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            if ((uint8_t)sub_1410a1ad0(v1->f0x148_32, ((void *)(v1->f0x150_64)), ((char *)(v2)) + 32) != 0) {
                return 0;
            }
        }
        local_7c = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_78)), ((struct s_1405334e0_37 *)(v1)), &local_7c, 0);
        v3 = sub_141fe58f0(((struct s_140609c80_0 *)(local_78)), v2);
        sub_144fa9760(((struct s_140609c80_0 *)(local_78)));
        return v3;
    }
    local_80 = *(uint32_u *)&g_1498f70b0;
    sub_144fa9690(((struct s_141fe5280_0 *)(local_78)), ((struct s_1405334e0_37 *)(v1)), &local_80, 0);
    v4 = (struct s_143ea7410_33 *)sub_1408f8440(local_90, ((struct s_140609c80_0 *)(local_78)));
    sub_144fa9760(((struct s_140609c80_0 *)(local_78)));
    if (v4->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v4->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v4->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v4->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        return v4->f0x20_64;
    }
    return 0;
}

int32_t sub_143ea7570(uint32_t a1)
{
    struct s_143ea7570_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ea7570_32 *)sub_140de04a0(((struct s_140604ec0_0 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0xc_32;
    }
    return v2;
}

int32_t sub_143ea75a0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144fd5f10(a1) == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        if ((uint8_t)sub_1413f4ab0(a1) == 0) {
            return sub_1401036c0(a1);
        }
        v1 = a1;
    }
    return v1;
}

uint64_t sub_143ea75e0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140b44d50_0 *v1;
    struct s_143ea75e0_32 *v2;
    uint64_t v3, v5, v6;
    struct s_142eb75f0_0 *v4;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[104];

    v1 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
    local_90 = 0;
    v2 = (struct s_143ea75e0_32 *)sub_140b44d50(v1, a1);
    local_88 = (uint64_t)v2;
    if (v2 == NULL) {
        return local_90;
    }
    if (a3 == 0) {
        local_90 = sub_140b1ee10(v2, a2, 0);
    } else {
        v3 = sub_143339ed0(a2, 0);
        if (v3 == 0) {
            v4 = (struct s_142eb75f0_0 *)v2->f0x10_64;
            *(uint32_u *)local_80 = a2;
            *(ptr_u *)&local_80[8] = &local_90;
            *(ptr_u *)&local_80[16] = &local_88;
            sub_143ea7740(v4, ((struct s_143bbfc30_0 *)(local_80)), v2->f0xc_32);
        } else {
            v5 = (uint64_t)&local_80[15] & 0xfffffffffffffff0;
            if (v5 != 0) {
                *(uint32_u *)v5 = a2;
                *(ptr_u *)(v5 + 8) = &local_90;
                *(ptr_u *)(v5 + 16) = v2;
            }
            *(ptr_u *)&local_80[80] = (void *)sub_143ea76e0;
            *(ptr_u *)&local_80[88] = (void *)sub_141b7b630;
            *(ptr_u *)&local_80[96] = (void *)sub_140004380;
            sub_142eb7360(v2, v3, ((uint64_t)(local_80)));
            v6 = *(uint64_u *)&local_80[96];
            if (v6 != 0) {
                ((fn_t)v6)(v5);
            }
        }
    }
    return local_90;
}

int32_t sub_143ea76e0(struct s_143ea76e0_0 *a1, struct s_143ea76e0_1 *a2, uint32_t a3)
{
    struct s_143ea76e0_32 *v1;
    struct s_143ea76e0_33 *v2;
    void *v3;

    v1 = (struct s_143ea76e0_32 *)sub_142eb6ca0(((void *)(a2->f0x8_64)), a2->f0x10_16, a1->f0x0_32, a3);
    if (v1 != NULL) {
        v2 = (struct s_143ea76e0_33 *)a1->f0x10_64;
        if ((uint8_t)sub_1410a1ad0(v2->f0x148_32, ((void *)(v2->f0x150_64)), ((char *)((void *)v1)) + 32) == 0) {
            v3 = (void *)a1->f0x8_64;
            *(uint64_u *)v3 = *(uint64_u *)v3 + v1->f0x18_64;
        }
    }
    return 1;
}

void sub_143ea7740(struct s_142eb75f0_0 *a1, struct s_143ea7740_1 *a2, uint32_t a3)
{
    struct s_143ea7740_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v12, *v14;
    uint64_t v7, v8, v9, v10;
    struct s_143ea7740_33 *v11;
    struct s_143ea7740_34 *v13;
    bool v16;

    v1 = (struct s_143ea7740_32 *)sub_142eb75f0(a1, a3);
    v2 = v1->f0x0_32;
    v4 = v2 << 4;
    v3 = (void *)v1->f0x8_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_1415a0a00_32 *)(*(ptr_u *)(((char *)(v3)) + v10 + 16)));
        if (v11 != NULL && (v12 = ((void *)(v11->f0x38_64)), *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8) == a2->f0x0_32)) {
            v13 = ((struct s_140c18350_32 *)(*(ptr_u *)a2->f0x10_64));
            if ((uint8_t)sub_1410a1ad0(v13->f0x148_32, ((void *)(v13->f0x150_64)), ((char *)((void *)v11)) + 32) != 0) {
                v14 = (void *)a2->f0x8_64;
                *(uint64_u *)v14 = *(uint64_u *)v14 + v11->f0x18_64;
            }
        }
        if (v5 == v4) {
            v15 = v4;
            goto continue_b20;
        }
        v15 = v5 + 1;
        for (;;) {
            v16 = v15 == v4;
            if (v15 >= v4) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf)))) goto continue_b20;
            v15 = v15 + 1;
        }
        v15 = v4;
    continue_b20:
        v10 = (uint64_t)(v15 >> 4) * 400 + (v15 & 0xf) * 24 + 16;
        v5 = v15;
    } while (v10 != v9);
    return;
}

int32_t sub_143ea7890(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143ea7890_3 *a4)
{
    struct s_143ea7890_32 *v1;
    struct s_143ea7890_33 *v2;
    struct s_143ea7890_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_143ea7890_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143ea7890_33 *)sub_140c38260(((struct s_1404dd080_0 *)(v1->f0x10_64)), a2);
    if (v2 == NULL) {
        return 0;
    }
    if ((int32_t)a3 < 0) {
        return 0;
    }
    if (v2->f0xec_32 - 5 > 1) {
        return 0;
    }
    v3 = (struct s_143ea7890_34 *)sub_14001cef0(v2);
    if (v3->f0xc_32 > a3) {
        v4 = v3->f0x10_64 + (uint64_t)a3 * 216;
        sub_141079700(((struct s_14007c4d0_32 *)(a4)), *(uint64_u *)v4, *(uint64_u *)(v4 + 8));
        sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)a4)) + 16)), *(uint64_u *)(v4 + 16), *(uint64_u *)(v4 + 24));
        v5 = *(uint64_u *)(v4 + 32);
        a4->f0x20_64 = v5;
        a4->f0x28_64 = v5 - *(uint64_u *)(v4 + 136);
        *(uint128_u *)(((char *)((void *)a4)) + 48) = *(uint128_u *)(v4 + 52);
        a4->f0x40_32 = *(uint8_t *)(v4 + 70);
        a4->f0x44_8 = *(uint8_t *)(v4 + 69) & 1;
        return 1;
    }
    return 0;
}

uint64_t sub_143ea7960(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3)
{
    struct s_143ea7960_32 *v1;
    struct s_143ea7960_33 *v2;
    uint8_t local_28[16];

    v1 = (struct s_143ea7960_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_28)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_28)));
    }
    if (*(uint64_u *)local_28 == 0 || *(uint64_u *)&local_28[8] == 0) {
        return 0;
    }
    v2 = (struct s_143ea7960_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_28)));
    if (v2 != NULL) {
        if (a3 != 0) {
            if ((uint8_t)sub_1410a1ad0(v1->f0x148_32, ((void *)(v1->f0x150_64)), local_28) != 0) {
                return 0;
            }
        }
        return v2->f0x18_64;
    }
    return 0;
}

uint64_t sub_143ea7a00(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14149e500_0 *v1;
    uint64_t v2;

    v1 = (struct s_14149e500_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_143338d40(a3)));
    }
    return sub_14149e500(v1, a2, v2);
}

int32_t sub_143ea7a50(uint32_t a1, struct s_1410ff7b0_0 *a2)
{
    struct s_143ea7a50_32 *v1;
    struct s_143ea7a50_33 *v2;
    uint64_t v3;
    uint8_t local_20[16];

    v1 = (struct s_143ea7a50_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_20)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_20)));
    }
    if (*(uint64_u *)local_20 == 0 || *(uint64_u *)&local_20[8] == 0) {
        return 0;
    }
    v2 = (struct s_143ea7a50_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_20)));
    if (v2 != NULL) {
        v3 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x44_8);
        return v3;
    }
    return 0;
}

int8_t sub_143ea7ad0(uint32_t a1, uint32_t a2, struct s_143ea7ad0_2 *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    void *v4, *v7;
    struct s_143ea7ad0_32 *v5;
    struct s_143ea7ad0_33 *v6;
    struct s_143ea7ad0_34 *v8;
    struct s_143ea7ad0_35 *v9;
    uint16_t v10;

    if (a1 > 4) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 7) + (v1 << 3);
    v3 = *(uint32_u *)(g_1498f7140 + v2);
    if (v3 == -1) {
        return 0;
    }
    if (*(uint32_u *)(g_1498f70c4 + v2) <= a2) {
        return 0;
    }
    v4 = *(ptr_u *)(g_1498f70c8 + v2);
    v5 = (struct s_143ea7ad0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_143ea7ad0_33 *)sub_145416470(((struct s_1404dd080_0 *)(v5->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)(v4)) + ((uint64_t)a2 << 4))));
    if (v6 == NULL) {
        return 0;
    }
    sub_141079700(((struct s_14007c4d0_32 *)(a3)), v6->f0x20_64, v6->f0x28_64);
    v7 = (void *)v6->f0x38_64;
    v8 = ((struct s_14007c4d0_32 *)(((char *)(v7)) + 8));
    a3->f0x10_32 = *(uint32_u *)(v7 != NULL ? (uint64_t)v8 : (uint64_t)&g_14671a1d0);
    v9 = (struct s_143ea7ad0_35 *)v6->f0x30_64;
    if (v9 != NULL) {
        v8 = ((struct s_14007c4d0_32 *)(((char *)((void *)a3)) + 20));
        sub_141079700(v8, v9->f0x20_64, v9->f0x28_64);
    }
    a3->f0x24_32 = v6->f0x40_32;
    a3->f0x28_8 = (uint8_t)sub_144da4370(((uint64_t)v8 & 0xffffffffffffff00) | v6->f0x44_8);
    a3->f0x30_64 = v6->f0x18_64;
    a3->f0x3c_8 = 0;
    if ((uint8_t)sub_1410a1ad0(v5->f0x148_32, ((void *)(v5->f0x150_64)), ((char *)((void *)v6)) + 32) != 0) {
        a3->f0x3c_8 = 1;
    }
    v10 = v6->f0x10_16;
    a3->f0x38_32 = v10;
    return 1;
}

void sub_143ea7c00(void *a1, uint32_t a2, struct s_1410ff7b0_0 *a3)
{
    struct s_143ea7c00_32 *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint8_t local_28[16];

    v1 = (struct s_143ea7c00_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2);
    if (v1 != NULL) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_28)), 0);
        if (a3 != NULL) {
            sub_1410ff7b0(a3, ((struct s_1405f0ff0_0 *)(local_28)));
        }
        if (*(uint64_u *)local_28 != 0 && *(uint64_u *)&local_28[8] != 0) {
            v2 = (struct s_143ea7c00_32 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_28)));
            if (v2 != NULL) {
                if (VCALL(v2, 7)(v2)   != 0) {
                    v3 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)a1 = 0;
                    if (v3 == 0) {
                        v4 = *(uint64_u *)&g_14abce1e8;
                        v5 = (uint64_t)a1 - v4;
                        if (((v5 > 0xffffff) | ((uint64_t)a1 < v4)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                        }
                    }
                    if ((uint8_t)sub_1419abd80(((void *)(VCALL(v2, 7)(v2))), a1) != 0) {
                        return;
                    }
                    if ((uint8_t)sub_1419abe50(((struct s_1419abe50_0 *)(VCALL(v2, 7)(v2))), a1) != 0) {
                        return;
                    }
                    if ((uint8_t)sub_1419ac020(((struct s_1419abe50_0 *)(VCALL(v2, 7)(v2))), a1) != 0) {
                        return;
                    }
                    if ((uint8_t)sub_1419ac230(((struct s_1419abe50_0 *)(VCALL(v2, 7)(v2))), a1) != 0) {
                        return;
                    }
                }
            }
        }
    }
    v6 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v6 != 0) {
        return;
    }
    v7 = *(uint64_u *)&g_14abce1e8;
    v8 = (uint64_t)a1 - v7;
    if (((v8 > 0xffffff) | ((uint64_t)a1 < v7)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
    return;
}

void sub_143ea7d70(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1406b19e0_16 *v3;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0x4f31c2d3) {
        v1 = ((char *)(a2)) + 8;
        v2 = strlen(v1);
        v3 = (struct s_1406b19e0_16 *)sub_1406b19e0(v1, (uint32_t)v2, 0);
        *(ptr_u *)a1 = v3;
        v4 = *(uint64_u *)&g_14abce178;
        if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)a1 - v5;
            if (((v6 > 0xffffff) | ((uint64_t)a1 < v5)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            }
        }
    }
    return;
}

uint64_t sub_143ea7e00(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143ea7e00_32 *v1;
    struct s_14544f0a0_0 *v2;
    void *v3;
    uint32_t local_14;

    v1 = (struct s_143ea7e00_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 != NULL) {
        v2 = (struct s_14544f0a0_0 *)v1->f0x10_64;
        local_14 = a2;
        v3 = (void *)sub_14544f0a0(v2, &local_14);
        if (v3 != NULL) {
            return VCALL(v3, 18)(v3, a3);
        }
    }
    return 0;
}

int32_t sub_143ea7e60(uint32_t a1)
{
    struct s_143ea7e60_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ea7e60_32 *)sub_140de04a0(((struct s_140604ec0_0 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x4_32;
    }
    return v2;
}

int32_t sub_143ea7e90(uint32_t a1, struct s_1410ff7b0_0 *a2, struct s_143ea7e90_2 *a3)
{
    struct s_143ea7e90_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_143ea7e90_33 *v4;
    void *v5;
    struct s_143ea7e90_34 *v6;
    struct s_143ea7e90_35 *v7;
    uint8_t local_38[16];

    v1 = (struct s_143ea7e90_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_38)));
    }
    v2 = (*(uint64_u *)&local_38[8] != 0) & (*(uint64_u *)local_38 != 0);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (struct s_143ea7e90_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_38)));
    if (a3 == NULL || v4 == NULL) {
        return 0;
    }
    sub_141079700(((struct s_14007c4d0_32 *)(a3)), v4->f0x20_64, v4->f0x28_64);
    v5 = (void *)v4->f0x38_64;
    v6 = ((struct s_14007c4d0_32 *)(((char *)(v5)) + 8));
    a3->f0x10_32 = *(uint32_u *)(v5 != NULL ? (uint64_t)v6 : (uint64_t)&g_14671a1d0);
    v7 = (struct s_143ea7e90_35 *)v4->f0x30_64;
    if (v7 != NULL) {
        v6 = ((struct s_14007c4d0_32 *)(((char *)((void *)a3)) + 20));
        sub_141079700(v6, v7->f0x20_64, v7->f0x28_64);
    }
    a3->f0x24_32 = v4->f0x40_32;
    a3->f0x28_8 = (uint8_t)sub_144da4370(((uint64_t)v6 & 0xffffffffffffff00) | v4->f0x44_8);
    a3->f0x30_64 = v4->f0x18_64;
    a3->f0x3c_8 = 0;
    if ((uint8_t)sub_1410a1ad0(v1->f0x148_32, ((void *)(v1->f0x150_64)), ((char *)((void *)v4)) + 32) != 0) {
        a3->f0x3c_8 = 1;
    }
    a3->f0x38_32 = v4->f0x10_16;
    return v3;
}

int8_t sub_143ea7fc0(uint32_t a1, struct s_1410ff7b0_0 *a2, uint32_t a3, struct s_143ea7fc0_3 *a4)
{
    struct s_143ea7fc0_32 *v1;
    struct s_143ea7fc0_33 *v2;
    struct s_143ea7fc0_34 *v3;
    void *v4;
    struct s_143ea7fc0_35 *v5;
    struct s_143ea7fc0_36 *v6;
    uint16_t v7;
    uint8_t local_30[16];

    v1 = (struct s_143ea7fc0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_30)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_30)));
    }
    if (*(uint64_u *)local_30 == 0 || *(uint64_u *)&local_30[8] == 0) {
        return 0;
    }
    v2 = (struct s_143ea7fc0_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_30)));
    if ((int32_t)a3 < 0 || v2 == NULL || a4 == NULL || v2->f0x10_16 <= a3) {
        return 0;
    }
    v3 = ((struct s_143ea7fc0_34 *)(*(ptr_u *)(v2->f0x8_64 + ((uint64_t)a3 << 3))));
    if (v3 == NULL) {
        return 0;
    }
    sub_141079700(((struct s_14007c4d0_32 *)(a4)), v3->f0x20_64, v3->f0x28_64);
    v4 = (void *)v3->f0x38_64;
    v5 = ((struct s_14007c4d0_32 *)(((char *)(v4)) + 8));
    a4->f0x10_32 = *(uint32_u *)(v4 != NULL ? (uint64_t)v5 : (uint64_t)&g_14671a1d0);
    v6 = (struct s_143ea7fc0_36 *)v3->f0x30_64;
    if (v6 != NULL) {
        v5 = ((struct s_14007c4d0_32 *)(((char *)((void *)a4)) + 20));
        sub_141079700(v5, v6->f0x20_64, v6->f0x28_64);
    }
    a4->f0x24_32 = v3->f0x40_32;
    a4->f0x28_8 = (uint8_t)sub_144da4370(((uint64_t)v5 & 0xffffffffffffff00) | v3->f0x44_8);
    a4->f0x30_64 = v3->f0x18_64;
    a4->f0x3c_8 = 0;
    if ((uint8_t)sub_1410a1ad0(v1->f0x148_32, ((void *)(v1->f0x150_64)), ((char *)((void *)v3)) + 32) != 0) {
        a4->f0x3c_8 = 1;
    }
    v7 = v3->f0x10_16;
    a4->f0x38_32 = v7;
    return 1;
}

int32_t sub_143ea8110(uint32_t a1, uint32_t a2)
{
    struct s_143ea8110_32 *v1;

    v1 = (struct s_143ea8110_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140c381f0(((struct s_1404dd080_0 *)(v1->f0x10_64)), a2);
}

uint64_t sub_143ea8150(struct s_143ea8150_0 *a1)
{
    uint64_t v1, v2;
    struct s_143ea8150_32 *v3;
    void *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143ea8150_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL) {
            v4 = (void *)sub_1450ab0d0(v3->f0x9c_32);
            if (v4 != NULL) {
                return VCALL(v4, 1)(v4);
            }
        }
    }
    return 0xffffffff;
}

int8_t sub_143ea81b0(uint32_t a1, struct s_1410ff7b0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_140d302c0_0 *v1;
    struct s_141079700_0 *v2;
    struct s_143ea81b0_32 *v3;
    uint8_t local_38[16];

    v1 = (struct s_140d302c0_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141079700_0 *)a5;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_38)));
    }
    v3 = (struct s_143ea81b0_32 *)sub_140d302c0(v1, a3, local_38, a4);
    if (((v2 == NULL) | (v3 == NULL)) == 0) {
        sub_141079700(v2, v3->f0x20_64, v3->f0x28_64);
        return 1;
    }
    return 0;
}

int32_t sub_143ea8250(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 4), 0)) {
        return 0xffffffff;
    }
    v1 = a1;
    return *(uint32_u *)(g_1498f7140 + ((v1 << 7) + (v1 << 3)));
}

int32_t sub_143ea8280(uint32_t a1, struct s_1410ff7b0_0 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_143ea8280_32 *v1;
    uint8_t v2;
    uint32_t v3, v10;
    struct s_143ea8280_33 *v4;
    uint16_t v5;
    struct s_143ea8280_34 *v6;
    void *v7, *v12;
    uint64_t v8, v9;
    struct s_143ea8280_35 *v11;
    struct s_143ea8280_36 *v13;
    struct s_143ea8280_37 *v14;
    uint8_t local_40[16];

    v1 = (struct s_143ea8280_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_40)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_40)));
    }
    v2 = (*(uint64_u *)&local_40[8] != 0) & (*(uint64_u *)local_40 != 0);
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    if (v2 != 1) {
        return v3;
    }
    v4 = (struct s_143ea8280_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_40)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x10_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_143ea8280_34 *)a5;
    v7 = (void *)v4->f0x8_64;
    v8 = (uint32_t)v5 << 3;
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((struct s_143ea8280_35 *)(*(ptr_u *)(((char *)(v7)) + v9)));
        if (v11->f0x40_32 != a3) goto continue_b10;
        if (v10 == a4) {
            sub_141079700(((struct s_14007c4d0_32 *)(v6)), v11->f0x20_64, v11->f0x28_64);
            v12 = (void *)v11->f0x38_64;
            v13 = ((struct s_14007c4d0_32 *)(((char *)(v12)) + 8));
            v6->f0x10_32 = *(uint32_u *)(v12 != NULL ? (uint64_t)v13 : (uint64_t)&g_14671a1d0);
            v14 = (struct s_143ea8280_37 *)v11->f0x30_64;
            if (v14 != NULL) {
                v13 = ((struct s_14007c4d0_32 *)(((char *)((void *)v6)) + 20));
                sub_141079700(v13, v14->f0x20_64, v14->f0x28_64);
            }
            v6->f0x24_32 = v11->f0x40_32;
            v6->f0x28_8 = (uint8_t)sub_144da4370(((uint64_t)v13 & 0xffffffffffffff00) | v11->f0x44_8);
            v6->f0x30_64 = v11->f0x18_64;
            v6->f0x3c_8 = 0;
            if ((uint8_t)sub_1410a1ad0(v1->f0x148_32, ((void *)(v1->f0x150_64)), ((char *)((void *)v11)) + 32) != 0) {
                v6->f0x3c_8 = 1;
            }
            v6->f0x38_32 = v11->f0x10_16;
            return v3;
        }
        v10 = v10 + 1;
    continue_b10:
        v9 = v9 + 8;
    } while (v8 != v9);
    return 0;
}

int32_t sub_143ea83f0(uint32_t a1, struct s_1410ff7b0_0 *a2, uint32_t a3)
{
    struct s_143ea83f0_32 *v1;
    struct s_143ea83f0_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v8;
    uint32_t v7;
    uint8_t local_30[16];

    v1 = (struct s_143ea83f0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_30)), 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_30)));
    }
    if (*(uint64_u *)local_30 == 0 || *(uint64_u *)&local_30[8] == 0) {
        return 0;
    }
    v2 = (struct s_143ea83f0_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_30)));
    if (v2 != NULL) {
        v3 = v2->f0x10_16;
        if (v3 == 0) {
            return 0;
        }
        v4 = (void *)v2->f0x8_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v6 + 8;
            v7 = v7 + (*(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 64) == a3);
            if (v5 == v8) {
                return v7;
            }
            v6 = v8;
        }
    }
    return 0;
}

void sub_143ea84a0(uint32_t a1, struct s_141079700_0 *a2)
{
    uint64_t v1;
    struct s_143ea84a0_32 *v2;

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (v1 != 0) {
        v2 = ((struct s_140066da0_32 *)(*(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112)));
        if (v2 != NULL) {
            sub_141079700(a2, v2->f0x20_64, v2->f0x28_64); return;
        }
    }
    return;
}

int32_t sub_143ea84f0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144fd5f10(a1) == 0), 1)) {
        v1 = 0xffffffff;
    } else {
        if ((uint8_t)sub_1413f4ab0(a1) != 0) {
            return sub_1401036c0(a1);
        }
        v1 = a1;
    }
    return v1;
}

int32_t sub_143ea8530(int32_t a1)
{
    uint32_t v1;
    struct s_143ea8530_32 *v2;

    if ((uint8_t)sub_1419111b0((uint32_t)a1) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_1401af780_32 *)(*(ptr_u *)(g_1498f7378 + ((int64_t)a1 << 4))));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0xec_32;
        }
    }
    return v1;
}

int8_t sub_143ea8570(uint32_t a1, uint32_t a2, struct s_143ea8570_2 *a3)
{
    struct s_143ea8570_32 *v1;
    struct s_143ea8570_33 *v2;
    struct s_143ea8570_34 *v3;
    uint32_t v4;

    v1 = (struct s_143ea8570_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 != NULL) {
        v2 = (struct s_143ea8570_33 *)sub_140c38260(((struct s_1404dd080_0 *)(v1->f0x10_64)), a2);
        if (v2 != NULL && v2->f0xec_32 - 5 <= 1) {
            v3 = (struct s_143ea8570_34 *)sub_14001cef0(v2);
            a3->f0x0_32 = v3->f0x4_32;
            a3->f0x4_32 = v3->f0xc_32;
            a3->f0x8_32 = v3->f0x2c_32;
            v4 = *(uint32_u *)(VCALL(v2, 13)(v2)   + 8);
            a3->f0xc_32 = v4;
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143ea85f0(uint32_t a1, uint32_t a2)
{
    struct s_143ea85f0_32 *v1;
    struct s_14544f0a0_0 *v2;
    struct s_143ea85f0_33 *v3;
    struct s_143ea85f0_34 *v4;
    uint32_t v5, v6, v12;
    uint64_t v7, v8, v10, v15, v18;
    void *v9, *v11, *v13;
    struct s_1451a42f0_0 *v14;
    struct s_140aeb590_16 *v16;
    uint8_t v17;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = (struct s_143ea85f0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14544f0a0_0 *)v1->f0x10_64;
    local_44 = a2;
    v3 = (struct s_143ea85f0_33 *)sub_14544f0a0(v2, &local_44);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, 0xa9cc1a47)   != 0), 0)) {
        return 0;
    }
    sub_144f61f00(&local_48);
    v4 = (struct s_143ea85f0_34 *)sub_144f61f30(local_48);
    local_50 = 0x77f7e723fe961bd2;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0xfe961bd2;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0 && v10 != 0x77f7e723fe961bd2) {
            v11 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
            } while (v10 != 0x77f7e723fe961bd2 && v10 != 0);
        }
        if (v10 != 0) {
            v12 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v12) break;
                v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_143ea86fa;
                if (v12 == v5) break;
                v14 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                if (v14 != NULL) goto L_b19;
                return 0;
            continue_143ea86fa:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v4->f0x270_64)), 0x77f7e723fe961bd2);
    if (v14 == NULL) {
        return 0;
    }
    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v4)) + 584)), ((struct s_1400155c0_1 *)(local_40)), &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v14;
    }
L_b19:
    v15 = VCALL(v3, 12)(v3);
    v16 = (struct s_140aeb590_16 *)sub_140aeb590(0, (uint32_t)v15, v14);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3, 0x61e068df)   == 0) {
        v17 = 0;
    } else {
        v17 = sub_1433397f0(((struct s_140067900_33 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 0x3188))), v3->f0x168_32) != 0;
    }
    if ((uint8_t)sub_143ea88e0(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_143ea8ae0(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_1420a0df0(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_143ea8f80(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_1419abb50(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if (v17 == 0) {
        v18 = sub_143ea9080(v3, v16);
    } else {
        if ((uint8_t)sub_143ea9140(v3, v16) != 0) {
            return (uint64_t)v16;
        }
        v18 = sub_143ea92f0(v3, v16);
    }
    if ((uint8_t)v18 != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_143ea9740(((struct s_143ea9740_0 *)(v3)), v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_143ea9830(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_143ea98f0(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_1420a0fd0(v3, v16) != 0) {
        return (uint64_t)v16;
    }
    if ((uint8_t)sub_143ea99b0(v3, v16) == 0) {
        if ((uint8_t)sub_143ea9be0(v3, v16) == 0) {
            if ((uint8_t)sub_143ea9da0(v3, v16) == 0) {
                v16 = (uint8_t)sub_143ea9f70(v3, v16) == 0 ? NULL : v16;
                return (uint64_t)v16;
            }
        }
    }
    return (uint64_t)v16;
}

int8_t sub_143ea88e0(struct s_143ea88e0_0 *a1, void *a2)
{
    void *v1, *v7, *v9, *v11, *v16;
    struct s_143ea88e0_32 *v2;
    uint32_t v3, v4, v10, v18;
    uint64_t v5, v6, v8, v14, v15, v20;
    struct s_1407cd470_1 *v12, *v13;
    bool v17;
    struct s_140e5eee0_0 *v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)a1->f0x0_64;
    local_78 = (uint64_t)a2;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 18))(a1, 0x34d4637e)   == 0) {
        return 0;
    }
    if (a1->f0x33c_32 == 0) {
        return 0;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_143ea88e0_32 *)sub_144f61f30(local_5c);
    local_68 = 0xd21b3990df027728;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xdf027728;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0xd21b3990df027728) {
            if (v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xd21b3990df027728);
            }
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143ea89cd;
                if (v10 == v3) break;
                v12 = (struct s_1407cd470_1 *)(uint64_t)v3;
                v13 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b20;
            continue_143ea89cd:
                v10 = v10 + 1;
            }
        }
    }
    v13 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xd21b3990df027728);
    if (v13 == NULL) {
        v12 = v13;
        v13 = NULL;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_140c27880)(((char *)((void *)v2)) + 584, local_58, &local_68,   &v12);
        if (*(uint8_t *)&local_58[16] == 1) {
            v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)local_58));
            *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v13;
        }
    }
L_b20:
    if (a1->f0x33c_32 == 0) {
        return 1;
    }
    v14 = 0;
    v15 = 0;
    do {
        sub_1407cd470(&local_70, v13);
        v16 = (void *)local_70;
        v17 = v16 == NULL;
        if (v17) {
            v18 = 0xffffffff;
        } else {
            v18 = (uint32_t)sub_145171ec0(((uint64_t)(v16)));
        }
        sub_1420a1190(((struct s_1420a1190_0 *)(((char *)(v16)) + 8)), ((struct s_1420a1190_1 *)(a1->f0x340_64 + v14)));
        v19 = (struct s_140e5eee0_0 *)local_78;
        *(ptr_u *)local_58 = v16;
        sub_140e5eee0(v19, local_58);
        if (!v17) {
            sub_145171ef0(v18);
        }
        v20 = a1->f0x33c_32;
        v15 = v15 + 1;
        v14 = v14 + 488;
    } while (v15 < v20);
    return 1;
}

int8_t sub_143ea8ae0(struct s_143ea8ae0_0 *a1, void *a2)
{
    void *v1, *v7, *v9, *v11, *v16, *v23, *v25, *v27, *v30;
    struct s_143ea8ae0_32 *v2;
    uint32_t v3, v4, v10, v15, v17, v19, v20, v26, v31, v37, v43;
    uint64_t v5, v6, v8, v12, v13, v21, v22, v24, v33, v34, v35, v38, v40, v41, v44, v46;
    struct s_143ea8ae0_33 *v14;
    struct s_143ea8ae0_34 *v18;
    struct s_1407cd470_1 *v28;
    struct s_143ea8ae0_35 *v29;
    struct s_143ea8ae0_36 *v32, *v39;
    bool v36;
    struct s_140e5eee0_0 *v42;
    struct s_140e5eee0_0 *v45;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[12];
    uint32_t local_84;
    uint8_t local_80[40];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_80[32] = a2;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v1, 18))(a1, 0x34d4637e)   == 0) {
        return 0;
    }
    if (a1->f0x33c_32 == 0) {
        return 0;
    }
    sub_144f61f00(local_58);
    v2 = (struct s_143ea8ae0_32 *)sub_144f61f30(*(uint32_u *)local_58);
    *(uint64_u *)local_90 = 0x885d520ee415c408;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xe415c408;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (__builtin_expect(!!(v8 != 0x885d520ee415c408), 0)) {
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0x885d520ee415c408);
            }
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143ea8bd0;
                if (v10 == v3) break;
                v12 = *(uint64_u *)(((char *)(v11)) + 8);
                local_a0 = v12;
                goto L_b20;
            continue_143ea8bd0:
                v10 = v10 + 1;
            }
        }
    }
    v12 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0x885d520ee415c408)));
    local_a0 = v12;
    if (v12 == 0) {
        local_a0 = 0;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_140c27880)(((char *)((void *)v2)) + 584, local_80, local_90,   &v12);
        if (*(uint8_t *)&local_80[16] == 1) {
            v12 = *(uint64_u *)local_80;
            *(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = local_a0;
        }
    }
L_b20:
    if (a1->f0x33c_32 == 0) {
        return 1;
    }
    *(ptr_u *)&local_80[24] = a1;
    v13 = 0;
    do {
        sub_1407cd470(&local_48, ((struct s_1407cd470_1 *)(local_a0)));
        v14 = (struct s_143ea8ae0_33 *)local_48;
        if (v14 == NULL) {
            v15 = 0xffffffff;
        } else {
            v15 = (uint32_t)sub_145171ec0(((uint64_t)(v14)));
        }
        v16 = (void *)(a1->f0x340_64 + v13 * 488);
        sub_1420a1190(((struct s_1420a1190_0 *)(((char *)((void *)v14)) + 8)), ((struct s_1420a1190_1 *)(v16)));
        v17 = *(uint32_u *)(((char *)(v16)) + 64);
        local_98 = (uint64_t)v14;
        v14->f0x58_32 = v17;
        sub_144f61f00(&local_84);
        v18 = (struct s_143ea8ae0_34 *)sub_144f61f30(local_84);
        *(uint64_u *)local_90 = 0x58ed84b70d8370a;
        v19 = v18->f0x248_32;
        if (v19 != 0) {
            v20 = v19 - 1;
            v21 = v18->f0x250_64;
            v22 = v20 & 0x70d8370a;
            v23 = (void *)(v21 + (v22 << 4));
            v24 = *(uint64_u *)v23;
            if (v24 != 0 && v24 != 0x58ed84b70d8370a) {
                v25 = (void *)(v21 + 16);
                do {
                    v22 = (uint32_t)(((v22 << 4) + (uint64_t)v25 - v21) >> 4) & v20;
                    v23 = (void *)(v21 + (v22 << 4));
                    v24 = *(uint64_u *)v23;
                } while (v24 != 0x58ed84b70d8370a && v24 != 0);
            }
            if (v24 != 0) {
                v26 = ((uint64_t)v23 - v21) >> 4;
                for (;;) {
                    if (v19 == v26) break;
                    v27 = (void *)(v21 + ((uint64_t)v26 << 4));
                    if (*(uint64_u *)v27 == 0) goto continue_143ea8d6d;
                    if (v26 == v19) break;
                    v28 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v27)) + 8)));
                    if (v28 != NULL) goto L_b41;
                    goto L_b59;
                continue_143ea8d6d:
                    v26 = v26 + 1;
                }
            }
        }
        v28 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v18->f0x270_64)), 0x58ed84b70d8370a);
        if (v28 != NULL) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v18)) + 584)), ((struct s_1400155c0_1 *)(local_80)), local_90);
            if (*(uint8_t *)&local_80[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v28;
            }
        L_b41:
            v29 = (struct s_143ea8ae0_35 *)local_98;
            v30 = ((char *)(v16)) + 76;
            v31 = *(uint32_u *)v30;
            *(uint64_u *)&local_58[8] = v13;
            v32 = (struct s_143ea8ae0_36 *)v29->f0x50_64;
            *(uint32_u *)&local_90[8] = v15;
            if (v32 == NULL || v32->f0xc_32 < v31) {
                sub_1414a2360(((char *)((void *)v29)) + 80, ((uint64_t)(sub_140aeb590(v31, v31, ((struct s_1408f6da0_32 *)(v28))))));
                v32 = (struct s_143ea8ae0_36 *)v29->f0x50_64;
            } else {
                v32->f0x8_32 = v31;
            }
            v29->f0x50_64 = (uint64_t)v32;
            if (v32 != NULL && *(uint32_u *)v30 != 0) {
                v33 = 0;
                v34 = 0;
                do {
                    sub_1407cd470(local_58, v28);
                    v35 = *(uint64_u *)local_58;
                    v36 = v35 == 0;
                    if (v36) {
                        v37 = 0xffffffff;
                    } else {
                        v37 = (uint32_t)sub_145171ec0(v35);
                    }
                    sub_143eab750(((struct s_143eab750_0 *)(v35 + 8)), ((struct s_143eab750_1 *)(*(uint64_u *)(((char *)(v16)) + 80) + v33)));
                    v38 = *(uint64_u *)&g_14abce178;
                    v39 = (struct s_143ea8ae0_36 *)v29->f0x50_64;
                    *(uint64_u *)local_80 = v35;
                    if (((v38 + 0x1fffff >= v35) & (v38 <= v35)) == 1) {
                        v40 = *(uint64_u *)&g_14abce1e8;
                        v41 = (uint64_t)local_80 - v40;
                        if (((v41 > 0xffffff) | ((uint64_t)local_80 < v40)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
                        }
                    }
                    sub_1453c7f30(v39, (uint32_t)v34, local_80);
                    if (!v36) {
                        sub_145171ef0(v37);
                    }
                    v34 = v34 + 1;
                    v33 = v33 + 88;
                } while (v34 < *(uint32_u *)v30);
            }
            v42 = ((struct s_1406b19e0_16 *)(*(ptr_u *)&local_80[32]));
            *(uint64_u *)local_80 = local_98;
            sub_140e5eee0(v42, local_80);
            v43 = *(uint32_u *)&local_90[8];
            a1 = ((struct s_1419abb50_0 *)(*(ptr_u *)&local_80[24]));
            v13 = *(uint64_u *)&local_58[8];
            sub_145171ef0(v43);
            goto continue_b61;
        }
    L_b59:
        v44 = local_98;
        v45 = ((struct s_1406b19e0_16 *)(*(ptr_u *)&local_80[32]));
        *(uint64_u *)local_80 = v44;
        sub_140e5eee0(v45, local_80);
        a1 = ((struct s_1419abb50_0 *)(*(ptr_u *)&local_80[24]));
        if (v44 != 0) {
            sub_145171ef0(v15);
        }
    continue_b61:
        v46 = a1->f0x33c_32;
        v13 = v13 + 1;
    } while (v13 < v46);
    return 1;
}

uint64_t sub_143ea8f80(struct s_143ea8f80_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1;
    struct s_143ea8f80_32 *v2;
    uint32_t v3;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = VCALL(a1, 18)(a1, 0xb5ae6c17);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    sub_144f61f00(local_38);
    sub_1407cd470(&local_30, ((struct s_1407cd470_1 *)(sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0x9d558bedbaf47087, 1))));
    v2 = (struct s_143ea8f80_32 *)local_30;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v2->f0x8_32 = a1->f0x160_32;
    v2->f0xc_64 = a1->f0x158_64;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 20)), a1->f0x168_64, a1->f0x170_64);
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 36)), a1->f0x178_64, a1->f0x180_64);
    v2->f0x34_32 = a1->f0x194_32;
    v2->f0x38_64 = a1->f0x188_64;
    *(ptr_u *)local_38 = v2;
    sub_140e5eee0(a2, local_38);
    sub_145171ef0(v3);
    return (uint32_t)v1;
}

uint64_t sub_143ea9080(void *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    uint32_t v4;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = VCALL(a1, 18)(a1, 0x61e068df);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    sub_144f61f00(local_38);
    sub_1407cd470(&local_30, ((struct s_1407cd470_1 *)(sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0x9b813a27962797a4, 1))));
    v2 = (void *)local_30;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    sub_143eab490(((struct s_143eab490_0 *)(((char *)(v2)) + 8)), ((struct s_143eab490_1 *)(((char *)(a1)) + 336)));
    *(ptr_u *)local_38 = v2;
    sub_140e5eee0(a2, local_38);
    v1 = (uint32_t)v1;
    if (!v3) {
        sub_145171ef0(v4);
    }
    return v1;
}

int32_t sub_143ea9140(void *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_143ea9140_32 *v2;
    uint32_t v3, v4, v10, v15;
    void *v7, *v9, *v11, *v13;
    struct s_1407cd470_1 *v12;
    bool v14;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = VCALL(a1, 18)(a1, 0x61e068df);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_143ea9140_32 *)sub_144f61f30(local_5c);
    local_68 = 0x69a0a6591f2f2000;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x1f2f2000;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x69a0a6591f2f2000) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x69a0a6591f2f2000 && v8 != 0);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143ea921f;
                if (v10 == v3) break;
                v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b18;
            continue_143ea921f:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0x69a0a6591f2f2000);
    if (v12 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_58)), &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b18:
    sub_1407cd470(&local_40, v12);
    v13 = (void *)local_40;
    v14 = v13 == NULL;
    if (v14) {
        v15 = 0xffffffff;
    } else {
        v15 = (uint32_t)sub_145171ec0(((uint64_t)(v13)));
    }
    sub_143eaa6d0(((struct s_143eaa6d0_0 *)(((char *)(v13)) + 8)), ((struct s_143eaa6d0_1 *)(((char *)(a1)) + 336)));
    *(ptr_u *)local_58 = v13;
    sub_140e5eee0(a2, local_58);
    if (!v14) {
        sub_145171ef0(v15);
    }
    return v1;
}

int32_t sub_143ea92f0(struct s_143ea92f0_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v2, v6, v7, v9, v20, v21, v23, v32, v33, v34, v37, v39, v40;
    struct s_143ea92f0_32 *v3;
    uint32_t v4, v5, v11, v16, v18, v19, v25, v29, v31, v36;
    void *v8, *v10, *v12, *v22, *v24, *v26;
    struct s_1407cd470_1 *v13;
    struct s_143ea92f0_33 *v14;
    bool v15, v35;
    struct s_143ea92f0_35 *v17;
    struct s_1407cd470_1 *v27;
    struct s_143ea92f0_34 *v28;
    struct s_143ea92f0_36 *v30, *v38;
    struct s_140e5eee0_0 *v41;
    uint8_t local_91;
    uint8_t local_90[16];
    uint8_t local_80[17];
    uint8_t local_68[24];
    uint32_t local_4c;
    uint64_t local_48;

    v1 = VCALL(a1, 18)(a1, 0x61e068df);
    v2 = (uint32_t)v1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v2;
    }
    sub_144f61f00(local_68);
    v3 = (struct s_143ea92f0_32 *)sub_144f61f30(*(uint32_u *)local_68);
    *(uint64_u *)local_90 = 0xf6d4fcb9b1a6f05f;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0xb1a6f05f;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0xf6d4fcb9b1a6f05f) {
            if (v9 != 0) {
                v10 = (void *)(v6 + 16);
                do {
                    v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                    v8 = (void *)(v6 + (v7 << 4));
                    v9 = *(uint64_u *)v8;
                } while (v9 != 0 && v9 != 0xf6d4fcb9b1a6f05f);
            }
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_143ea93d0;
                if (v11 == v4) break;
                v13 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                goto L_b18;
            continue_143ea93d0:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v3->f0x270_64)), 0xf6d4fcb9b1a6f05f);
    if (v13 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v3)) + 584)), ((struct s_1400155c0_1 *)(local_80)), local_90);
        if (*(uint8_t *)&local_80[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v13;
        }
    }
L_b18:
    sub_1407cd470(&local_48, v13);
    v14 = (struct s_143ea92f0_33 *)local_48;
    v15 = v14 == NULL;
    if (v15) {
        v16 = 0xffffffff;
    } else {
        v16 = (uint32_t)sub_145171ec0(((uint64_t)(v14)));
    }
    sub_143eaa6d0(((struct s_143eaa6d0_0 *)(((char *)((void *)v14)) + 8)), ((struct s_143eaa6d0_1 *)(((char *)((void *)a1)) + 336)));
    if (a1->f0x30c_32 != 0) {
        v14->f0x50_32 = *(uint32_u *)(a1->f0x310_64 + 8);
        sub_144f61f00(&local_4c);
        v17 = (struct s_143ea92f0_35 *)sub_144f61f30(local_4c);
        *(uint64_u *)local_90 = 0x6c8cea5d167f1958;
        v18 = v17->f0x248_32;
        if (v18 != 0) {
            v19 = v18 - 1;
            v20 = v17->f0x250_64;
            v21 = v19 & 0x167f1958;
            v22 = (void *)(v20 + (v21 << 4));
            v23 = *(uint64_u *)v22;
            if (v23 != 0 && v23 != 0x6c8cea5d167f1958) {
                v24 = (void *)(v20 + 16);
                do {
                    v21 = (uint32_t)(((v21 << 4) + (uint64_t)v24 - v20) >> 4) & v19;
                    v22 = (void *)(v20 + (v21 << 4));
                    v23 = *(uint64_u *)v22;
                } while (v23 != 0x6c8cea5d167f1958 && v23 != 0);
            }
            if (v23 != 0) {
                v25 = ((uint64_t)v22 - v20) >> 4;
                for (;;) {
                    if (v18 == v25) break;
                    v26 = (void *)(v20 + ((uint64_t)v25 << 4));
                    if (*(uint64_u *)v26 == 0) goto continue_143ea9532;
                    if (v25 == v18) break;
                    v27 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v26)) + 8)));
                    if (v27 != NULL) goto L_b38;
                    goto L_b57;
                continue_143ea9532:
                    v25 = v25 + 1;
                }
            }
        }
        v27 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v17->f0x270_64)), 0x6c8cea5d167f1958);
        if (v27 == NULL) goto L_b57;
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v17)) + 584)), ((struct s_1400155c0_1 *)(local_80)), local_90);
        if (*(uint8_t *)&local_80[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_80 + ((uint64_t)*(uint32_u *)&local_80[12] << 4) + 8) = v27;
        }
    L_b38:
        v28 = (struct s_143ea92f0_34 *)a1->f0x310_64;
        *(uint32_u *)&local_90[12] = v16;
        *(ptr_u *)&local_68[16] = a2;
        local_91 = v1;
        *(ptr_u *)&local_68[8] = v14;
        v29 = v28->f0x14_32;
        v30 = (struct s_143ea92f0_36 *)v14->f0x48_64;
        if (v30 == NULL || v30->f0xc_32 < v29) {
            sub_1414a2360(((char *)((void *)v14)) + 72, ((uint64_t)(sub_140aeb590(v29, v29, ((struct s_1408f6da0_32 *)(v27))))));
            if (v14->f0x48_64 == 0) goto L_b54;
            v31 = *(uint32_u *)(a1->f0x310_64 + 20);
        } else {
            v30->f0x8_32 = v29;
            v14->f0x48_64 = (uint64_t)v30;
            v31 = v29;
        }
        if (v31 != 0) {
            v32 = 0;
            v33 = 0;
            do {
                sub_1407cd470(local_68, v27);
                v34 = *(uint64_u *)local_68;
                v35 = v34 == 0;
                if (v35) {
                    v36 = 0xffffffff;
                } else {
                    v36 = (uint32_t)sub_145171ec0(v34);
                }
                sub_143eab070(((struct s_140003730_35 *)(v34 + 8)), ((struct s_143eab070_1 *)(*(uint64_u *)(a1->f0x310_64 + 24) + v32)));
                v37 = *(uint64_u *)&g_14abce178;
                v38 = (struct s_143ea92f0_36 *)v14->f0x48_64;
                *(uint64_u *)local_80 = v34;
                if (((v37 + 0x1fffff >= v34) & (v37 <= v34)) == 1) {
                    v39 = *(uint64_u *)&g_14abce1e8;
                    v40 = (uint64_t)local_80 - v39;
                    if (((v40 > 0xffffff) | ((uint64_t)local_80 < v39)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                    }
                }
                sub_1453c7f30(v38, (uint32_t)v33, local_80);
                if (!v35) {
                    sub_145171ef0(v36);
                }
                v33 = v33 + 1;
                v32 = v32 + 104;
            } while (v33 < *(uint32_u *)(a1->f0x310_64 + 20));
            v2 = (uint64_t)local_80;
        }
    L_b54:
        v41 = ((struct s_1406b19e0_16 *)(*(ptr_u *)&local_68[16]));
        *(uint64_u *)local_80 = *(uint64_u *)&local_68[8];
        sub_140e5eee0(v41, local_80);
        v16 = *(uint32_u *)&local_90[12];
        v2 = (v2 & 0xffffffffffffff00) | local_91;
        sub_145171ef0(v16);
        return v2;
    }
L_b57:
    *(ptr_u *)local_80 = v14;
    sub_140e5eee0(a2, local_80);
    if (!v15) {
        sub_145171ef0(v16);
    }
    return v2;
}

uint64_t sub_143ea9740(struct s_143ea9740_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1;
    struct s_143ea9740_32 *v2;
    uint32_t v3;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = VCALL(a1, 18)(a1, 0x76529583);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    sub_144f61f00(local_38);
    sub_1407cd470(&local_30, ((struct s_1407cd470_1 *)(sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0xef1c886300b87cd0, 1))));
    v2 = (struct s_143ea9740_32 *)local_30;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    v2->f0x8_32 = a1->f0x160_32;
    v2->f0x10_32 = a1->f0x15c_32;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)v2)) + 20)), a1->f0x168_64, a1->f0x170_64);
    v2->f0x24_32 = a1->f0x180_32;
    v2->f0x28_32 = a1->f0x178_32;
    v2->f0x2c_64 = a1->f0x184_64;
    v2->f0xc_32 = a1->f0x18c_32;
    *(ptr_u *)local_38 = v2;
    sub_140e5eee0(a2, local_38);
    sub_145171ef0(v3);
    return (uint32_t)v1;
}

uint64_t sub_143ea9830(void *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    uint32_t v4;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = VCALL(a1, 18)(a1, 0xc2ed5a52);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    sub_144f61f00(local_38);
    sub_1407cd470(&local_30, ((struct s_1407cd470_1 *)(sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0x23d1470118d0f6ad, 1))));
    v2 = (void *)local_30;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    sub_143eaa4e0(((struct s_143eaa4e0_0 *)(((char *)(v2)) + 8)), ((struct s_143eaa4e0_1 *)(((char *)(a1)) + 336)));
    *(ptr_u *)local_38 = v2;
    sub_140e5eee0(a2, local_38);
    v1 = (uint32_t)v1;
    if (!v3) {
        sub_145171ef0(v4);
    }
    return v1;
}

uint64_t sub_143ea98f0(void *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    uint32_t v4;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = VCALL(a1, 18)(a1, 0xc35da6e);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    sub_144f61f00(local_38);
    sub_1407cd470(&local_30, ((struct s_1407cd470_1 *)(sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0x447d103c1b7c54, 1))));
    v2 = (void *)local_30;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_145171ec0(((uint64_t)(v2)));
    }
    sub_143eaa130(((struct s_143eaa130_0 *)(((char *)(v2)) + 8)), ((struct s_143eaa130_1 *)(((char *)(a1)) + 336)));
    *(ptr_u *)local_38 = v2;
    sub_140e5eee0(a2, local_38);
    v1 = (uint32_t)v1;
    if (!v3) {
        sub_145171ef0(v4);
    }
    return v1;
}

uint64_t sub_143ea99b0(struct s_143ea99b0_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v5, v6, v8, v16;
    struct s_143ea99b0_32 *v2;
    uint32_t v3, v4, v10, v14, v15, v18, v19;
    void *v7, *v9, *v11, *v20;
    struct s_1407cd470_1 *v12;
    struct s_143ea99b0_33 *v13;
    struct s_143ea99b0_34 *v17;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = VCALL(a1, 18)(a1, 0x97039a97);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_143ea99b0_32 *)sub_144f61f30(local_5c);
    local_68 = 0xdb10a670f91146ad;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xf91146ad;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0xdb10a670f91146ad) {
            if (v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xdb10a670f91146ad);
            }
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143ea9a8f;
                if (v10 == v3) break;
                v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b18;
            continue_143ea9a8f:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xdb10a670f91146ad);
    if (v12 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_58)), &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b18:
    sub_1407cd470(&local_40, v12);
    v13 = (struct s_143ea99b0_33 *)local_40;
    if (v13 == NULL) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(((uint64_t)(v13)));
    }
    v13->f0x8_32 = a1->f0x160_32;
    v13->f0xc_64 = a1->f0x158_64;
    v13->f0x14_32 = a1->f0x168_32;
    v15 = a1->f0x16c_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 != NULL) {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) == v15 >> 22) {
                v19 = v17->f0x30_32;
                if ((v18 & v19) == v19) {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)v13)) + 24)), 2);
                    }
                }
            }
        }
    }
    *(ptr_u *)local_58 = v13;
    sub_140e5eee0(a2, local_58);
    sub_145171ef0(v14);
    return (uint32_t)v1;
}

uint64_t sub_143ea9be0(struct s_143ea9be0_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_143ea9be0_32 *v2;
    uint32_t v3, v4, v10, v14;
    void *v7, *v9, *v11;
    struct s_1407cd470_1 *v12;
    struct s_143ea9be0_33 *v13;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = VCALL(a1, 18)(a1, 0x1d458290);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_143ea9be0_32 *)sub_144f61f30(local_5c);
    local_68 = 0xef19880eef924850;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0xef924850;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0xef19880eef924850) {
            if (v8 != 0) {
                v9 = (void *)(v5 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xef19880eef924850);
            }
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143ea9cbf;
                if (v10 == v3) break;
                v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b18;
            continue_143ea9cbf:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xef19880eef924850);
    if (v12 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_58)), &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b18:
    sub_1407cd470(&local_40, v12);
    v13 = (struct s_143ea9be0_33 *)local_40;
    if (v13 == NULL) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(((uint64_t)(v13)));
    }
    v13->f0x8_32 = a1->f0x160_32;
    v13->f0xc_64 = a1->f0x158_64;
    v13->f0x14_32 = a1->f0x168_32;
    *(ptr_u *)local_58 = v13;
    sub_140e5eee0(a2, local_58);
    sub_145171ef0(v14);
    return (uint32_t)v1;
}

uint64_t sub_143ea9da0(struct s_143ea9da0_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_143ea9da0_32 *v2;
    uint32_t v3, v4, v10, v14;
    void *v7, *v9, *v11;
    struct s_1407cd470_1 *v12;
    struct s_143ea9da0_33 *v13;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = VCALL(a1, 18)(a1, 0xf42d568a);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_143ea9da0_32 *)sub_144f61f30(local_5c);
    local_68 = 0x67546c13f77c635;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x3f77c635;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x67546c13f77c635) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x67546c13f77c635 && v8 != 0);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143ea9e7f;
                if (v10 == v3) break;
                v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b18;
            continue_143ea9e7f:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0x67546c13f77c635);
    if (v12 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_58)), &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b18:
    sub_1407cd470(&local_40, v12);
    v13 = (struct s_143ea9da0_33 *)local_40;
    if (v13 == NULL) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(((uint64_t)(v13)));
    }
    v13->f0x8_32 = a1->f0x160_32;
    v13->f0xc_64 = a1->f0x158_64;
    sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)v13)) + 20)), a1->f0x168_64, a1->f0x170_64);
    *(ptr_u *)local_58 = v13;
    sub_140e5eee0(a2, local_58);
    sub_145171ef0(v14);
    return (uint32_t)v1;
}

uint64_t sub_143ea9f70(struct s_143ea9f70_0 *a1, struct s_140e5eee0_0 *a2)
{
    uint64_t v1, v5, v6, v8;
    struct s_143ea9f70_32 *v2;
    uint32_t v3, v4, v10, v14;
    void *v7, *v9, *v11;
    struct s_1407cd470_1 *v12;
    struct s_143ea9f70_33 *v13;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];
    uint64_t local_40;

    v1 = VCALL(a1, 18)(a1, 0x55565cd5);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f61f00(&local_5c);
    v2 = (struct s_143ea9f70_32 *)sub_144f61f30(local_5c);
    local_68 = 0x19d267ee7039f9de;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x7039f9de;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x19d267ee7039f9de) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x19d267ee7039f9de && v8 != 0);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143eaa04f;
                if (v10 == v3) break;
                v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                goto L_b18;
            continue_143eaa04f:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0x19d267ee7039f9de);
    if (v12 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_58)), &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
        }
    }
L_b18:
    sub_1407cd470(&local_40, v12);
    v13 = (struct s_143ea9f70_33 *)local_40;
    if (v13 == NULL) {
        v14 = 0xffffffff;
    } else {
        v14 = (uint32_t)sub_145171ec0(((uint64_t)(v13)));
    }
    v13->f0x8_32 = a1->f0x160_32;
    v13->f0xc_64 = a1->f0x158_64;
    v13->f0x14_32 = a1->f0x168_32;
    *(ptr_u *)local_58 = v13;
    sub_140e5eee0(a2, local_58);
    sub_145171ef0(v14);
    return (uint32_t)v1;
}

void sub_143eaa130(struct s_143eaa130_0 *a1, struct s_143eaa130_1 *a2)
{
    struct s_143eaa130_32 *v1;
    uint32_t v2, v3, v9, v12;
    uint64_t v4, v5, v7, v15, v16;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143eaa130_33 *v13, *v14;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_32 = a2->f0x10_32;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = v_shuffle64x2(*(uint128_u *)(((char *)((void *)a2)) + 8), *(uint128_u *)(((char *)((void *)a2)) + 24), 0, 2);
    a1->f0x14_32 = a2->f0x20_32;
    sub_144f61f00(&local_44);
    v1 = (struct s_143eaa130_32 *)sub_144f61f30(local_44);
    local_50 = 0xfd5a4e5d749bd6e3;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x749bd6e3;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfd5a4e5d749bd6e3) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfd5a4e5d749bd6e3);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eaa20e;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v11 != NULL) goto L_b16;
                goto L_b21;
            continue_143eaa20e:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xfd5a4e5d749bd6e3);
    if (v11 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_40)), &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = a2->f0x2c_32;
        v13 = (struct s_143eaa130_33 *)a1->f0x18_64;
        if (v13 == NULL || v13->f0xc_32 < v12) {
            sub_1414a2360(((char *)((void *)a1)) + 24, ((uint64_t)(sub_140aeb590(v12, v12, v11))));
            v13 = (struct s_143eaa130_33 *)a1->f0x18_64;
        } else {
            v13->f0x8_32 = v12;
        }
        a1->f0x18_64 = (uint64_t)v13;
    }
L_b21:
    v14 = (struct s_143eaa130_33 *)a1->f0x18_64;
    if (v14 == NULL || v14->f0x8_32 == 0) {
        return;
    }
    if (a2->f0x2c_32 != 0) {
        v15 = 1;
        v16 = 0;
        for (;;) {
            sub_143eaa310(((struct s_143eaa310_0 *)(((char *)((void *)v14)) + (uint32_t)(v15 - 1) * v14->f0x10_32 + 40)), ((struct s_1401808c0_33 *)(a2->f0x30_64 + v16)));
            v14 = (struct s_143eaa130_33 *)a1->f0x18_64;
            if (v15 >= v14->f0x8_32) break;
            if (v15 < a2->f0x2c_32) {
                v15 = v15 + 1;
                v16 = v16 + 24;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143eaa310(struct s_143eaa310_0 *a1, struct s_143eaa310_1 *a2)
{
    struct s_143eaa310_32 *v1;
    uint32_t v2, v3, v9, v12;
    uint64_t v4, v5, v7, v15, v16, v17;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143eaa310_33 *v13, *v14;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_32 = a2->f0x0_32;
    sub_144f61f00(&local_44);
    v1 = (struct s_143eaa310_32 *)sub_144f61f30(local_44);
    local_50 = 0x3f824810dff909eb;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xdff909eb;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x3f824810dff909eb) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x3f824810dff909eb && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eaa3d7;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v11 != NULL) goto L_b16;
                goto L_b21;
            continue_143eaa3d7:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x3f824810dff909eb);
    if (v11 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_40)), &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = a2->f0xc_32;
        v13 = (struct s_143eaa310_33 *)a1->f0x8_64;
        if (v13 == NULL || v13->f0xc_32 < v12) {
            sub_1414a2360(((char *)((void *)a1)) + 8, ((uint64_t)(sub_140aeb590(v12, v12, v11))));
            v13 = (struct s_143eaa310_33 *)a1->f0x8_64;
        } else {
            v13->f0x8_32 = v12;
        }
        a1->f0x8_64 = (uint64_t)v13;
    }
L_b21:
    v14 = (struct s_143eaa310_33 *)a1->f0x8_64;
    if (v14 == NULL || v14->f0x8_32 == 0) {
        return;
    }
    if ((int32_t)a2->f0xc_32 >= 1) {
        v15 = 1;
        v16 = 8;
        for (;;) {
            v17 = a2->f0x10_64 + v16;
            sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)v14)) + (uint32_t)(v15 - 1) * v14->f0x10_32 + 40)), *(uint64_u *)(v17 - 8), *(uint64_u *)v17);
            v14 = (struct s_143eaa310_33 *)a1->f0x8_64;
            if (v15 >= v14->f0x8_32) break;
            if ((int64_t)v15 < (int32_t)a2->f0xc_32) {
                v15 = v15 + 1;
                v16 = v16 + 16;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143eaa4e0(struct s_143eaa4e0_0 *a1, struct s_143eaa4e0_1 *a2)
{
    struct s_143eaa4e0_32 *v1;
    uint32_t v2, v3, v9, v12;
    uint64_t v4, v5, v7, v15, v16;
    void *v6, *v8, *v10;
    struct s_1451a42f0_0 *v11;
    struct s_143eaa4e0_33 *v13, *v14;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x4_64 = a2->f0x8_64;
    a1->f0xc_32 = a2->f0x18_32;
    a1->f0x10_32 = a2->f0x20_32;
    a1->f0x14_32 = a2->f0x1c_32;
    sub_144f61f00(&local_44);
    v1 = (struct s_143eaa4e0_32 *)sub_144f61f30(local_44);
    local_50 = 0xfd5a4e5d749bd6e3;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x749bd6e3;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xfd5a4e5d749bd6e3) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xfd5a4e5d749bd6e3);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143eaa5c3;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v11 != NULL) goto L_b16;
                goto L_b21;
            continue_143eaa5c3:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xfd5a4e5d749bd6e3);
    if (v11 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_40)), &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
        }
    L_b16:
        v12 = a2->f0x2c_32;
        v13 = (struct s_143eaa4e0_33 *)a1->f0x18_64;
        if (v13 == NULL || v13->f0xc_32 < v12) {
            sub_1414a2360(((char *)((void *)a1)) + 24, ((uint64_t)(sub_140aeb590(v12, v12, v11))));
            v13 = (struct s_143eaa4e0_33 *)a1->f0x18_64;
        } else {
            v13->f0x8_32 = v12;
        }
        a1->f0x18_64 = (uint64_t)v13;
    }
L_b21:
    v14 = (struct s_143eaa4e0_33 *)a1->f0x18_64;
    if (v14 == NULL || v14->f0x8_32 == 0) {
        return;
    }
    if (a2->f0x2c_32 != 0) {
        v15 = 1;
        v16 = 0;
        for (;;) {
            sub_143eaa310(((struct s_143eaa310_0 *)(((char *)((void *)v14)) + (uint32_t)(v15 - 1) * v14->f0x10_32 + 40)), ((struct s_1401808c0_33 *)(a2->f0x30_64 + v16)));
            v14 = (struct s_143eaa4e0_33 *)a1->f0x18_64;
            if (v15 >= v14->f0x8_32) break;
            if (v15 < a2->f0x2c_32) {
                v15 = v15 + 1;
                v16 = v16 + 24;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143eaa6d0(struct s_143eaa6d0_0 *a1, struct s_143eaa6d0_1 *a2)
{
    uint64_t v1, v5, v6, v8, v17, v19, v23, v24, v26, v37, v38, v39, v44, v45, v47, v59, v64, v65, v67,
        v75, v76, v80, v81, v83, v91, v92, v93;
    struct s_143eaa6d0_32 *v2;
    uint32_t v3, v4, v10, v13, v16, v21, v22, v28, v31, v42, v43, v49, v52, v55, v56, v58, v62, v63, v69,
        v72, v78, v79, v85, v88;
    void *v7, *v9, *v11, *v18, *v25, *v27, *v29, *v32, *v34, *v36, *v40, *v46, *v48, *v50, *v57, *v60,
        *v66, *v68, *v70, *v82, *v84, *v86, *v94, *v95, *v96;
    struct s_1451a42f0_0 *v12;
    struct s_143eaa6d0_33 *v14, *v15;
    struct s_143eaa6d0_34 *v20;
    struct s_1451a42f0_0 *v30;
    struct s_143eaa6d0_35 *v33;
    struct s_143eaa6d0_36 *v35;
    struct s_143eaa6d0_37 *v41;
    struct s_1451a42f0_0 *v51;
    struct s_143eaa6d0_38 *v53, *v54;
    struct s_143eaa6d0_39 *v61;
    struct s_1451a42f0_0 *v71;
    struct s_143eaa6d0_40 *v73, *v74;
    struct s_143eaa6d0_41 *v77;
    struct s_1451a42f0_0 *v87;
    struct s_143eaa6d0_42 *v89, *v90;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x4_64 = a2->f0x8_64;
    a1->f0xc_32 = a2->f0x18_32;
    a1->f0x10_32 = a2->f0x20_32;
    a1->f0x14_32 = a2->f0x1c_32;
    a1->f0x18_32 = a2->f0x28_32;
    if (__builtin_expect(!!(a2->f0x34_32 == 0), 0)) {
        v1 = 0;
    } else {
        sub_144f61f00(&local_74);
        v2 = (struct s_143eaa6d0_32 *)sub_144f61f30(local_74);
        local_70 = 0xb91409bc15a83f07;
        v3 = v2->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v2->f0x250_64;
            v6 = v4 & 0x15a83f07;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xb91409bc15a83f07) {
                if (v8 != 0) {
                    v9 = (void *)(v5 + 16);
                    do {
                        v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                        v7 = (void *)(v5 + (v6 << 4));
                        v8 = *(uint64_u *)v7;
                    } while (v8 != 0 && v8 != 0xb91409bc15a83f07);
                }
            }
            if (v8 != 0) {
                v10 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v10) break;
                    v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_143eaa7c7;
                    if (v10 == v3) break;
                    v12 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                    if (v12 != NULL) goto L_b18;
                    goto L_b23;
                continue_143eaa7c7:
                    v10 = v10 + 1;
                }
            }
        }
        v12 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xb91409bc15a83f07);
        if (v12 != NULL) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_68)), &local_70);
            if (*(uint8_t *)&local_68[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v12;
            }
        L_b18:
            v13 = a2->f0x34_32;
            v14 = (struct s_143eaa6d0_33 *)a1->f0x20_64;
            if (v14 == NULL || v14->f0xc_32 < v13) {
                sub_1414a2360(((char *)((void *)a1)) + 32, ((uint64_t)(sub_140aeb590(v13, v13, v12))));
                v14 = (struct s_143eaa6d0_33 *)a1->f0x20_64;
            } else {
                v14->f0x8_32 = v13;
            }
            a1->f0x20_64 = (uint64_t)v14;
        }
    L_b23:
        v15 = (struct s_143eaa6d0_33 *)a1->f0x20_64;
        v16 = a2->f0x34_32;
        if (v15 == NULL) {
            v1 = v16;
        } else if (((v16 != 0) & (v15->f0x8_32 != 0)) != 1) {
            v1 = v16;
        } else {
            *(ptr_u *)&local_68[32] = a2;
            *(ptr_u *)&local_68[24] = a1;
            v17 = 0;
            for (;;) {
                v18 = ((char *)((void *)v15)) + v15->f0x10_32 * (uint32_t)v17;
                v19 = a2->f0x38_64 + v17 * 56;
                *(uint32_u *)(((char *)(v18)) + 40) = *(uint32_u *)(v19 + 8);
                sub_144f61f00(&local_74);
                v20 = (struct s_143eaa6d0_34 *)sub_144f61f30(local_74);
                local_70 = 0xd6092a8ffe4ee278;
                v21 = v20->f0x248_32;
                if (v21 != 0) {
                    v22 = v21 - 1;
                    v23 = v20->f0x250_64;
                    v24 = v22 & 0xfe4ee278;
                    v25 = (void *)(v23 + (v24 << 4));
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0xd6092a8ffe4ee278 && v26 != 0) {
                        v27 = (void *)(v23 + 16);
                        do {
                            v24 = (uint32_t)(((v24 << 4) + (uint64_t)v27 - v23) >> 4) & v22;
                            v25 = (void *)(v23 + (v24 << 4));
                            v26 = *(uint64_u *)v25;
                        } while (v26 != 0 && v26 != 0xd6092a8ffe4ee278);
                    }
                    if (v26 != 0) {
                        v28 = ((uint64_t)v25 - v23) >> 4;
                        for (;;) {
                            if (v21 == v28) break;
                            v29 = (void *)(v23 + ((uint64_t)v28 << 4));
                            if (*(uint64_u *)v29 == 0) goto continue_143eaa965;
                            if (v28 == v21) break;
                            v30 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v29)) + 8)));
                            if (v30 != NULL) goto L_b42;
                            goto L_b47;
                        continue_143eaa965:
                            v28 = v28 + 1;
                        }
                    }
                }
                v30 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v20->f0x270_64)), 0xd6092a8ffe4ee278);
                if (v30 != NULL) {
                    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v20)) + 584)), ((struct s_1400155c0_1 *)(local_68)), &local_70);
                    if (*(uint8_t *)&local_68[16] == 1) {
                        *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v30;
                    }
                L_b42:
                    v31 = *(uint32_u *)(v19 + 20);
                    v32 = ((char *)(v18)) + 48;
                    v33 = ((struct s_1401a3360_32 *)(*(ptr_u *)v32));
                    if (v33 == NULL || v33->f0xc_32 < v31) {
                        sub_1414a2360(v32, ((uint64_t)(sub_140aeb590(v31, v31, v30))));
                        v33 = ((struct s_1401a3360_32 *)(*(ptr_u *)v32));
                    } else {
                        v33->f0x8_32 = v31;
                    }
                    *(ptr_u *)v32 = v33;
                }
            L_b47:
                v34 = ((char *)(v18)) + 48;
                v35 = ((struct s_14020a340_34 *)(*(ptr_u *)v34));
                if (v35 != NULL && v35->f0x8_32 != 0) {
                    v36 = (void *)(v19 + 20);
                    if (*(uint32_u *)v36 != 0) {
                        v37 = 1;
                        v38 = 16;
                        for (;;) {
                            v39 = *(uint64_u *)(v19 + 24) + v38;
                            v40 = ((char *)((void *)v35)) + (uint32_t)(v37 - 1) * v35->f0x10_32;
                            sub_141079700(((struct s_14007c4d0_32 *)(((char *)(v40)) + 40)), *(uint64_u *)(v39 - 16), *(uint64_u *)(v39 - 8));
                            *(uint32_u *)(((char *)(v40)) + 56) = *(uint32_u *)v39;
                            v35 = ((struct s_14020a340_34 *)(*(ptr_u *)v34));
                            if (v37 >= v35->f0x8_32) break;
                            if (v37 < *(uint32_u *)v36) {
                                v37 = v37 + 1;
                                v38 = v38 + 24;
                            } else {
                                break;
                            }
                        }
                    }
                }
                a1 = ((struct s_143eaa6d0_0 *)(*(ptr_u *)&local_68[24]));
                a2 = ((struct s_143eaa6d0_1 *)(*(ptr_u *)&local_68[32]));
                v15 = (struct s_143eaa6d0_33 *)a1->f0x20_64;
                v17 = v17 + 1;
                v1 = a2->f0x34_32;
                if (v17 >= v15->f0x8_32) break;
                if (v17 >= v1) break;
            }
        }
    }
    if ((((uint32_t)v1 == 0) & (a2->f0x124_32 != 0)) == 1) {
        sub_144f61f00(&local_74);
        v41 = (struct s_143eaa6d0_37 *)sub_144f61f30(local_74);
        local_70 = 0xdc8af0b46ebe3f61;
        v42 = v41->f0x248_32;
        if (v42 != 0) {
            v43 = v42 - 1;
            v44 = v41->f0x250_64;
            v45 = v43 & 0x6ebe3f61;
            v46 = (void *)(v44 + (v45 << 4));
            v47 = *(uint64_u *)v46;
            if (v47 != 0xdc8af0b46ebe3f61) {
                if (v47 != 0) {
                    v48 = (void *)(v44 + 16);
                    do {
                        v45 = (uint32_t)(((v45 << 4) + (uint64_t)v48 - v44) >> 4) & v43;
                        v46 = (void *)(v44 + (v45 << 4));
                        v47 = *(uint64_u *)v46;
                    } while (v47 != 0 && v47 != 0xdc8af0b46ebe3f61);
                }
            }
            if (v47 != 0) {
                v49 = ((uint64_t)v46 - v44) >> 4;
                for (;;) {
                    if (v42 == v49) break;
                    v50 = (void *)(v44 + ((uint64_t)v49 << 4));
                    if (*(uint64_u *)v50 == 0) goto continue_143eaab67;
                    if (v49 == v42) break;
                    v51 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v50)) + 8)));
                    if (v51 != NULL) goto L_b75;
                    goto L_b80;
                continue_143eaab67:
                    v49 = v49 + 1;
                }
            }
        }
        v51 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v41->f0x270_64)), 0xdc8af0b46ebe3f61);
        if (v51 != NULL) {
            sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v41)) + 584)), ((struct s_1400155c0_1 *)(local_68)), &local_70);
            if (*(uint8_t *)&local_68[16] == 1) {
                *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v51;
            }
        L_b75:
            v52 = a2->f0x124_32;
            v53 = (struct s_143eaa6d0_38 *)a1->f0x28_64;
            if (v53 == NULL || v53->f0xc_32 < v52) {
                sub_1414a2360(((char *)((void *)a1)) + 40, ((uint64_t)(sub_140aeb590(v52, v52, v51))));
                v53 = (struct s_143eaa6d0_38 *)a1->f0x28_64;
            } else {
                v53->f0x8_32 = v52;
            }
            a1->f0x28_64 = (uint64_t)v53;
        }
    L_b80:
        v54 = (struct s_143eaa6d0_38 *)a1->f0x28_64;
        if (v54 != NULL) {
            v55 = v54->f0x8_32;
            if (v55 != 0 && a2->f0x124_32 != 0) {
                v56 = v54->f0x10_32;
                v57 = (void *)(a2->f0x128_64 + 16);
                v58 = 0;
                v59 = 1;
                for (;;) {
                    v60 = ((char *)((void *)v54)) + v58;
                    *(uint32_u *)(((char *)(v60)) + 40) = *(uint32_u *)(((char *)(v57)) - 8);
                    *(uint32_u *)(((char *)(v60)) + 44) = *(uint32_u *)v57;
                    if (v59 >= v55) break;
                    if (v59 < a2->f0x124_32) {
                        v57 = ((char *)(v57)) + 24;
                        v58 = v58 + v56;
                        v59 = v59 + 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    sub_144f61f00(&local_74);
    v61 = (struct s_143eaa6d0_39 *)sub_144f61f30(local_74);
    local_70 = 0xfd5a4e5d749bd6e3;
    v62 = v61->f0x248_32;
    if (v62 != 0) {
        v63 = v62 - 1;
        v64 = v61->f0x250_64;
        v65 = v63 & 0x749bd6e3;
        v66 = (void *)(v64 + (v65 << 4));
        v67 = *(uint64_u *)v66;
        if (v67 != 0xfd5a4e5d749bd6e3) {
            if (v67 != 0) {
                v68 = (void *)(v64 + 16);
                do {
                    v65 = (uint32_t)(((v65 << 4) + (uint64_t)v68 - v64) >> 4) & v63;
                    v66 = (void *)(v64 + (v65 << 4));
                    v67 = *(uint64_u *)v66;
                } while (v67 != 0 && v67 != 0xfd5a4e5d749bd6e3);
            }
        }
        if (v67 != 0) {
            v69 = ((uint64_t)v66 - v64) >> 4;
            for (;;) {
                if (v62 == v69) break;
                v70 = (void *)(v64 + ((uint64_t)v69 << 4));
                if (*(uint64_u *)v70 == 0) goto continue_143eaad0f;
                if (v69 == v62) break;
                v71 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v70)) + 8)));
                if (v71 != NULL) goto L_b102;
                goto L_b107;
            continue_143eaad0f:
                v69 = v69 + 1;
            }
        }
    }
    v71 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v61->f0x270_64)), 0xfd5a4e5d749bd6e3);
    if (v71 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v61)) + 584)), ((struct s_1400155c0_1 *)(local_68)), &local_70);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v71;
        }
    L_b102:
        v72 = a2->f0x1a4_32;
        v73 = (struct s_143eaa6d0_40 *)a1->f0x30_64;
        if (v73 == NULL || v73->f0xc_32 < v72) {
            sub_1414a2360(((char *)((void *)a1)) + 48, ((uint64_t)(sub_140aeb590(v72, v72, v71))));
            v73 = (struct s_143eaa6d0_40 *)a1->f0x30_64;
        } else {
            v73->f0x8_32 = v72;
        }
        a1->f0x30_64 = (uint64_t)v73;
    }
L_b107:
    v74 = (struct s_143eaa6d0_40 *)a1->f0x30_64;
    if (v74 != NULL && v74->f0x8_32 != 0) {
        if (a2->f0x1a4_32 != 0) {
            v75 = 1;
            v76 = 0;
            for (;;) {
                sub_143eaa310(((struct s_143eaa310_0 *)(((char *)((void *)v74)) + (uint32_t)(v75 - 1) * v74->f0x10_32 + 40)), ((struct s_1401808c0_33 *)(a2->f0x1a8_64 + v76)));
                v74 = (struct s_143eaa6d0_40 *)a1->f0x30_64;
                if (v75 >= v74->f0x8_32) break;
                if (v75 < a2->f0x1a4_32) {
                    v75 = v75 + 1;
                    v76 = v76 + 24;
                } else {
                    break;
                }
            }
        }
    }
    sub_144f61f00(&local_74);
    v77 = (struct s_143eaa6d0_41 *)sub_144f61f30(local_74);
    local_70 = 0xf8bc711d4b42daf1;
    v78 = v77->f0x248_32;
    if (v78 != 0) {
        v79 = v78 - 1;
        v80 = v77->f0x250_64;
        v81 = v79 & 0x4b42daf1;
        v82 = (void *)(v80 + (v81 << 4));
        v83 = *(uint64_u *)v82;
        if (v83 != 0xf8bc711d4b42daf1 && v83 != 0) {
            v84 = (void *)(v80 + 16);
            do {
                v81 = (uint32_t)(((v81 << 4) + (uint64_t)v84 - v80) >> 4) & v79;
                v82 = (void *)(v80 + (v81 << 4));
                v83 = *(uint64_u *)v82;
            } while (v83 != 0 && v83 != 0xf8bc711d4b42daf1);
        }
        if (v83 != 0) {
            v85 = ((uint64_t)v82 - v80) >> 4;
            for (;;) {
                if (v78 == v85) break;
                v86 = (void *)(v80 + ((uint64_t)v85 << 4));
                if (*(uint64_u *)v86 == 0) goto continue_143eaaeb0;
                if (v85 == v78) break;
                v87 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v86)) + 8)));
                if (v87 != NULL) goto L_b129;
                goto L_b134;
            continue_143eaaeb0:
                v85 = v85 + 1;
            }
        }
    }
    v87 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v77->f0x270_64)), 0xf8bc711d4b42daf1);
    if (v87 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v77)) + 584)), ((struct s_1400155c0_1 *)(local_68)), &local_70);
        if (*(uint8_t *)&local_68[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_68 + ((uint64_t)*(uint32_u *)&local_68[12] << 4) + 8) = v87;
        }
    L_b129:
        v88 = a2->f0x194_32;
        v89 = (struct s_143eaa6d0_42 *)a1->f0x38_64;
        if (v89 == NULL || v89->f0xc_32 < v88) {
            sub_1414a2360(((char *)((void *)a1)) + 56, ((uint64_t)(sub_140aeb590(v88, v88, v87))));
            v89 = (struct s_143eaa6d0_42 *)a1->f0x38_64;
        } else {
            v89->f0x8_32 = v88;
        }
        a1->f0x38_64 = (uint64_t)v89;
    }
L_b134:
    v90 = (struct s_143eaa6d0_42 *)a1->f0x38_64;
    if (v90 == NULL || v90->f0x8_32 == 0) {
        return;
    }
    if (a2->f0x194_32 == 0) {
        return;
    }
    v91 = 1;
    v92 = 24;
    for (;;) {
        v93 = a2->f0x198_64 + v92;
        v94 = ((char *)((void *)v90)) + (uint32_t)(v91 - 1) * v90->f0x10_32;
        *(uint32_u *)(((char *)(v94)) + 40) = *(uint32_u *)(v93 - 16);
        *(uint8_t *)(((char *)(v94)) + 44) = *(uint8_t *)(v93 - 8);
        v95 = *(ptr_u *)v93;
        if (v95 != NULL) {
            v96 = ((char *)(v94)) + 48;
            if ((uint8_t)sub_1419abd80(v95, v96) == 0) {
                if ((uint8_t)sub_1419abe50(((struct s_1419abe50_0 *)(*(uint64_u *)v93)), v96) == 0) {
                    if ((uint8_t)sub_1419ac020(((struct s_1419abe50_0 *)(*(uint64_u *)v93)), v96) == 0) {
                        sub_1419ac230(((struct s_1419abe50_0 *)(*(uint64_u *)v93)), v96);
                    }
                }
            }
        }
        v90 = (struct s_143eaa6d0_42 *)a1->f0x38_64;
        if (v91 >= v90->f0x8_32) break;
        if (v91 < a2->f0x194_32) {
            v91 = v91 + 1;
            v92 = v92 + 32;
        } else {
            break;
        }
    }
    return;
}

void sub_143eab070(struct s_143eab070_0 *a1, struct s_143eab070_1 *a2)
{
    uint32_t v1, v3, v4, v10, v13, v20, v26, v27, v33, v37;
    struct s_143eab070_32 *v2;
    uint64_t v5, v6, v8, v16, v17, v18, v21, v23, v24, v28, v29, v31, v40, v41;
    void *v7, *v9, *v11, *v14, *v30, *v32, *v34;
    struct s_1407cd470_1 *v12;
    struct s_143eab070_34 *v15, *v22;
    bool v19;
    struct s_143eab070_35 *v25;
    struct s_1451a42f0_0 *v35;
    struct s_143eab070_36 *v36;
    struct s_143eab070_37 *v38, *v39;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[17];
    uint64_t local_48;

    v1 = a2->f0x38_32;
    local_78 = (uint64_t)a1;
    a1->f0x18_32 = v1;
    sub_144f61f00(&local_64);
    v2 = (struct s_143eab070_32 *)sub_144f61f30(local_64);
    local_70 = 0x6c8cea5d167f1958;
    v3 = v2->f0x248_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = v2->f0x250_64;
        v6 = v4 & 0x167f1958;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint64_u *)v7;
        if (v8 != 0 && v8 != 0x6c8cea5d167f1958) {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint64_u *)v7;
            } while (v8 != 0x6c8cea5d167f1958 && v8 != 0);
        }
        if (v8 != 0) {
            v10 = ((uint64_t)v7 - v5) >> 4;
            for (;;) {
                if (v3 == v10) break;
                v11 = (void *)(v5 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_143eab141;
                if (v10 == v3) break;
                v12 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                if (v12 != NULL) goto L_b16;
                goto L_b32;
            continue_143eab141:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0x6c8cea5d167f1958);
    if (v12 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_60)), &local_70);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v12;
        }
    L_b16:
        v13 = a2->f0x44_32;
        v14 = (void *)(local_78 + 40);
        v15 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v14));
        if (v15 == NULL || v15->f0xc_32 < v13) {
            sub_1414a2360(v14, ((uint64_t)(sub_140aeb590(v13, v13, ((struct s_1408f6da0_32 *)(v12))))));
            v15 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v14));
        } else {
            v15->f0x8_32 = v13;
        }
        *(ptr_u *)v14 = v15;
        if (v15 != NULL && a2->f0x44_32 != 0) {
            v16 = 0;
            v17 = 0;
            do {
                sub_1407cd470(&local_48, v12);
                v18 = local_48;
                v19 = v18 == 0;
                if (v19) {
                    v20 = 0xffffffff;
                } else {
                    v20 = (uint32_t)sub_145171ec0(v18);
                }
                sub_143eab070(((struct s_140003730_35 *)(v18 + 8)), ((struct s_143eab070_1 *)(a2->f0x48_64 + v16)));
                v21 = *(uint64_u *)&g_14abce178;
                v22 = ((struct s_1406b19e0_16 *)(*(ptr_u *)v14));
                *(uint64_u *)local_60 = v18;
                if (((v21 + 0x1fffff >= v18) & (v21 <= v18)) == 1) {
                    v23 = *(uint64_u *)&g_14abce1e8;
                    v24 = (uint64_t)local_60 - v23;
                    if (((v24 > 0xffffff) | ((uint64_t)local_60 < v23)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                    }
                }
                sub_140e5eee0(v22, local_60);
                if (!v19) {
                    sub_145171ef0(v20);
                }
                v17 = v17 + 1;
                v16 = v16 + 104;
            } while (v17 < a2->f0x44_32);
        }
    }
L_b32:
    sub_144f61f00(&local_64);
    v25 = (struct s_143eab070_35 *)sub_144f61f30(local_64);
    local_70 = 0xfd5a4e5d749bd6e3;
    v26 = v25->f0x248_32;
    if (v26 != 0) {
        v27 = v26 - 1;
        v28 = v25->f0x250_64;
        v29 = v27 & 0x749bd6e3;
        v30 = (void *)(v28 + (v29 << 4));
        v31 = *(uint64_u *)v30;
        if (v31 != 0xfd5a4e5d749bd6e3) {
            if (v31 != 0) {
                v32 = (void *)(v28 + 16);
                do {
                    v29 = (uint32_t)(((v29 << 4) + (uint64_t)v32 - v28) >> 4) & v27;
                    v30 = (void *)(v28 + (v29 << 4));
                    v31 = *(uint64_u *)v30;
                } while (v31 != 0 && v31 != 0xfd5a4e5d749bd6e3);
            }
        }
        if (v31 != 0) {
            v33 = ((uint64_t)v30 - v28) >> 4;
            for (;;) {
                if (v26 == v33) break;
                v34 = (void *)(v28 + ((uint64_t)v33 << 4));
                if (*(uint64_u *)v34 == 0) goto continue_143eab359;
                if (v33 == v26) break;
                v35 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v34)) + 8)));
                v36 = (struct s_143eab070_36 *)local_78;
                if (v35 != NULL) goto L_b48;
                goto L_b54;
            continue_143eab359:
                v33 = v33 + 1;
            }
        }
    }
    v35 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v25->f0x270_64)), 0xfd5a4e5d749bd6e3);
    if (v35 == NULL) {
        v36 = (struct s_143eab070_36 *)local_78;
        goto L_b54;
    }
    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v25)) + 584)), ((struct s_1400155c0_1 *)(local_60)), &local_70);
    v36 = (struct s_143eab070_36 *)local_78;
    if (*(uint8_t *)&local_60[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v35;
    }
L_b48:
    v37 = a2->f0x54_32;
    v38 = (struct s_143eab070_37 *)v36->f0x20_64;
    if (v38 == NULL || v38->f0xc_32 < v37) {
        sub_1414a2360(((char *)((void *)v36)) + 32, ((uint64_t)(sub_140aeb590(v37, v37, v35))));
        v38 = (struct s_143eab070_37 *)v36->f0x20_64;
    } else {
        v38->f0x8_32 = v37;
    }
    v36->f0x20_64 = (uint64_t)v38;
L_b54:
    v39 = (struct s_143eab070_37 *)v36->f0x20_64;
    if (v39 == NULL) {
        return;
    }
    if (v39->f0x8_32 == 0) {
        return;
    }
    if (a2->f0x54_32 != 0) {
        v40 = 1;
        v41 = 0;
        for (;;) {
            sub_143eaa310(((struct s_143eaa310_0 *)(((char *)((void *)v39)) + (uint32_t)(v40 - 1) * v39->f0x10_32 + 40)), ((struct s_1401808c0_33 *)(a2->f0x58_64 + v41)));
            v39 = (struct s_143eab070_37 *)v36->f0x20_64;
            if (v40 >= v39->f0x8_32) break;
            if (v40 < a2->f0x54_32) {
                v40 = v40 + 1;
                v41 = v41 + 24;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143eab490(struct s_143eab490_0 *a1, struct s_143eab490_1 *a2)
{
    uint32_t v1, v5, v6, v12, v15;
    struct s_143eab490_32 *v2;
    struct s_143eab490_33 *v3;
    struct s_143eab490_35 *v4;
    uint64_t v7, v8, v10, v18, v19;
    void *v9, *v11, *v13, *v22;
    struct s_1451a42f0_0 *v14;
    struct s_143eab490_36 *v16, *v17;
    struct s_143eab490_37 *v20;
    struct s_1419abe50_0 *v21;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    a1->f0x0_32 = a2->f0x10_32;
    a1->f0x4_64 = a2->f0x8_64;
    a1->f0xc_32 = a2->f0x18_32;
    a1->f0x24_32 = a2->f0x20_32;
    a1->f0x28_32 = a2->f0x1c_32;
    a1->f0x2c_32 = 0;
    a1->f0x30_8 = 0;
    if (a2->f0x34_32 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143eab490_32 *)a2->f0x38_64;
        if (v2->f0x14_32 == 0) goto L_b7;
        v3 = (struct s_143eab490_33 *)v2->f0x18_64;
        sub_141079700(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 16)), v3->f0x0_64, v3->f0x8_64);
        a1->f0x20_32 = v3->f0x10_32;
        v1 = a2->f0x34_32;
    }
    if (a2->f0x124_32 != 0 && v1 == 0) {
        a1->f0x2c_32 = *(uint32_u *)(a2->f0x128_64 + 16);
    }
L_b7:
    sub_144f61f00(&local_44);
    v4 = (struct s_143eab490_35 *)sub_144f61f30(local_44);
    local_50 = 0xfd5a4e5d749bd6e3;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0x749bd6e3;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0xfd5a4e5d749bd6e3) {
            if (v10 != 0) {
                v11 = (void *)(v7 + 16);
                do {
                    v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v6;
                    v9 = (void *)(v7 + (v8 << 4));
                    v10 = *(uint64_u *)v9;
                } while (v10 != 0 && v10 != 0xfd5a4e5d749bd6e3);
            }
        }
        if (v10 != 0) {
            v12 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v12) break;
                v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_143eab5c8;
                if (v12 == v5) break;
                v14 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                if (v14 != NULL) goto L_b23;
                goto L_b28;
            continue_143eab5c8:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v4->f0x270_64)), 0xfd5a4e5d749bd6e3);
    if (v14 != NULL) {
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v4)) + 584)), ((struct s_1400155c0_1 *)(local_40)), &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v14;
        }
    L_b23:
        v15 = a2->f0x1a4_32;
        v16 = (struct s_143eab490_36 *)a1->f0x38_64;
        if (v16 == NULL || v16->f0xc_32 < v15) {
            sub_1414a2360(((char *)((void *)a1)) + 56, ((uint64_t)(sub_140aeb590(v15, v15, v14))));
            v16 = (struct s_143eab490_36 *)a1->f0x38_64;
        } else {
            v16->f0x8_32 = v15;
        }
        a1->f0x38_64 = (uint64_t)v16;
    }
L_b28:
    v17 = (struct s_143eab490_36 *)a1->f0x38_64;
    if (v17 != NULL && v17->f0x8_32 != 0) {
        if (a2->f0x1a4_32 != 0) {
            v18 = 1;
            v19 = 0;
            for (;;) {
                sub_143eaa310(((struct s_143eaa310_0 *)(((char *)((void *)v17)) + (uint32_t)(v18 - 1) * v17->f0x10_32 + 40)), ((struct s_1401808c0_33 *)(a2->f0x1a8_64 + v19)));
                v17 = (struct s_143eab490_36 *)a1->f0x38_64;
                if (v18 >= v17->f0x8_32) break;
                if (v18 < a2->f0x1a4_32) {
                    v18 = v18 + 1;
                    v19 = v19 + 24;
                } else {
                    break;
                }
            }
        }
    }
    v20 = (struct s_143eab490_37 *)sub_142ed3770(a2->f0x194_32, ((void *)(a2->f0x198_64)), 0);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1419abe50_0 *)v20->f0x18_64;
    if (v21 == NULL) {
        return;
    }
    v22 = ((char *)((void *)a1)) + 64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1419abd80)(v21, v22, 0)   == 0) {
        if ((uint8_t)sub_1419abe50(((struct s_1419abe50_0 *)(v20->f0x18_64)), v22) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1419ac020(((struct s_1419abe50_0 *)(v20->f0x18_64)), v22) == 0), 0)) {
                sub_1419ac230(((struct s_1419abe50_0 *)(v20->f0x18_64)), v22); return;
            }
        }
    }
    return;
}

void sub_143eab750(struct s_143eab750_0 *a1, struct s_143eab750_1 *a2)
{
    struct s_1419abe50_0 *v1;
    void *v2, *v8, *v10, *v12;
    struct s_143eab750_32 *v3;
    uint32_t v4, v5, v11, v15, v20;
    uint64_t v6, v7, v9, v16, v17, v18, v21, v23, v24;
    struct s_1407cd470_1 *v13;
    struct s_143eab750_33 *v14, *v22;
    bool v19;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_32 = a2->f0x10_32;
    a1->f0xc_8 = a2->f0x28_8;
    v1 = (struct s_1419abe50_0 *)a2->f0x30_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 16;
        if ((uint8_t)sub_1419abd80(v1, v2) == 0) {
            if ((uint8_t)sub_1419abe50(((struct s_1419abe50_0 *)(a2->f0x30_64)), v2) == 0) {
                if ((uint8_t)sub_1419ac020(((struct s_1419abe50_0 *)(a2->f0x30_64)), v2) == 0) {
                    sub_1419ac230(((struct s_1419abe50_0 *)(a2->f0x30_64)), v2);
                }
            }
        }
    }
    sub_144f61f00(&local_5c);
    v3 = (struct s_143eab750_32 *)sub_144f61f30(local_5c);
    local_68 = 0x58ed84b70d8370a;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0x70d8370a;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && v9 != 0x58ed84b70d8370a) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0x58ed84b70d8370a && v9 != 0);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_143eab874;
                if (v11 == v4) break;
                v13 = ((struct s_1407cd470_1 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                if (v13 != NULL) goto L_b21;
                return;
            continue_143eab874:
                v11 = v11 + 1;
            }
        }
    }
    v13 = (struct s_1407cd470_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v3->f0x270_64)), 0x58ed84b70d8370a);
    if (v13 == NULL) {
        return;
    }
    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v3)) + 584)), ((struct s_1400155c0_1 *)(local_58)), &local_68);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v13;
    }
L_b21:
    v14 = (struct s_143eab750_33 *)a1->f0x18_64;
    v15 = a2->f0x4c_32;
    if (v14 == NULL || v14->f0xc_32 < v15) {
        sub_1414a2360(((char *)((void *)a1)) + 24, ((uint64_t)(sub_140aeb590(v15, v15, ((struct s_1408f6da0_32 *)(v13))))));
        v14 = (struct s_143eab750_33 *)a1->f0x18_64;
    } else {
        v14->f0x8_32 = v15;
    }
    a1->f0x18_64 = (uint64_t)v14;
    if (v14 == NULL || a2->f0x4c_32 == 0) {
        return;
    }
    v16 = 0;
    v17 = 0;
    for (;;) {
        sub_1407cd470(&local_70, v13);
        v18 = local_70;
        v19 = v18 == 0;
        if (v19) {
            v20 = 0xffffffff;
        } else {
            v20 = (uint32_t)sub_145171ec0(v18);
        }
        sub_143eab750(((struct s_143eab750_0 *)(v18 + 8)), ((struct s_143eab750_1 *)(a2->f0x50_64 + v16)));
        v21 = *(uint64_u *)&g_14abce178;
        v22 = (struct s_143eab750_33 *)a1->f0x18_64;
        *(uint64_u *)local_58 = v18;
        if (((v21 + 0x1fffff >= v18) & (v21 <= v18)) == 1) {
            v23 = *(uint64_u *)&g_14abce1e8;
            v24 = (uint64_t)local_58 - v23;
            if (((v24 > 0xffffff) | ((uint64_t)local_58 < v23)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
            }
        }
        sub_140e5eee0(v22, local_58);
        if (!v19) {
            sub_145171ef0(v20);
        }
        v17 = v17 + 1;
        if (v17 >= a2->f0x4c_32) {
            return;
        }
        v16 = v16 + 88;
    }
}

void sub_143eaba00(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143eaba00_32 *v1;
    struct s_14544f0a0_0 *v2;
    uint64_t v3;
    uint32_t local_14;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143eaba00_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2);
    if (v1 != NULL) {
        v2 = (struct s_14544f0a0_0 *)v1->f0x10_64;
        local_14 = a3;
        v3 = ((uint64_t)(sub_14544f0a0(v2, &local_14)));
        if (v3 != 0) {
            *(uint128_u *)a1 = *(uint128_u *)(v3 + 220);
        }
    }
    return;
}

int8_t sub_143eaba50(uint32_t a1, int32_t a2, struct s_141079700_0 *a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143eaba50_32 *v3;

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (__builtin_expect(!!(a2 > 12 || v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_140066da0_32 *)(*(ptr_u *)(v1 + ((int64_t)a2 << 3) + 112)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_141079700(a3, v3->f0x20_64, v3->f0x28_64);
            v2 = 1;
        }
    }
    return v2;
}

int32_t sub_143eabab0(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3, uint32_t a4)
{
    struct s_143eabab0_32 *v1;
    struct s_143eabab0_33 *v2;
    uint8_t local_40[16];
    uint32_t local_2c;

    v1 = (struct s_143eabab0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_40)), 0);
    if (a2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_40)));
    if (*(uint64_u *)local_40 == 0 || *(uint64_u *)&local_40[8] == 0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = (struct s_143eabab0_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_40)));
    if (v2 != NULL) {
        if ((uint8_t)sub_140cb7410(v1, ((char *)((void *)v2)) + 32) == 0) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x44_8) != a3) {
                sub_142ed7000(v1, &local_2c, ((struct s_142ed7000_2 *)(v2)), a3, a4);
                return local_2c;
            }
        }
    }
    return *(uint32_u *)&g_14ab3cd80;
}

int32_t sub_143eabb70(int32_t a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = sub_1419111b0((uint32_t)a1);
    if ((uint8_t)v1 != 0) {
        v2 = (int64_t)a1 << 4;
        v3 = v2 + (uint64_t)g_1498f7370;
        v4 = v2 + (uint64_t)g_1498f7378;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, 1);
        }
        *(uint32_u *)v3 = 0xffffffff;
        *(uint64_u *)v4 = 0;
    }
    return v1;
}

int32_t sub_143eabbd0(uint32_t a1, void *a2, void *a3)
{
    struct s_143eabbd0_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint8_t local_b8[16];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0xffffffff;
    }
    v1 = (struct s_143eabbd0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (uint32_t)sub_145eff4a0();
    if (v2 == -1) {
        return 0xffffffff;
    }
    v3 = ((int64_t)v2 << 7) + ((int64_t)v2 << 3);
    v4 = ((char *)((void *)&g_1498f70c0)) + v3;
    sub_145d192a0(((struct s_145d192a0_0 *)(v4)));
    *(uint32_u *)(g_1498f7140 + v3) = a1;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_b8)), 0);
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)(a2)) + 36)), ((struct s_1405f0ff0_0 *)(local_b8)));
    if (*(uint64_u *)local_b8 != 0 && *(uint64_u *)&local_b8[8] != 0) {
        ((struct class_146301510 *)((struct class_146301510 *)v4))->vf1(sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))));
    }
    v5 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(ptr_u *)v5 = a2;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_1420a1290;
    *(ptr_u *)&local_99[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    sub_145d19230(((struct s_1433392d0_0 *)(v4)), ((struct s_14006be10_32 *)(local_a8)));
    v6 = *(uint64_u *)&local_99[81];
    if (v6 != 0) {
        ((fn_t)v6)(v5);
    }
    sub_1408f9c10(v1, ((struct s_1408fa620_1 *)(v4)));
    *(uint32_u *)a3 = *(uint32_u *)(g_1498f70c4 + v3);
    return v2;
}

int32_t sub_143eabd20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142ec2460_0 *v1;
    int32_t v2;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_142ec2460_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (uint32_t)sub_143eabdd0();
    if (v2 == -1) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = ((uint64_t)(sub_142ec2410(v1, a2, (uint8_t)(a3 == -1 ? 0 : (uint32_t)1 << ((uint8_t)a3 & 7)), 0)));
    if (v3 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = (int64_t)v2 << 4;
        *(uint32_u *)(g_1498f7370 + v5) = a1;
        *(uint64_u *)(g_1498f7378 + v5) = v3;
        v4 = v2;
    }
    return v4;
}

int32_t sub_143eabdd0(void)
{
    if (*(uint32_u *)&g_1498f7370 == -1) {
        return 0;
    }
    if (*(uint32_u *)&g_1498f7380 == -1) {
        return 1;
    }
    if (*(uint32_u *)&g_1498f7390 == -1) {
        return 2;
    }
    if (*(uint32_u *)&g_1498f73a0 == -1) {
        return 3;
    }
    if (*(uint32_u *)&g_1498f73b0 == -1) {
        return 4;
    }
    if (*(uint32_u *)&g_1498f73c0 == -1) {
        return 5;
    }
    if (*(uint32_u *)&g_1498f73d0 == -1) {
        return 6;
    }
    if (*(uint32_u *)&g_1498f73e0 == -1) {
        return 7;
    }
    if (*(uint32_u *)&g_1498f73f0 == -1) {
        return 8;
    }
    if (*(uint32_u *)&g_1498f7400 == -1) {
        return 9;
    }
    if (*(uint32_u *)&g_1498f7410 == -1) {
        return 10;
    }
    if (*(uint32_u *)&g_1498f7420 == -1) {
        return 11;
    }
    if (*(uint32_u *)&g_1498f7430 == -1) {
        return 12;
    }
    if (*(uint32_u *)&g_1498f7440 == -1) {
        return 13;
    }
    return (uint32_t)-(int32_t)(*(uint32_u *)&g_1498f7450 != -1) | 0xe;
}

int32_t sub_143eabec0(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_44;
    uint8_t local_40[48];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL || *(uint64_u *)(*(uint64_u *)v2 + 16) != 0xdb10a670f91146ad) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = 0xc53cd33b;
    *(uint8_t *)&local_40[20] = 0;
    *(ptr_u *)local_40 = (void *)&g_14655d180;
    *(uint64_u *)&local_40[24] = 0x1ffff00000000;
    *(uint128_u *)&local_40[32] = 0;
    sub_143ea20c0(((struct s_143ea20c0_0 *)(((char *)(v2)) + 8)), ((struct s_143ea20c0_1 *)(local_40)));
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_40[16]) == 0) {
        v3 = *(uint32_u *)&g_14ab3cd80;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed5d60(v1, &local_44, ((struct s_142ed5dc0_2 *)(local_40)), 0);
        v3 = local_44;
    }
    v4 = *(uint64_u *)&local_40[40];
    if (v4 == 0) {
        return v3;
    }
    sub_144d9c130(v4);
    return v3;
}

int32_t sub_143eabfc0(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_55;
    uint32_t local_54;
    uint8_t local_50[64];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 16) != 0xc2c570759322ba5b) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[16] = 0x43b7248b;
    *(uint8_t *)&local_50[20] = 0;
    *(ptr_u *)local_50 = (void *)&g_14670ed20;
    *(v256_u *)&local_50[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_50[56] = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_141a2c0e0)(((char *)(v2)) + 8, local_50, 91);
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_50[16]) == 0) {
        v3 = *(uint32_u *)&g_14ab3cd80;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_55 = 0;
        }
        sub_141bdfa40(v1, &local_54, ((struct s_141bdfab0_2 *)(local_50)), &local_55);
        v3 = local_54;
    }
    v4 = *(uint64_u *)&local_50[56];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&local_50[40];
    if (v5 == 0) {
        return v3;
    }
    sub_144d9c130(v5);
    return v3;
}

int32_t sub_143eac0e0(int32_t a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66;
    struct s_143eac850_0 *v2;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if ((uint8_t)sub_1419111b0((uint32_t)a1) == 0) {
        return 0xffffffff;
    }
    v1 = ((int64_t)a1 << 4) + (uint64_t)g_1498f7378;
    v2 = ((struct s_1415a4f20_0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = *(uint64_u *)&g_14abce178;
    local_9c = *(uint32_u *)&g_14ab3cd80;
    v4 = *(uint64_u *)a2;
    local_20 = v4;
    if (((v3 + 0x1fffff >= v4) & (v3 <= v4)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_20 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_20 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = ((struct s_1415a4f20_0 *)(*(ptr_u *)v1));
        }
    }
    if ((uint8_t)sub_143eac850(v2, &local_20, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v7 = *(uint64_u *)a2;
    v8 = *(uint64_u *)&g_14abce178;
    local_28 = v7;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_28 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_28 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eac950(((struct s_1415a4f20_0 *)(*(uint64_u *)v1)), &local_28, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v11 = *(uint64_u *)a2;
    v12 = *(uint64_u *)&g_14abce178;
    local_30 = v11;
    if (((v12 + 0x1fffff >= v11) & (v12 <= v11)) == 1) {
        v13 = *(uint64_u *)&g_14abce1e8;
        v14 = (uint64_t)&local_30 - v13;
        if (((v14 > 0xffffff) | ((uint64_t)&local_30 < v13)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eaca50(((struct s_1415a4f20_0 *)(*(uint64_u *)v1)), &local_30, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v15 = *(uint64_u *)a2;
    v16 = *(uint64_u *)&g_14abce178;
    local_38 = v15;
    if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v18 = (uint64_t)&local_38 - v17;
        if (((v18 > 0xffffff) | ((uint64_t)&local_38 < v17)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eacb70(((struct s_1415a4f20_0 *)(*(uint64_u *)v1)), &local_38, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v19 = *(uint64_u *)a2;
    v20 = *(uint64_u *)&g_14abce178;
    local_40 = v19;
    if (((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1) {
        v21 = *(uint64_u *)&g_14abce1e8;
        v22 = (uint64_t)&local_40 - v21;
        if (((v22 > 0xffffff) | ((uint64_t)&local_40 < v21)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eaccd0(((struct s_1415a4f20_0 *)(*(uint64_u *)v1)), &local_40, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v23 = *(uint64_u *)a2;
    v24 = *(uint64_u *)&g_14abce178;
    local_48 = v23;
    if (((v24 + 0x1fffff >= v23) & (v24 <= v23)) == 1) {
        v25 = *(uint64_u *)&g_14abce1e8;
        v26 = (uint64_t)&local_48 - v25;
        if (((v26 > 0xffffff) | ((uint64_t)&local_48 < v25)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eace10(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_48, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v27 = *(uint64_u *)a2;
    v28 = *(uint64_u *)&g_14abce178;
    local_50 = v27;
    if (((v28 + 0x1fffff >= v27) & (v28 <= v27)) == 1) {
        v29 = *(uint64_u *)&g_14abce1e8;
        v30 = (uint64_t)&local_50 - v29;
        if (((v30 > 0xffffff) | ((uint64_t)&local_50 < v29)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eacf70(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_50, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v31 = *(uint64_u *)a2;
    v32 = *(uint64_u *)&g_14abce178;
    local_58 = v31;
    if (((v32 + 0x1fffff >= v31) & (v32 <= v31)) == 1) {
        v33 = *(uint64_u *)&g_14abce1e8;
        v34 = (uint64_t)&local_58 - v33;
        if (((v34 > 0xffffff) | ((uint64_t)&local_58 < v33)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v34 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead0d0(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_58, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v35 = *(uint64_u *)a2;
    v36 = *(uint64_u *)&g_14abce178;
    local_60 = v35;
    if (((v36 + 0x1fffff >= v35) & (v36 <= v35)) == 1) {
        v37 = *(uint64_u *)&g_14abce1e8;
        v38 = (uint64_t)&local_60 - v37;
        if (((v38 > 0xffffff) | ((uint64_t)&local_60 < v37)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v38 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead230(((struct s_1415a4f20_0 *)(*(uint64_u *)v1)), &local_60, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v39 = *(uint64_u *)a2;
    v40 = *(uint64_u *)&g_14abce178;
    local_68 = v39;
    if (((v40 + 0x1fffff >= v39) & (v40 <= v39)) == 1) {
        v41 = *(uint64_u *)&g_14abce1e8;
        v42 = (uint64_t)&local_68 - v41;
        if (((v42 > 0xffffff) | ((uint64_t)&local_68 < v41)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v42 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead370(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_68, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v43 = *(uint64_u *)a2;
    v44 = *(uint64_u *)&g_14abce178;
    local_70 = v43;
    if (((v44 + 0x1fffff >= v43) & (v44 <= v43)) == 1) {
        v45 = *(uint64_u *)&g_14abce1e8;
        v46 = (uint64_t)&local_70 - v45;
        if (((v46 > 0xffffff) | ((uint64_t)&local_70 < v45)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v46 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead4d0(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_70, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v47 = *(uint64_u *)a2;
    v48 = *(uint64_u *)&g_14abce178;
    local_78 = v47;
    if (((v48 + 0x1fffff >= v47) & (v48 <= v47)) == 1) {
        v49 = *(uint64_u *)&g_14abce1e8;
        v50 = (uint64_t)&local_78 - v49;
        if (((v50 > 0xffffff) | ((uint64_t)&local_78 < v49)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v50 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead630(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_78, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v51 = *(uint64_u *)a2;
    v52 = *(uint64_u *)&g_14abce178;
    local_80 = v51;
    if (((v52 + 0x1fffff >= v51) & (v52 <= v51)) == 1) {
        v53 = *(uint64_u *)&g_14abce1e8;
        v54 = (uint64_t)&local_80 - v53;
        if (((v54 > 0xffffff) | ((uint64_t)&local_80 < v53)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v54 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead750(((struct s_1410c5bb0_0 *)(*(uint64_u *)v1)), &local_80, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v55 = *(uint64_u *)a2;
    v56 = *(uint64_u *)&g_14abce178;
    local_88 = v55;
    if (((v56 + 0x1fffff >= v55) & (v56 <= v55)) == 1) {
        v57 = *(uint64_u *)&g_14abce1e8;
        v58 = (uint64_t)&local_88 - v57;
        if (((v58 > 0xffffff) | ((uint64_t)&local_88 < v57)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v58 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead870(((struct s_142ed8340_0 *)(*(uint64_u *)v1)), &local_88, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v59 = *(uint64_u *)a2;
    v60 = *(uint64_u *)&g_14abce178;
    local_90 = v59;
    if (((v60 + 0x1fffff >= v59) & (v60 <= v59)) == 1) {
        v61 = *(uint64_u *)&g_14abce1e8;
        v62 = (uint64_t)&local_90 - v61;
        if (((v62 > 0xffffff) | ((uint64_t)&local_90 < v61)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v62 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143ead9b0(((struct s_142ed8570_0 *)(*(uint64_u *)v1)), &local_90, &local_9c) != 0) {
        return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
    }
    v63 = *(uint64_u *)a2;
    v64 = *(uint64_u *)&g_14abce178;
    local_98 = v63;
    if (((v64 + 0x1fffff >= v63) & (v64 <= v63)) == 1) {
        v65 = *(uint64_u *)&g_14abce1e8;
        v66 = (uint64_t)&local_98 - v65;
        if (((v66 > 0xffffff) | ((uint64_t)&local_98 < v65)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v66 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143eadad0(((struct s_142ed8770_0 *)(*(uint64_u *)v1)), &local_98, &local_9c) == 0) {
        return 0xffffffff;
    }
    return *(uint32_u *)(*(uint64_u *)v1 + 364) - 1;
}

int8_t sub_143eac850(struct s_143eac850_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143eac850_35 *v5;
    uint8_t local_210[488];

    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0xd21b3990df027728) {
        return 0;
    }
    v2 = ((char *)(v1)) + 8;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_210))->ctor_5();
    sub_143ea46a0(((struct s_143ea46a0_0 *)(v2)), ((struct class_14671a1e0 *)(local_210)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_1415a4f20(a1, ((struct s_1408f87b0_0 *)(local_210)), (uint8_t)(v3 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v3 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v4 = a1->f0x16c_32;
        v5 = (struct s_143eac850_35 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v5 != NULL) {
            *(uint32_u *)a3 = v5->f0x8_32;
        }
    }
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_210))->dtor();
    return 1;
}

int8_t sub_143eac950(struct s_143eac950_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143eac950_35 *v5;
    uint8_t local_218[488];

    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0x885d520ee415c408) {
        return 0;
    }
    v2 = ((char *)(v1)) + 8;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->ctor_5();
    sub_143ea4480(((struct s_143ea4480_0 *)(v2)), ((struct class_14671a1e0 *)(local_218)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_1415a4f20(a1, ((struct s_1408f87b0_0 *)(local_218)), (uint8_t)(v3 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v3 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v4 = a1->f0x16c_32;
        v5 = (struct s_143eac950_35 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v5 != NULL) {
            *(uint32_u *)a3 = v5->f0x8_32;
        }
    }
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)local_218))->dtor();
    return 1;
}

int8_t sub_143eaca50(struct s_143eaca50_0 *a1, void *a2, void *a3)
{
    struct s_143eaca50_33 *v1;
    uint64_t v2;
    struct s_143eaca50_36 *v3;
    uint32_t v4, v5;
    uint8_t local_60[21];
    uint8_t local_48[28];

    v1 = ((struct s_143eaca50_33 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0x5c1d1191fbc36cf7) {
        return 0;
    }
    *(ptr_u *)local_60 = (void *)&g_1466e4b30;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_48)), 0);
    *(uint32_u *)&local_60[16] = v1->f0x8_32;
    *(uint8_t *)&local_60[20] = 1;
    *(uint64_u *)&local_60[8] = v1->f0xc_64;
    *(uint32_u *)&local_48[24] = v1->f0x14_32;
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 24)), ((struct s_1405f0ff0_0 *)(local_48)));
    *(uint64_u *)&local_48[16] = v1->f0x28_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v3 = (struct s_143eaca50_36 *)sub_145b66d00(a1, ((struct s_14114a5a0_2 *)(local_60)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143eaca50_36 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143eaca50_36 *)(uint64_t)v5;
        }
    }
    return 1;
}

int8_t sub_143eacb70(struct s_143eacb70_0 *a1, void *a2, void *a3)
{
    struct s_143eacb70_33 *v1;
    uint64_t v2;
    struct s_143eacb70_36 *v3;
    uint32_t v4, v5;
    uint8_t local_80[21];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = ((struct s_143eacb70_33 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0x9d558bedbaf47087) {
        return 0;
    }
    *(uint64_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[16] = 0xdfadcfb3;
    *(uint8_t *)&local_80[20] = 0;
    *(ptr_u *)local_80 = (void *)&g_1466246a0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_80[20] = 1;
    *(uint64_u *)&local_80[8] = v1->f0xc_64;
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 20)), ((struct s_1405f0ff0_0 *)(local_68)));
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 36)), ((struct s_1405f0ff0_0 *)(local_58)));
    *(uint32_u *)&local_58[28] = v1->f0x34_32;
    *(uint64_u *)&local_58[16] = v1->f0x38_64;
    *(uint32_u *)&local_80[16] = 0xdfadcfb3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v3 = (struct s_143eacb70_36 *)sub_142ed8200(a1, ((struct class_1466246a0 *)(local_80)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143eacb70_36 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143eacb70_36 *)(uint64_t)v5;
        }
    }
    return 1;
}

int8_t sub_143eaccd0(struct s_143eaccd0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143eaccd0_35 *v5;
    uint8_t local_70[21];
    uint8_t local_58[29];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0x86ba714288f9bb91) {
        return 0;
    }
    v2 = ((char *)(v1)) + 8;
    *(uint64_u *)&local_70[13] = 0;
    *(uint64_u *)&local_70[8] = 0;
    *(ptr_u *)local_70 = (void *)&g_14655d1a0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    sub_141dcc7f0(((struct s_141dcc7f0_0 *)(v2)), ((struct class_14655d1a0 *)(local_70)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_142ed7e60(a1, ((struct s_142ec06b0_2 *)(local_70)), (uint8_t)(v3 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v3 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v4 = a1->f0x16c_32;
        v5 = (struct s_143eaccd0_35 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v5 != NULL) {
            *(uint32_u *)a3 = v5->f0x8_32;
        }
    }
    *(ptr_u *)local_70 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_70))->vf1();
    return 1;
}

int8_t sub_143eace10(struct s_143eace10_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143eace10_35 *v4;
    uint8_t local_1e8[64];
    uint8_t local_1a8[240];
    uint8_t local_b8[157];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0x9b813a27962797a4) {
        return 0;
    }
    *(uint64_u *)&local_1e8[13] = 0;
    *(uint64_u *)&local_1e8[8] = 0;
    *(ptr_u *)local_1e8 = (void *)&g_14655d0f0;
    *(uint128_u *)&local_1e8[24] = 0;
    *(uint32_u *)&local_1e8[40] = 0;
    *(ptr_u *)&local_1e8[56] = local_1a8;
    *(ptr_u *)&local_1a8[232] = local_b8;
    *(uint64_u *)&local_1e8[48] = 4;
    *(uint64_u *)&local_1a8[224] = 4;
    *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b8[128] = 0;
    *(uint128_u *)&local_b8[136] = 0;
    *(uint64_u *)&local_b8[149] = 0;
    sub_143ea3e20(((struct s_143ea3e20_0 *)(((char *)(v1)) + 8)), ((struct s_143ea3e20_1 *)(local_1e8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_142ed8970(a1, ((struct class_14655d0f0 *)(local_1e8)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v3 = a1->f0x16c_32;
        v4 = (struct s_143eace10_35 *)sub_140578db0(v3, ((void *)(a1->f0x170_64)), v3 - 1);
        if (v4 != NULL) {
            *(uint32_u *)a3 = v4->f0x8_32;
        }
    }
    ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_1e8))->dtor();
    return 1;
}

int8_t sub_143eacf70(struct s_143eacf70_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143eacf70_35 *v4;
    uint8_t local_1e8[64];
    uint8_t local_1a8[240];
    uint8_t local_b8[157];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0x69a0a6591f2f2000) {
        return 0;
    }
    *(uint64_u *)&local_1e8[13] = 0;
    *(uint64_u *)&local_1e8[8] = 0;
    *(ptr_u *)local_1e8 = (void *)&g_14655d0f0;
    *(uint128_u *)&local_1e8[24] = 0;
    *(uint32_u *)&local_1e8[40] = 0;
    *(ptr_u *)&local_1e8[56] = local_1a8;
    *(ptr_u *)&local_1a8[232] = local_b8;
    *(uint64_u *)&local_1e8[48] = 4;
    *(uint64_u *)&local_1a8[224] = 4;
    *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b8[128] = 0;
    *(uint128_u *)&local_b8[136] = 0;
    *(uint64_u *)&local_b8[149] = 0;
    sub_143ea2930(((struct s_143ea2930_0 *)(((char *)(v1)) + 8)), ((struct s_143ea2490_1 *)(local_1e8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_142ed8970(a1, ((struct class_14655d0f0 *)(local_1e8)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v3 = a1->f0x16c_32;
        v4 = (struct s_143eacf70_35 *)sub_140578db0(v3, ((void *)(a1->f0x170_64)), v3 - 1);
        if (v4 != NULL) {
            *(uint32_u *)a3 = v4->f0x8_32;
        }
    }
    ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_1e8))->dtor();
    return 1;
}

int8_t sub_143ead0d0(struct s_143ead0d0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143ead0d0_35 *v4;
    uint8_t local_1f0[64];
    uint8_t local_1b0[240];
    uint8_t local_c0[157];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0xf6d4fcb9b1a6f05f) {
        return 0;
    }
    *(uint64_u *)&local_1f0[13] = 0;
    *(uint64_u *)&local_1f0[8] = 0;
    *(ptr_u *)local_1f0 = (void *)&g_14655d0f0;
    *(uint128_u *)&local_1f0[24] = 0;
    *(uint32_u *)&local_1f0[40] = 0;
    *(ptr_u *)&local_1f0[56] = local_1b0;
    *(ptr_u *)&local_1b0[232] = local_c0;
    *(uint64_u *)&local_1f0[48] = 4;
    *(uint64_u *)&local_1b0[224] = 4;
    *(v256_u *)&local_c0[96] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c0[128] = 0;
    *(uint128_u *)&local_c0[136] = 0;
    *(uint64_u *)&local_c0[149] = 0;
    sub_143ea2490(((struct s_143ea2490_0 *)(((char *)(v1)) + 8)), ((struct s_143ea2490_1 *)(local_1f0)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_142ed8970(a1, ((struct class_14655d0f0 *)(local_1f0)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v3 = a1->f0x16c_32;
        v4 = (struct s_143ead0d0_35 *)sub_140578db0(v3, ((void *)(a1->f0x170_64)), v3 - 1);
        if (v4 != NULL) {
            *(uint32_u *)a3 = v4->f0x8_32;
        }
    }
    ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_1f0))->dtor();
    return 1;
}

int8_t sub_143ead230(struct s_143ead230_0 *a1, void *a2, void *a3)
{
    struct s_143ead230_33 *v1;
    uint64_t v2, v3;
    struct s_143ead230_36 *v4;
    uint32_t v5, v6;
    uint8_t local_70[21];
    uint8_t local_58[40];

    v1 = ((struct s_143ead230_33 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0xef1c886300b87cd0) {
        return 0;
    }
    *(ptr_u *)local_70 = (void *)&g_14655d120;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    *(uint32_u *)&local_70[16] = v1->f0x8_32;
    *(uint8_t *)&local_70[20] = 1;
    v2 = v1->f0xc_64;
    *(uint64_u *)&local_70[8] = v2;
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 20)), ((struct s_1405f0ff0_0 *)(local_58)));
    *(uint32_u *)&local_58[24] = v1->f0x24_32;
    *(uint64_u *)&local_58[16] = (int32_t)v1->f0x28_32;
    *(uint32_u *)&local_58[28] = v1->f0x2c_32;
    *(uint32_u *)&local_58[32] = v1->f0x30_32;
    *(uint32_u *)&local_58[36] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v4 = (struct s_143ead230_36 *)sub_142ec3200(a1, ((struct s_142ec3200_1 *)(local_70)), (uint8_t)(v3 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v3 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v4 != 0) {
        v5 = a1->f0x16c_32;
        v4 = (struct s_143ead230_36 *)sub_140578db0(v5, ((void *)(a1->f0x170_64)), v5 - 1);
        if (v4 != NULL) {
            v6 = v4->f0x8_32;
            *(uint32_u *)a3 = v6;
            v4 = (struct s_143ead230_36 *)(uint64_t)v6;
        }
    }
    return 1;
}

int8_t sub_143ead370(struct s_143ead370_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v10, *v11;
    uint64_t v2, v7, v8, v9, v12;
    uint32_t v3, v6;
    struct s_143ead370_35 *v4;
    uint8_t local_58[57];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0x23d1470118d0f6ad) {
        return 0;
    }
    *(uint64_u *)&local_58[13] = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(ptr_u *)local_58 = (void *)&g_14655d140;
    *(v256_u *)&local_58[24] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_58[56] = 0;
    sub_143ea2350(((struct s_143ea2350_0 *)(((char *)(v1)) + 8)), ((struct s_143ea2350_1 *)(local_58)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_142ed7fc0(a1, ((struct class_14655d140 *)(local_58)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v3 = a1->f0x16c_32;
        v4 = (struct s_143ead370_35 *)sub_140578db0(v3, ((void *)(a1->f0x170_64)), v3 - 1);
        if (v4 != NULL) {
            *(uint32_u *)a3 = v4->f0x8_32;
        }
    }
    v5 = *(ptr_u *)&local_58[48];
    v6 = *(uint32_u *)&local_58[44];
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = v6;
    } else {
        v7 = (uint64_t)v6 << 3;
        v8 = v7 + ((uint64_t)v6 << 4);
        v9 = 0;
        do {
            v10 = ((char *)(v5)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v7);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v8 != v9);
    }
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5,   &v7);
    }
    return 1;
}

int8_t sub_143ead4d0(struct s_143ead4d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v5, *v10, *v11;
    uint64_t v2, v7, v8, v9, v12;
    uint32_t v3, v6;
    struct s_143ead4d0_35 *v4;
    uint8_t local_58[57];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0x447d103c1b7c54) {
        return 0;
    }
    *(uint64_u *)&local_58[13] = 0;
    *(uint64_u *)&local_58[8] = 0;
    *(ptr_u *)local_58 = (void *)&g_14655d160;
    *(v256_u *)&local_58[24] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_58[56] = 0;
    sub_143ea2210(((struct s_143ea2210_0 *)(((char *)(v1)) + 8)), ((struct s_143ea2210_1 *)(local_58)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    if ((uint8_t)sub_142ed8e20(a1, ((struct class_14655d160 *)(local_58)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132)) != 0) {
        v3 = a1->f0x16c_32;
        v4 = (struct s_143ead4d0_35 *)sub_140578db0(v3, ((void *)(a1->f0x170_64)), v3 - 1);
        if (v4 != NULL) {
            *(uint32_u *)a3 = v4->f0x8_32;
        }
    }
    v5 = *(ptr_u *)&local_58[48];
    v6 = *(uint32_u *)&local_58[44];
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = v6;
    } else {
        v7 = (uint64_t)v6 << 3;
        v8 = v7 + ((uint64_t)v6 << 4);
        v9 = 0;
        do {
            v10 = ((char *)(v5)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12,   &v7);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v8 != v9);
    }
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5,   &v7);
    }
    return 1;
}

int8_t sub_143ead630(struct s_143ead630_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v6, v7;
    struct s_143ead630_35 *v3;
    uint32_t v4, v5;
    uint8_t local_58[64];

    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0xc2c570759322ba5b) {
        return 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0x43b7248b;
    *(uint8_t *)&local_58[20] = 0;
    *(ptr_u *)local_58 = (void *)&g_14670ed20;
    *(v256_u *)&local_58[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[56] = 0;
    sub_141a2c0e0(((struct s_141a2c0e0_0 *)(((char *)(v1)) + 8)), ((struct s_141a2c0e0_1 *)(local_58)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v3 = (struct s_143ead630_35 *)sub_145a3d430(a1, ((struct class_14670ed20 *)(local_58)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143ead630_35 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143ead630_35 *)(uint64_t)v5;
        }
    }
    v6 = *(uint64_u *)&local_58[56];
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6,   &v3);
    }
    v7 = *(uint64_u *)&local_58[40];
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v3);
    }
    return 1;
}

int8_t sub_143ead750(struct s_143ead750_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v6;
    struct s_143ead750_35 *v3;
    uint32_t v4, v5;
    uint8_t local_48[48];

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(*(uint64_u *)v1 + 16) != 0xdb10a670f91146ad) {
        return 0;
    }
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = 0xc53cd33b;
    *(uint8_t *)&local_48[20] = 0;
    *(ptr_u *)local_48 = (void *)&g_14655d180;
    *(uint64_u *)&local_48[24] = 0x1ffff00000000;
    *(uint128_u *)&local_48[32] = 0;
    sub_143ea20c0(((struct s_143ea20c0_0 *)(((char *)(v1)) + 8)), ((struct s_143ea20c0_1 *)(local_48)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v3 = (struct s_143ead750_35 *)sub_142ed9060(a1, ((struct s_142ed5dc0_2 *)(local_48)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143ead750_35 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143ead750_35 *)(uint64_t)v5;
        }
    }
    v6 = *(uint64_u *)&local_48[40];
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6,   &v3);
    }
    return 1;
}

int8_t sub_143ead870(struct s_143ead870_0 *a1, void *a2, void *a3)
{
    struct s_143ead870_33 *v1;
    uint64_t v2;
    struct s_143ead870_36 *v3;
    uint32_t v4, v5;
    uint8_t local_90[28];
    uint64_t local_70;

    v1 = ((struct s_143ead870_33 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0xef19880eef924850) {
        return 0;
    }
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[16] = 0x7fd729b8;
    *(uint8_t *)&local_90[20] = 0;
    *(ptr_u *)local_90 = (void *)&g_14655d1e0;
    *(uint32_u *)&local_90[24] = 0xa1212100;
    local_70 = (uint64_t)&g_14655d070;
    sub_1408fa010(&local_70, ((void *)("UNNAMED_CHARACTER")));
    *(uint32_u *)&local_90[16] = v1->f0x8_32;
    *(uint8_t *)&local_90[20] = 1;
    *(uint64_u *)&local_90[8] = v1->f0xc_64;
    *(uint32_u *)&local_90[24] = v1->f0x14_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v3 = (struct s_143ead870_36 *)sub_142ed8340(a1, ((struct class_14655d1e0 *)(local_90)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143ead870_36 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143ead870_36 *)(uint64_t)v5;
        }
    }
    return 1;
}

int8_t sub_143ead9b0(struct s_143ead9b0_0 *a1, void *a2, void *a3)
{
    struct s_143ead9b0_33 *v1;
    uint64_t v2;
    struct s_143ead9b0_36 *v3;
    uint32_t v4, v5;
    uint8_t local_50[21];
    uint8_t local_38[16];

    v1 = ((struct s_143ead9b0_33 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0x67546c13f77c635) {
        return 0;
    }
    *(ptr_u *)local_50 = (void *)&g_14655d200;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
    *(uint32_u *)&local_50[16] = v1->f0x8_32;
    *(uint8_t *)&local_50[20] = 1;
    *(uint64_u *)&local_50[8] = v1->f0xc_64;
    sub_1410ff7b0(((struct s_14007c4d0_32 *)(((char *)((void *)v1)) + 20)), ((struct s_1405f0ff0_0 *)(local_38)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    v3 = (struct s_143ead9b0_36 *)sub_142ed8570(a1, ((struct class_14655d200 *)(local_50)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143ead9b0_36 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143ead9b0_36 *)(uint64_t)v5;
        }
    }
    return 1;
}

int8_t sub_143eadad0(struct s_143eadad0_0 *a1, void *a2, void *a3)
{
    struct s_143eadad0_33 *v1;
    uint64_t v2;
    struct s_143eadad0_36 *v3;
    uint32_t v4, v5;
    uint8_t local_38[28];

    v1 = ((struct s_143eadad0_33 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(v1->f0x0_64 + 16) != 0x19d267ee7039f9de) {
        return 0;
    }
    *(ptr_u *)local_38 = (void *)&g_14655d220;
    *(uint32_u *)&local_38[16] = v1->f0x8_32;
    *(uint8_t *)&local_38[20] = 1;
    *(uint64_u *)&local_38[8] = v1->f0xc_64;
    *(uint32_u *)&local_38[24] = v1->f0x14_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = 0x19d267ee7039f9de;
    } else {
        sub_1455db994();
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)a2 + 16);
    }
    v3 = (struct s_143eadad0_36 *)sub_142ed8770(a1, ((struct class_14655d220 *)(local_38)), (uint8_t)(v2 != 0xf6d4fcb9b1a6f05f ? (uint32_t)(uint8_t)(((v2 != 0x885d520ee415c408) << 7) - 124) : 132));
    if ((uint8_t)(uint64_t)v3 != 0) {
        v4 = a1->f0x16c_32;
        v3 = (struct s_143eadad0_36 *)sub_140578db0(v4, ((void *)(a1->f0x170_64)), v4 - 1);
        if (v3 != NULL) {
            v5 = v3->f0x8_32;
            *(uint32_u *)a3 = v5;
            v3 = (struct s_143eadad0_36 *)(uint64_t)v5;
        }
    }
    return 1;
}

int32_t sub_143eadbd0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1ec;
    uint8_t local_1e8[64];
    uint8_t local_1a8[240];
    uint8_t local_b8[157];

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (v1 == 0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 != NULL && *(uint64_u *)(*(uint64_u *)v2 + 16) == 0x9b813a27962797a4) {
        *(uint64_u *)&local_1e8[13] = 0;
        *(uint64_u *)&local_1e8[8] = 0;
        *(ptr_u *)local_1e8 = (void *)&g_14655d0f0;
        *(uint128_u *)&local_1e8[24] = 0;
        *(uint32_u *)&local_1e8[40] = 0;
        *(uint64_u *)&local_1e8[48] = 4;
        *(ptr_u *)&local_1a8[232] = local_b8;
        *(ptr_u *)&local_1e8[56] = local_1a8;
        *(uint64_u *)&local_1a8[224] = 4;
        *(v256_u *)&local_b8[96] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_b8[128] = 0;
        *(uint128_u *)&local_b8[136] = 0;
        *(uint64_u *)&local_b8[149] = 0;
        sub_143ea3e20(((struct s_143ea3e20_0 *)(((char *)(v2)) + 8)), ((struct s_143ea3e20_1 *)(local_1e8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed1540(v1, ((uint64_t)(&local_1ec)), ((struct class_14655d0f0 *)(local_1e8)), 0);
        v3 = local_1ec;
        ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_1e8))->dtor();
        return v3;
    }
    return *(uint32_u *)&g_14ab3cd80;
}

int32_t sub_143eadcf0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1e4;
    uint8_t local_1e0[64];
    uint8_t local_1a0[240];
    uint8_t local_b0[157];

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL || *(uint64_u *)(*(uint64_u *)v2 + 16) != 0x69a0a6591f2f2000) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_1e0[13] = 0;
    *(uint64_u *)&local_1e0[8] = 0;
    *(uint128_u *)&local_1e0[24] = 0;
    *(ptr_u *)local_1e0 = (void *)&g_14655d0f0;
    *(uint32_u *)&local_1e0[40] = 0;
    *(ptr_u *)&local_1e0[56] = local_1a0;
    *(uint64_u *)&local_1e0[48] = 4;
    *(ptr_u *)&local_1a0[232] = local_b0;
    *(uint64_u *)&local_1a0[224] = 4;
    *(v256_u *)&local_b0[96] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b0[128] = 0;
    *(uint128_u *)&local_b0[136] = 0;
    *(uint64_u *)&local_b0[149] = 0;
    sub_143ea2930(((struct s_143ea2930_0 *)(((char *)(v2)) + 8)), ((struct s_143ea2490_1 *)(local_1e0)));
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_1e0[16]) == 0) {
        v3 = *(uint32_u *)&g_14ab3cd80;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed1540(v1, ((uint64_t)(&local_1e4)), ((struct class_14655d0f0 *)(local_1e0)), 0);
        v3 = local_1e4;
    }
    ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_1e0))->dtor();
    return v3;
}

int32_t sub_143eade30(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1e4;
    uint8_t local_1e0[64];
    uint8_t local_1a0[240];
    uint8_t local_b0[157];

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL || *(uint64_u *)(*(uint64_u *)v2 + 16) != 0xf6d4fcb9b1a6f05f) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_1e0[13] = 0;
    *(uint64_u *)&local_1e0[8] = 0;
    *(uint128_u *)&local_1e0[24] = 0;
    *(ptr_u *)local_1e0 = (void *)&g_14655d0f0;
    *(uint32_u *)&local_1e0[40] = 0;
    *(ptr_u *)&local_1e0[56] = local_1a0;
    *(uint64_u *)&local_1e0[48] = 4;
    *(ptr_u *)&local_1a0[232] = local_b0;
    *(uint64_u *)&local_1a0[224] = 4;
    *(v256_u *)&local_b0[96] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b0[128] = 0;
    *(uint128_u *)&local_b0[136] = 0;
    *(uint64_u *)&local_b0[149] = 0;
    sub_143ea2490(((struct s_143ea2490_0 *)(((char *)(v2)) + 8)), ((struct s_143ea2490_1 *)(local_1e0)));
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_1e0[16]) == 0) {
        v3 = *(uint32_u *)&g_14ab3cd80;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed4910(v1, ((uint64_t)(&local_1e4)), ((struct class_14655d0f0 *)(local_1e0)), 0);
        v3 = local_1e4;
    }
    ((struct class_14655d0f0 *)((struct class_14655d0f0 *)local_1e0))->dtor();
    return v3;
}

int32_t sub_143eadf70(uint32_t a1, void *a2)
{
    struct s_140daac10_0 *v1;
    void *v2, *v4, *v8, *v9;
    uint32_t v3, v5;
    uint64_t v6, v7, v10;
    uint32_t local_64;
    uint8_t local_60[57];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 16) != 0x447d103c1b7c54) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    *(uint64_u *)&local_60[13] = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(ptr_u *)local_60 = (void *)&g_14655d160;
    *(v256_u *)&local_60[24] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[56] = 0;
    ((void (*)(FD_ANYARGS))sub_143ea2210)(((char *)(v2)) + 8, local_60, 84);
    if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_60[16]) == 0) {
        v3 = *(uint32_u *)&g_14ab3cd80;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142ed5180(v1, &local_64, ((struct class_14655d160 *)(local_60)), 0);
        v3 = local_64;
    }
    v4 = *(ptr_u *)&local_60[48];
    v5 = *(uint32_u *)&local_60[44];
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v9 = ((char *)(v8)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint64_u *)v9 = 0;
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (v4 == NULL) {
        return v3;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return v3;
}

int32_t sub_143eae0b0(uint32_t a1, uint32_t a2)
{
    struct s_143eae0b0_32 *v1;

    v1 = (struct s_143eae0b0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1400fd5a0(v1->f0x4f4_32, ((void *)(v1->f0x4f8_64)), a2);
}

int32_t sub_143eae0f0(int32_t a1)
{
    uint64_t v1, v2;
    struct s_140daac10_0 *v3;
    void *v4;
    struct s_143eae0f0_32 *v5;
    uint32_t v6;
    uint32_t local_1c;

    if ((uint8_t)sub_1419111b0((uint32_t)a1) == 0) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v1 = (int64_t)a1 << 4;
    v2 = v1 + (uint64_t)g_1498f7370;
    v3 = (struct s_140daac10_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), *(uint32_u *)v2);
    if (v3 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v4 = ((char *)((void *)g_1498f7378)) + v1;
    v5 = ((struct s_140daaba0_32 *)(*(ptr_u *)v4));
    if (v5 != NULL) {
        if (v5->f0x16c_32 != 0) {
            sub_140daaba0(v3, &local_1c, v4);
            v6 = local_1c;
            *(uint32_u *)v2 = 0xffffffff;
            *(uint64_u *)v4 = 0;
            return v6;
        }
        VCALL(v5, 3)(v5, 1);
        *(uint32_u *)v2 = 0xffffffff;
        *(uint64_u *)v4 = 0;
    }
    return *(uint32_u *)&g_14ab3cd80;
}

int32_t sub_143eae190(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44,
        v45, v46;
    struct s_142ed94f0_0 *v4;
    void *v15, *v19, *v34, *v41;
    uint32_t v47;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((uint64_t)(sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1)));
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint64_u *)a7;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = sub_143eae7b0();
    if ((uint32_t)v3 == -1) {
        return 0xffffffff;
    }
    v4 = (struct s_142ed94f0_0 *)sub_143ea65d0((uint32_t)v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return 0xffffffff;
    }
    v5 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_70 = v2;
    if (__builtin_expect(!!(((v5 + 0x1fffff >= v2) & (v5 <= v2)) == 1), 1)) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)local_70 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)local_70 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v2 = *(uint64_u *)local_70;
        }
    }
    v8 = *(uint64_u *)a2;
    local_78 = v8;
    if (((v5 + 0x1fffff >= v8) & (v5 <= v8)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_78 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_78 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v8 = local_78;
        }
    }
    v11 = *(uint64_u *)a3;
    local_b8 = (uint64_t)a3;
    local_80 = v11;
    if (__builtin_expect(!!(((v5 + 0x1fffff >= v11) & (v5 <= v11)) == 1), 1)) {
        v12 = *(uint64_u *)&g_14abce1e8;
        v13 = (uint64_t)&local_80 - v12;
        if (((v13 > 0xffffff) | ((uint64_t)&local_80 < v12)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v11 = local_80;
        }
    }
    v14 = *(uint64_u *)a4;
    v15 = (void *)a5;
    *(uint64_u *)&local_70[8] = v1;
    local_b0 = (uint64_t)a2;
    local_88 = v14;
    if (((v5 + 0x1fffff >= v14) & (v5 <= v14)) == 1) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v17 = (uint64_t)&local_88 - v16;
        if (((v17 > 0xffffff) | ((uint64_t)&local_88 < v16)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v14 = local_88;
        }
    }
    v18 = *(uint64_u *)v15;
    v19 = (void *)a6;
    local_90 = v18;
    if (((v5 + 0x1fffff >= v18) & (v5 <= v18)) == 1) {
        v20 = *(uint64_u *)&g_14abce1e8;
        v21 = (uint64_t)&local_90 - v20;
        if (__builtin_expect(!!(((v21 > 0xffffff) | ((uint64_t)&local_90 < v20)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            v5 = *(uint64_u *)&g_14abce178;
            v18 = local_90;
        }
    }
    v22 = *(uint64_u *)v19;
    local_98 = v22;
    if (__builtin_expect(!!(((v5 + 0x1fffff >= v22) & (v5 <= v22)) == 1), 1)) {
        v23 = *(uint64_u *)&g_14abce1e8;
        v24 = (uint64_t)&local_98 - v23;
        if (((v24 > 0xffffff) | ((uint64_t)&local_98 < v23)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
            v22 = local_98;
        }
    }
    if (v2 == 0 || v8 == 0 || v11 == 0 || v14 == 0 || v18 == 0 || v22 == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v25 == 0) {
        return 0xffffffff;
    }
    v26 = *(uint64_u *)&g_14abce178;
    v27 = *(uint64_u *)a7;
    local_48 = v27;
    if (((v26 + 0x1fffff >= v27) & (v26 <= v27)) == 1) {
        v28 = *(uint64_u *)&g_14abce1e8;
        v29 = (uint64_t)&local_48 - v28;
        if (((v29 > 0xffffff) | ((uint64_t)&local_48 < v28)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
            v26 = *(uint64_u *)&g_14abce178;
        }
    }
    v30 = *(uint64_u *)v19;
    local_50 = v30;
    if (((v26 + 0x1fffff >= v30) & (v26 <= v30)) == 1) {
        v31 = *(uint64_u *)&g_14abce1e8;
        v32 = (uint64_t)&local_50 - v31;
        if (((v32 > 0xffffff) | ((uint64_t)&local_50 < v31)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v32 >> 9)) = 1;
            v26 = *(uint64_u *)&g_14abce178;
        }
    }
    v33 = *(uint64_u *)v15;
    local_58 = v33;
    if (((v26 + 0x1fffff >= v33) & (v26 <= v33)) != 1) {
        v34 = (void *)local_b8;
    } else {
        v35 = *(uint64_u *)&g_14abce1e8;
        v36 = (uint64_t)&local_58 - v35;
        v34 = (void *)local_b8;
        if (((v36 > 0xffffff) | ((uint64_t)&local_58 < v35)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v36 >> 9)) = 1;
            v26 = *(uint64_u *)&g_14abce178;
        }
    }
    v37 = *(uint64_u *)a4;
    local_60 = v37;
    if (((v26 + 0x1fffff >= v37) & (v26 <= v37)) == 1) {
        v38 = *(uint64_u *)&g_14abce1e8;
        v39 = (uint64_t)&local_60 - v38;
        if (((v39 > 0xffffff) | ((uint64_t)&local_60 < v38)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v39 >> 9)) = 1;
            v26 = *(uint64_u *)&g_14abce178;
        }
    }
    v40 = *(uint64_u *)v34;
    local_a0 = v40;
    if (((v26 + 0x1fffff >= v40) & (v26 <= v40)) != 1) {
        v41 = (void *)local_b0;
    } else {
        v42 = *(uint64_u *)&g_14abce1e8;
        v43 = (uint64_t)&local_a0 - v42;
        v41 = (void *)local_b0;
        if (((v43 > 0xffffff) | ((uint64_t)&local_a0 < v42)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v43 >> 9)) = 1;
            v26 = *(uint64_u *)&g_14abce178;
        }
    }
    v44 = *(uint64_u *)v41;
    local_a8 = v44;
    if (((v26 + 0x1fffff >= v44) & (v26 <= v44)) == 1) {
        v45 = *(uint64_u *)&g_14abce1e8;
        v46 = (uint64_t)&local_a8 - v45;
        if (__builtin_expect(!!(((v46 > 0xffffff) | ((uint64_t)&local_a8 < v45)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v46 >> 9)) = 1;
        }
    }
    v47 = (uint8_t)sub_142ed94f0(v4, ((struct class_146393b60 *)(*(uint64_u *)&local_70[8])), &local_a8, &local_a0, ((uint64_t)(&local_60)), ((uint64_t)(&local_58)), ((uint64_t)(&local_50)), ((uint64_t)(&local_48)), v25) != 0 ? (uint32_t)v3 : 0xffffffff;
    return v47;
}

int32_t sub_143eae7b0(void)
{
    if (*(uint32_u *)&g_1498f7928 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1498f7978 == 0) {
        return 1;
    }
    if (*(uint32_u *)&g_1498f79c8 == 0) {
        return 2;
    }
    if (*(uint32_u *)&g_1498f7a18 == 0) {
        return 3;
    }
    if (*(uint32_u *)&g_1498f7a68 == 0) {
        return 4;
    }
    if (*(uint32_u *)&g_1498f7ab8 == 0) {
        return 5;
    }
    if (*(uint32_u *)&g_1498f7b08 == 0) {
        return 6;
    }
    if (*(uint32_u *)&g_1498f7b58 == 0) {
        return 7;
    }
    if (*(uint32_u *)&g_1498f7ba8 == 0) {
        return 8;
    }
    if (*(uint32_u *)&g_1498f7bf8 == 0) {
        return 9;
    }
    if (*(uint32_u *)&g_1498f7c48 == 0) {
        return 10;
    }
    if (*(uint32_u *)&g_1498f7c98 == 0) {
        return 11;
    }
    if (*(uint32_u *)&g_1498f7ce8 == 0) {
        return 12;
    }
    if (*(uint32_u *)&g_1498f7d38 == 0) {
        return 13;
    }
    if (*(uint32_u *)&g_1498f7d88 == 0) {
        return 14;
    }
    if (*(uint32_u *)&g_1498f7dd8 == 0) {
        return 15;
    }
    if (*(uint32_u *)&g_1498f7e28 == 0) {
        return 16;
    }
    if (*(uint32_u *)&g_1498f7e78 == 0) {
        return 17;
    }
    if (*(uint32_u *)&g_1498f7ec8 == 0) {
        return 18;
    }
    return (uint32_t)-(int32_t)(*(uint32_u *)&g_1498f7f18 != 0) | 0x13;
}
