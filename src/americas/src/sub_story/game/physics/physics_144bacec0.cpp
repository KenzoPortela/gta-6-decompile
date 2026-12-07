#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400058e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b20.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/peds/peds_140218f50.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/peds/peds_140435db0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/streaming/streaming_140608220.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_140798fb0.h"
#include "americas/src/sub_story/game/system/system_1407ca2b0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/vfx/vfx_140f050c0.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/physics/physics_1412abc70.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141ced0.h"
#include "americas/src/sub_story/game/task/ai_141448f40.h"
#include "americas/src/sub_story/game/audio/audio_141549e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417857f0.h"
#include "americas/src/sub_story/game/physics/physics_141857620.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/control/control_141bbf460.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"
#include "americas/src/sub_story/game/peds/peds_141c886d0.h"
#include "americas/src/sub_story/game/peds/peds_142065370.h"
#include "americas/src/sub_story/game/physics/physics_1420f1610.h"
#include "americas/src/sub_story/game/audio/audio_142125280.h"
#include "americas/src/sub_story/game/audio/audio_142142110.h"
#include "americas/src/sub_story/game/audio/audio_142142510.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/physics/physics_144430080.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144446ad0.h"
#include "americas/src/sub_story/game/physics/physics_144801f00.h"
#include "americas/src/sub_story/game/physics/physics_144896fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/audio/audio_144f28930.h"
#include "americas/src/sub_story/game/audio/audio_144f28a50.h"
#include "americas/src/sub_story/game/physics/physics_144f5e350.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/script/script_145170020.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/audio/audio_1451c3650.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/peds/peds_14526b900.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/system/system_1452e7a00.h"
#include "americas/src/sub_story/game/system/system_1452e7a40.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/renderer/renderer_145338ab0.h"
#include "americas/src/sub_story/game/control/control_145354e70.h"
#include "americas/src/sub_story/game/audio/audio_1453769d0.h"
#include "americas/src/sub_story/game/script/script_1453c6d50.h"
#include "americas/src/sub_story/game/physics/physics_1453c7030.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"
#include "americas/src/sub_story/game/script/script_1453d5b60.h"
#include "americas/src/sub_story/game/physics/physics_1453f38d0.h"
#include "americas/src/sub_story/game/physics/physics_145439090.h"
#include "americas/src/sub_story/game/network/network_1454901b0.h"
#include "americas/src/sub_story/game/script/script_1454b30f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d310.h"
#include "americas/src/sub_story/game/renderer/renderer_14551ed30.h"
#include "americas/src/sub_story/game/physics/physics_14559a940.h"
#include "americas/src/sub_story/game/peds/peds_1455ce8a0.h"
#include "americas/src/sub_story/game/network/network_1455d9b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_145e512e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e76340.h"

void sub_144bacec0(struct class_1461ecb50 *a1, struct s_144bacec0_1 *a2)
{
    struct s_144bacec0_33 *v1;
    void *v2, *v4, *v20, *v23;
    uint128_t v3, v19;
    uint64_t v5, v8, v17, v24;
    float v6, v11, v22, v25, v26;
    uint32_t v7, v12, v13, v16, v21;
    struct s_144bacec0_34 *v9;
    struct s_144bacec0_36 *v10;
    uint8_t v14;
    bool v15;
    struct s_144bacec0_38 *v18;
    uint8_t local_215c[12];
    uint64_t local_2150;
    uint8_t local_2148[128];
    uint8_t local_20c8[8200];

    __chkstk();
    v1 = (struct s_144bacec0_33 *)a1->f0x40_64;
    if ((uint16_t)v1->f0x14_32 == 0) {
        return;
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    v4 = ((char *)(v2)) + 5028;
    *(ptr_u *)&local_215c[4] = v4;
    v5 = 0;
    v6 = -1.0f;
    do {
        v7 = *(uint32_u *)(v1->f0x18_64 + (v5 << 2));
        v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
            v9 = NULL;
        } else {
            v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)v8));
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 31))(v9, 0xffffffff)   == 0) goto continue_b28;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        v10 = ((struct s_144bacec0_36 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 48) + (v5 << 3))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 44))(v9, v10, local_215c)   != 0) {
            v11 = *(float_u *)local_215c;
            v12 = a2->f0x0_32;
            v13 = a2->f0x4_32;
            if (v13 < v12 || v6 > v11) {
                *(uint64_u *)local_2148 = 0;
                *(uint32_u *)&local_2148[8] = 0;
                *(uint16_u *)&local_2148[100] = v3;
                *(uint16_u *)&local_2148[102] = 0;
                *(ptr_u *)&local_2148[112] = v9;
                *(uint32_u *)&local_2148[120] = v9->f0x10_32;
                *(uint32_u *)&local_2148[124] = *(uint32_u *)(sub_1402c4ea0(v9) + 16);
                memcpy(local_20c8, v10, 8192);
                *(uint8_t *)&local_20c8[8192] = v9->f0x156_8 == 3;
                *(float_u *)&local_20c8[8196] = v11;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v9, 29))(v9)   == 0), 0)) {
                    if (v9->f0x156_8 == 1) {
                        v14 = v9->f0x1a_8;
                        v15 = (v9->f0x1c_8 & 8) == 0;
                        if (__builtin_expect(!!((v14 & 0x10) != 0 || ((v14 >> 5) & v15) != 0 || v9->f0x28_64 != 0), 0)) {
                            if (*(float_u *)local_215c > 0.3f) {
                                sub_144436970(((struct s_144436970_0 *)(*(uint64_u *)&g_14a95dee0)), ((struct s_1400525e0_33 *)(local_2148)));
                                v4 = *(ptr_u *)&local_215c[4];
                                goto L_b25;
                            }
                        } else {
                            v16 = v10->f0x28_32;
                            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
                            if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
                                v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)v17));
                                if (v18 != NULL) {
                                    sub_144e43930(v9, ((struct s_14016a100_0 *)(&local_2150)));
                                    v19 = VCALL(v9, 7)(v9, local_2150, 1, 0, 0);
                                    sub_144e43930(v18, ((struct s_14016a100_0 *)(&local_2150)));
                                    if (__builtin_expect(!!(0.2f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v18, 8))(v18, local_2150, 1, 0)) * as_f32((uint32_t)v19)), 1)) {
                                        sub_144436970(((struct s_144436970_0 *)(*(uint64_u *)&g_14a95dee0)), ((struct s_1400525e0_33 *)(local_2148)));
                                        v4 = *(ptr_u *)&local_215c[4];
                                        goto L_b25;
                                    }
                                }
                            }
                        }
                    }
                    v20 = (void *)a2->f0x8_64;
                    v21 = a2->f0x4_32;
                    if (v13 >= v12) {
                        v4 = *(ptr_u *)&local_215c[4];
                        if (v21 == 0) {
                            v6 = -1.0f;
                        } else {
                            v22 = *(float_u *)local_215c;
                            v23 = NULL;
                            v6 = -1.0f;
                            v24 = (uint64_t)v21 * 8336;
                            do {
                                v25 = *(float_u *)(((char *)(v20)) + 8324);
                                if (!(v25 > v22)) {
                                    v6 = f32_max_x86(v6, v25);
                                } else {
                                    if (v23 != NULL) {
                                        v26 = *(float_u *)(((char *)(v23)) + 8324);
                                        if (!(v25 > v26)) {
                                            v6 = f32_max_x86(v6, v25);
                                            goto continue_b38;
                                        }
                                        v6 = f32_max_x86(v6, v26);
                                    }
                                    v23 = v20;
                                }
                            continue_b38:
                                v20 = ((char *)(v20)) + 8336;
                                v24 = v24 - 8336;
                            } while (v24 != 0);
                            if (v23 != NULL) {
                                memcpy(v23, local_2148, 8336);
                                v6 = f32_max_x86(v6, *(float_u *)&local_20c8[8196]);
                            }
                        }
                    } else {
                        a2->f0x4_32 = v21 + 1;
                        memcpy(((char *)(v20)) + (uint64_t)v21 * 8336, local_2148, 8336);
                        v6 = f32_max_x86(v6, v11);
                        v4 = *(ptr_u *)&local_215c[4];
                    }
                } else {
                    sub_144436970(((struct s_144436970_0 *)(*(uint64_u *)&g_14a95dee0)), ((struct s_1400525e0_33 *)(local_2148)));
                    v4 = *(ptr_u *)&local_215c[4];
                }
            } else {
                v4 = *(ptr_u *)&local_215c[4];
            }
        }
    L_b25:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
    continue_b28:
        v1 = (struct s_144bacec0_33 *)a1->f0x40_64;
        v5 = v5 + 1;
    } while (v5 < (uint16_t)v1->f0x14_32);
    return;
}

void sub_144bad310(struct s_144bad310_0 *a1, struct s_144bad310_1 *a2, void *a3)
{
    void *v1, *v8, *v13, *v14, *v17, *v30, *v44, *v49, *v50, *v53, *v60, *v66, *v69, *v73;
    struct s_144bad310_33 *v2;
    uint32_t v3, v5, v11, v12, v16, v18, v22, v23, v28, v29, v35, v46, v48, v52, v56, v58, v59, v61;
    struct s_144bad310_36 *v4;
    uint16_t v6, v7, v19, v31, v32, v71, v75, v76, v77;
    uint64_t v9, v27, v37, v40, v41, v42, v45, v63, v64, v65, v67;
    uint128_t v10;
    struct s_144bad310_38 *v15;
    uint8_t v20, v21, v25, v26, v62, v68, v70, v72, v74;
    struct s_144bad310_39 *v24;
    struct s_144446ad0_0 *v33;
    struct s_1451c3650_0 *v34;
    struct s_144bad310_40 *v36;
    struct s_144bad310_47 *v38;
    struct s_144bad310_48 *v39;
    bool v43;
    struct s_144bad310_42 *v47;
    struct s_144bad310_44 *v51;
    struct s_144bad310_37 *v54;
    struct s_144bad310_45 *v55, *v57;
    uint8_t local_398[672];
    uint8_t local_f8[24];
    uint8_t local_e0[48];
    uint8_t local_b0[72];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_b0[24] = a3;
    v2 = ((struct s_1402b3760_33 *)(*(ptr_u *)&g_14a95dee0));
    *(uint8_t *)(*(uint64_u *)v1 + 4828) = 1;
    if (v2->f0x20c20_64 != 0) {
        if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(a1))) != 0) {
            if ((uint8_t)sub_1450efd40(((struct s_14002cd70_0 *)(*(uint64_u *)&local_b0[24]))) != 0) {
                sub_144438c00(((struct s_144438f00_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20))), ((struct s_14002cd70_0 *)(a1)), ((struct s_14002cd70_0 *)(*(uint64_u *)&local_b0[24])));
            }
        }
    }
    v3 = a1->f0x10_32;
    if (v3 == 0) {
        return;
    }
    v4 = ((struct s_140003340_34 *)(*(ptr_u *)&local_b0[24]));
    *(uint32_u *)&local_b0[40] = v3;
    v5 = v4->f0x10_32;
    *(uint64_u *)&local_e0[16] = *(uint64_u *)&g_14abbf348 + 0x14180;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
    __chkstk();
    *(ptr_u *)&local_b0[8] = local_398;
    *(uint32_u *)local_b0 = 84;
    sub_144ff4fe0(a1, ((struct s_140cac2c0_32 *)(local_f8)));
    v6 = *(uint16_u *)*(uint64_u *)&local_f8[16];
    v7 = *(uint16_u *)*(uint64_u *)&local_f8[8];
    if ((v7 | v6) == 0) {
        sub_140fb0a10();
        return;
    }
    v8 = *(ptr_u *)local_f8;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_b0[20] = v5;
    *(ptr_u *)&local_b0[48] = v8;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    *(uint64_u *)&local_e0[24] = v9 + 4984;
    v11 = v7;
    v12 = v6;
    do {
        v13 = ((char *)(v8)) + ((uint32_t)((uint64_t)(uint16_t)((uint16_t)v11 == 0 ? v12 : v11) * 9) << 4);
        v14 = ((char *)(v13)) + 8;
        v15 = ((struct s_144446ad0_1 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            *(uint32_u *)&local_b0[4] = 0;
            v16 = *(uint32_u *)v13;
            if (v16 != *(uint32_u *)(((char *)(v13)) + 4)) {
                v17 = *(ptr_u *)&local_b0[24];
                v18 = *(uint32_u *)&local_b0[40];
                *(uint32_u *)&local_b0[60] = v12;
                v19 = *(uint16_u *)(((char *)(v13)) + 92);
                *(uint32_u *)&local_b0[64] = v11;
                *(ptr_u *)&local_e0[40] = v13;
                *(uint32_u *)&local_b0[16] = v16;
                v20 = *(uint8_t *)(((char *)(v17)) + 24);
                v21 = *(uint8_t *)(((char *)(v17)) + 25);
                *(uint32_u *)&local_e0[36] = *(uint32_u *)(((char *)(v13)) + ((uint64_t)(v16 == v18) << 2));
                if (v19 == 0xffff) {
                    *(uint32_u *)&local_b0[44] = 0;
                    v22 = v16;
                    v23 = v18;
                } else {
                    *(uint8_t *)&local_b0[32] = v16 != v18;
                    v24 = (struct s_144bad310_39 *)sub_1401bd7d0();
                    v22 = *(uint32_u *)&local_b0[16];
                    v23 = *(uint32_u *)&local_b0[40];
                    *(uint32_u *)&local_b0[44] = ((uint64_t)v24 & 0xffffffffffffff00) | ((*(int32_u *)(v24->f0x8_64 + v19 * v24->f0x14_32 + 28) > -1) ^ *(uint8_t *)&local_b0[32]);
                }
                v25 = (v20 >> 4) & 1;
                v26 = (v21 >> 5) & 2;
                v28 = v25 > v26 ? (uint32_t)v25 : (uint32_t)v26;
                v27 = v22 != v23;
                *(uint64_u *)&local_b0[32] = *(uint64_u *)&local_b0[8];
                v29 = 0;
                do {
                    v30 = ((char *)((void *)v15)) + (v27 << 1);
                    v31 = *(uint16_u *)(((char *)(v30)) + 40);
                    if (v31 != 0xfffe) {
                        v32 = v31;
                    } else {
                        v32 = *(uint16_u *)(((char *)(v30)) + 80);
                    }
                    if (__builtin_expect(!!(v32 > 0xfffd), 0)) {
                        if (v32 == 0xfffe) goto continue_b33;
                        sub_1453c71d0(((struct s_1401936f0_33 *)(v15)));
                    } else {
                        if (__builtin_expect(!!(a2->f0x8_32 <= v32), 1)) {
                            sub_1453c71d0(((struct s_1401936f0_33 *)(v15)));
                            goto continue_b33;
                        }
                        if (*(uint16_u *)(a2->f0x0_64 + ((uint64_t)v32 << 1)) == 0xffff) goto continue_b33;
                        v33 = (struct s_144446ad0_0 *)sub_1407ca2b0(((struct s_1402b3960_0 *)(*(uint64_u *)&g_14a95dee0 + 304)), v28);
                        if (v33 != NULL) {
                            sub_1453d5b60(v33);
                            sub_144446ad0(v33, v15);
                            *(ptr_u *)(*(uint64_u *)&local_b0[32] + ((uint64_t)v29 << 3)) = v33;
                            v29 = v29 + 1;
                        }
                        sub_14140bdb0(v14, ((struct s_14140b970_33 *)(v15)), 1);
                    }
                continue_b33:
                    v15 = (struct s_144bad310_38 *)v15->f0x20_64;
                } while (v15 != NULL);
                *(uint32_u *)&local_b0[4] = v29;
                if (v29 == 0) {
                    v11 = *(uint32_u *)&local_b0[64];
                    v8 = *(ptr_u *)&local_b0[48];
                    v12 = *(uint32_u *)&local_b0[60];
                } else {
                    v34 = ((struct s_1402feac0_0 *)(*(ptr_u *)&local_e0[40]));
                    sub_140799330(v34);
                    v35 = *(uint32_u *)&local_b0[20];
                    v36 = (struct s_144bad310_40 *)sub_144430080(((struct s_144430080_0 *)(*(uint64_u *)&local_e0[16])), v35, *(uint32_u *)&local_e0[36]);
                    if (__builtin_expect(!!(v36 == NULL), 0)) {
                        v37 = 0;
                        do {
                            v38 = ((struct s_140115100_35 *)(*(ptr_u *)(*(uint64_u *)&local_b0[8] + (v37 << 3))));
                            if (v38 == NULL) goto continue_b76;
                            v39 = ((struct s_14193c5d0_47 *)(*(ptr_u *)&g_14a95dee0));
                            sub_1453c7180(v38);
                            v40 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v38 - v39->f0x138_32) / v39->f0x144_32) << 32;
                            v41 = v39->f0x130_64;
                            for (;;) {
                                v38->f0x0_16 = (uint16_t)(v41 >> 32);
                                v42 = atomic_cas64((uint64_t)&v39->f0x130_64, v41, (uint32_t)(v41 + 1) | (((v41 & 0xffff000000000000) | v40) + 0x1000000000000));
                                v43 = v41 == v42;
                                if (v41 != v42) {
                                    v41 = v43 ? v41 : v42;
                                } else {
                                    break;
                                }
                            }
                            v29 = *(uint32_u *)&local_b0[4];
                        continue_b76:
                            v37 = v37 + 1;
                        } while (v37 < v29);
                        if (*(uint8_t *)&local_b0[44] == 0) {
                            v11 = *(uint32_u *)&local_b0[64];
                            v8 = *(ptr_u *)&local_b0[48];
                            v12 = *(uint32_u *)&local_b0[60];
                        } else {
                            sub_1451c3650(v34);
                            v11 = *(uint32_u *)&local_b0[64];
                            v8 = *(ptr_u *)&local_b0[48];
                            v12 = *(uint32_u *)&local_b0[60];
                        }
                    } else {
                        if (*(uint32_u *)(((char *)((void *)v36)) + ((uint64_t)(*(uint32_u *)&local_b0[16] != *(uint32_u *)&local_b0[40]) << 2)) != v35) {
                            v44 = *(ptr_u *)&local_b0[8];
                            v45 = 0;
                            do {
                                sub_141857620(((struct s_14029a420_0 *)(*(uint64_u *)(((char *)(v44)) + (v45 << 3)))));
                                v45 = v45 + 1;
                            } while (v29 != v45);
                        }
                        sub_1420f1610(((struct s_1420f1610_0 *)(((char *)((void *)v36)) + 8)), ((struct s_14140b970_1 *)(local_b0)));
                        v46 = a2->f0x8_32;
                        *(uint64_u *)local_e0 = a2->f0x0_64;
                        *(uint32_u *)&local_e0[8] = v46;
                        sub_14140b5f0(v36, *(uint32_u *)&local_b0[20], ((struct s_140004ce0_1 *)(local_e0)));
                        if (*(uint8_t *)&local_b0[44] != 0) {
                            sub_145e512e0(((struct s_144ed92c0_0 *)(*(uint64_u *)&local_e0[40])), v36, *(uint32_u *)(*(uint64_u *)&local_b0[24] + 16), ((void *)(a2->f0x0_64)));
                        }
                        v12 = *(uint32_u *)&local_b0[60];
                        v8 = *(ptr_u *)&local_b0[48];
                        v11 = *(uint32_u *)&local_b0[64];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v47 = ((struct s_140005030_32 *)(*(ptr_u *)*(uint64_u *)&local_e0[24]));
                        if (v47 != NULL) {
                            v48 = v36->f0x0_32;
                            v49 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v50 = ((char *)(v49)) + ((uint32_t)(uint16_t)v48 << 4);
                            if (*(uint16_u *)(((char *)(v50)) + 8) != (uint16_t)(v48 >> 16)) {
                                v51 = NULL;
                            } else {
                                v51 = ((struct s_140003340_34 *)(*(ptr_u *)v50));
                            }
                            v52 = v36->f0x4_32;
                            v53 = ((char *)(v49)) + ((uint32_t)(uint16_t)v52 << 4);
                            if (*(uint16_u *)(((char *)(v53)) + 8) != (uint16_t)(v52 >> 16)) {
                                v54 = NULL;
                            } else {
                                v54 = ((struct s_140003340_34 *)(*(ptr_u *)v53));
                            }
                            v55 = (struct s_144bad310_45 *)v36->f0x8_64;
                            v56 = 0;
                            while (v55 != NULL) {
                                v57 = (struct s_144bad310_45 *)v55->f0x20_64;
                                v56 = v56 + v55->f0x8b_8;
                                v55 = v57;
                            }
                            if (v51 == NULL) {
                                v58 = 0;
                            } else {
                                v58 = v51->f0x10_32;
                            }
                            if (v54 == NULL) {
                                v59 = 0;
                            } else {
                                v59 = v54->f0x10_32;
                            }
                            v60 = *(ptr_u *)&local_e0[40];
                            v61 = v47->f0x4_32;
                            v62 = *(uint8_t *)&local_b0[71];
                            v63 = v36->f0x0_64;
                            *(uint8_t *)&local_b0[70] = *(uint8_t *)&local_b0[70] & 0xfc;
                            *(uint32_u *)&local_b0[32] = v10;
                            v64 = *(uint64_u *)v60;
                            v65 = (uint64_t)v61 * 104;
                            *(uint8_t *)&local_b0[71] = (v62 & 0xf8) + 1;
                            v66 = ((char *)((void *)v47)) + 8;
                            if (v61 != 0) {
                                v67 = 0;
                                do {
                                    if (*(uint64_u *)(((char *)((void *)v47)) + v67 + 48) != v64) goto continue_144bad848;
                                    v68 = *(uint8_t *)&local_b0[70];
                                    v69 = ((char *)(v66)) + v67;
                                    *(ptr_u *)v69 = v51;
                                    *(ptr_u *)(((char *)(v69)) + 8) = v54;
                                    *(uint32_u *)(((char *)(v69)) + 16) = v58;
                                    *(uint32_u *)(((char *)(v69)) + 20) = v59;
                                    v70 = *(uint8_t *)&local_b0[71];
                                    *(uint8_t *)(((char *)(v69)) + 24) = v68;
                                    v71 = *(uint32_u *)&local_b0[32];
                                    *(ptr_u *)(((char *)(v69)) + 32) = ((char *)((void *)v36)) + 8;
                                    *(uint64_u *)(((char *)(v69)) + 40) = v63;
                                    *(uint32_u *)(((char *)(v69)) + 48) = v56;
                                    *(uint128_u *)(((char *)(v69)) + 56) = 0;
                                    *(uint128_u *)(((char *)(v69)) + 68) = 0;
                                    *(uint16_u *)(((char *)(v69)) + 84) = v71;
                                    *(uint32_u *)(((char *)(v69)) + 86) = 0xffff0000;
                                    *(uint16_u *)(((char *)(v69)) + 90) = 0;
                                    *(uint8_t *)(((char *)(v69)) + 92) = v70;
                                    v11 = *(uint32_u *)&local_b0[64];
                                    v8 = *(ptr_u *)&local_b0[48];
                                    v12 = *(uint32_u *)&local_b0[60];
                                    goto L_b65;
                                continue_144bad848:
                                    v67 = v67 + 104;
                                } while (v65 != v67);
                            }
                            if (v61 == v47->f0x0_32) {
                                v11 = *(uint32_u *)&local_b0[64];
                                v8 = *(ptr_u *)&local_b0[48];
                                v12 = *(uint32_u *)&local_b0[60];
                            } else {
                                v72 = *(uint8_t *)&local_b0[70];
                                v47->f0x4_32 = v61 + 1;
                                v73 = ((char *)(v66)) + v65;
                                *(ptr_u *)v73 = v51;
                                *(ptr_u *)(((char *)(v73)) + 8) = v54;
                                *(uint32_u *)(((char *)(v73)) + 16) = v58;
                                *(uint32_u *)(((char *)(v73)) + 20) = v59;
                                v74 = *(uint8_t *)&local_b0[71];
                                *(uint8_t *)(((char *)(v73)) + 24) = v72;
                                v75 = *(uint32_u *)&local_b0[32];
                                *(ptr_u *)(((char *)(v73)) + 32) = ((char *)((void *)v36)) + 8;
                                *(uint64_u *)(((char *)(v73)) + 40) = v63;
                                *(uint32_u *)(((char *)(v73)) + 48) = v56;
                                *(uint128_u *)(((char *)(v73)) + 56) = 0;
                                *(uint128_u *)(((char *)(v73)) + 68) = 0;
                                *(uint16_u *)(((char *)(v73)) + 84) = v75;
                                *(uint32_u *)(((char *)(v73)) + 86) = 0xffff0000;
                                *(uint16_u *)(((char *)(v73)) + 90) = 0;
                                *(uint8_t *)(((char *)(v73)) + 92) = v74;
                                *(uint64_u *)(((char *)(v73)) + 96) = v64;
                                v8 = *(ptr_u *)&local_b0[48];
                                v11 = *(uint32_u *)&local_b0[64];
                                v12 = *(uint32_u *)&local_b0[60];
                            }
                        }
                    }
                }
            } else {
                do {
                    if (v15->f0x8b_8 == 0) goto continue_b16;
                    v76 = v15->f0x28_16;
                    if (v76 != 0xffff) {
                        if (*(uint16_u *)(a2->f0x0_64 + ((uint64_t)v76 << 1)) != 0xffff) {
                            sub_14140bdb0(v14, ((struct s_14140b970_33 *)(v15)), 1);
                            if (v15->f0x8b_8 == 0) goto continue_b16;
                        }
                    }
                    v77 = v15->f0x2a_16;
                    if (v77 == 0xffff) goto continue_b16;
                    if (*(uint16_u *)(a2->f0x0_64 + ((uint64_t)v77 << 1)) != 0xffff) {
                        sub_14140bdb0(v14, ((struct s_14140b970_33 *)(v15)), 1);
                    }
                continue_b16:
                    v15 = (struct s_144bad310_38 *)v15->f0x20_64;
                } while (v15 != NULL);
            }
        }
    L_b65:
        if ((uint16_t)v11 == 0) {
            v11 = 0;
            v12 = *(uint16_u *)(((char *)(v8)) + ((uint32_t)((uint64_t)(uint16_t)v12 * 9) << 4) + 86);
        } else {
            v11 = *(uint16_u *)(((char *)(v8)) + ((uint32_t)((uint64_t)(uint16_t)v11 * 9) << 4) + 82);
        }
    } while (((uint16_t)v11 | (uint16_t)v12) != 0);
    sub_140fb0a10();
    return;
}

void sub_144bada60(struct s_144bada60_0 *a1, uint8_t a2)
{
    struct s_144bada60_32 *r15;
    struct s_144bada60_33 *r12;
    struct s_144bada60_35 *v1;
    uint16_t v2, v3, v26, v28, v33, v51;
    void *v4, *v7, *v8, *v11, *v12, *v15, *v22, *v24, *v27, *v34, *v43, *v46, *v49, *v52, *v53, *v65,
        *v71;
    uint128_t v5, v36;
    uint32_t v6, v10, v14, v16, v20, v21, v38, v40, v41, v44, v45, v57, v58, v60, v63, v66, v67;
    uint64_t v9, v18, v29, v31, v35, v37, v42, v47, v64, v68;
    struct s_144bada60_37 *v13;
    uint8_t v17, v19, v23, v25, v48, v59, v69, v70, v72;
    struct s_144bada60_38 *v30;
    struct s_144bada60_39 *v32;
    struct s_144bada60_41 *v39;
    struct s_144bada60_42 *v50;
    struct s_144bada60_44 *v54;
    struct s_144bada60_45 *v55;
    struct s_144bada60_46 *v56;
    struct s_144ece020_0 *v61;
    struct s_144bada60_47 *v62;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[8];

    v1 = ((struct s_144bada60_35 *)(*(ptr_u *)&g_14abbf348));
    *(uint8_t *)local_80 = a2;
    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95dee8)));
    v2 = v1->f0x14198_16;
    if (v2 != 0) {
        r12 = (struct s_144bada60_33 *)v1->f0x14188_64;
        v3 = v2;
        do {
            v4 = ((char *)((void *)r12)) + ((uint32_t)((uint64_t)v3 * 9) << 4);
            if (*(uint64_u *)(((char *)(v4)) + 8) == 0) goto continue_144badac6;
            if (sub_14507deb0(*(uint32_u *)v4) == 0) goto continue_144badac6;
            if (sub_14507deb0(*(uint32_u *)(((char *)(v4)) + 4)) == 0) goto continue_144badac6;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            for (;;) {
                v6 = (uint64_t)v3 * 9;
                v7 = ((char *)((void *)r12)) + (v6 << 4);
                v8 = ((char *)(v7)) + 8;
                v9 = sub_1453c7030(((struct s_1453c7030_0 *)(v8)));
                if (*(uint64_u *)v8 != 0) {
                    sub_1455ce8a0(((struct s_14002cd70_0 *)(v8)));
                    v10 = *(uint32_u *)v7;
                    v11 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v12 = ((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4);
                    if (*(uint16_u *)(((char *)(v12)) + 8) != (uint16_t)(v10 >> 16)) {
                        v13 = NULL;
                    } else {
                        v13 = ((struct s_14002cd70_0 *)(*(ptr_u *)v12));
                    }
                    v14 = *(uint32_u *)(((char *)(v7)) + 4);
                    v15 = ((char *)(v11)) + ((uint32_t)(uint16_t)v14 << 4);
                    if (*(uint16_u *)(((char *)(v15)) + 8) != (uint16_t)(v14 >> 16)) {
                        r15 = NULL;
                    } else {
                        r15 = ((struct s_14002cd70_0 *)(*(ptr_u *)v15));
                    }
                    if ((v13->f0x19_8 & 0x10) == 0 && (r15->f0x19_8 & 0x10) == 0) {
                        if (*(uint8_t *)local_80 == 0) {
                            if ((uint8_t)sub_1450efd40(v13) == 0) {
                                if ((uint8_t)sub_1450efd40(r15) == 0) goto L_b22;
                            }
                        }
                        v16 = a1->f0x4_32;
                        if (v16 < a1->f0x0_32) {
                            v17 = *(uint8_t *)local_88;
                            v18 = *(uint64_u *)v7;
                            v19 = *(uint8_t *)local_84;
                            v20 = v13->f0x10_32;
                            v21 = r15->f0x10_32;
                            v22 = (void *)a1->f0x8_64;
                            a1->f0x4_32 = v16 + 1;
                            v23 = v19 & 0xfc;
                            v24 = ((char *)(v22)) + (uint64_t)v16 * 96;
                            *(ptr_u *)v24 = v13;
                            *(ptr_u *)(((char *)(v24)) + 8) = r15;
                            *(uint32_u *)(((char *)(v24)) + 16) = v20;
                            *(uint32_u *)(((char *)(v24)) + 20) = v21;
                            v25 = (v17 & 0xf8) + 1;
                            *(uint8_t *)(((char *)(v24)) + 24) = v23;
                            *(ptr_u *)(((char *)(v24)) + 32) = v8;
                            *(uint64_u *)(((char *)(v24)) + 40) = v18;
                            *(uint32_u *)(((char *)(v24)) + 48) = v9;
                            *(uint128_u *)(((char *)(v24)) + 56) = 0;
                            *(uint128_u *)(((char *)(v24)) + 68) = 0;
                            *(uint16_u *)(((char *)(v24)) + 84) = v5;
                            *(uint32_u *)(((char *)(v24)) + 86) = 0xffff0000;
                            *(uint16_u *)(((char *)(v24)) + 90) = 0;
                            *(uint8_t *)local_84 = v23;
                            *(uint8_t *)local_88 = v25;
                            *(uint8_t *)(((char *)(v24)) + 92) = v25;
                        }
                    }
                }
                for (;;) {
                L_b22:
                    v26 = *(uint16_u *)(((char *)((void *)r12)) + (v6 << 4) + 78);
                    if (v26 == 0) goto L_b27;
                    v6 = (uint64_t)v26 * 9;
                    v27 = ((char *)((void *)r12)) + (v6 << 4);
                    if (*(uint64_u *)(((char *)(v27)) + 8) == 0) continue;
                    if (sub_14507deb0(*(uint32_u *)v27) == 0) continue;
                    if (sub_14507deb0(*(uint32_u *)(((char *)(v27)) + 4)) != 0) break;
                }
                v3 = v26;
            }
        continue_144badac6:
            v28 = *(uint16_u *)(((char *)(v4)) + 78);
            v3 = v28;
        } while (v3 != 0);
    }
L_b27:
    v29 = *(uint64_u *)&g_14a95df00;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v30 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v30->f0x1440_8 = 1;
        v31 = sub_1400063f0();
        v30->f0x1438_64 = v31;
    } else {
        v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v31 != v29), 0)) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95dee8)));
    }
    sub_145354e70(((struct s_145354e70_0 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), a1);
    v32 = ((struct s_1400fd5e0_32 *)(*(ptr_u *)&g_14abbf348));
    v33 = v32->f0x78_16;
    if (__builtin_expect(!!(v33 == 0), 1)) {
        return;
    }
    v34 = (void *)v32->f0x70_64;
    v35 = (uint32_t)v33 << 3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v36);
    *(uint32_u *)local_84 = v36;
    v37 = 0;
    v38 = v36;
    do {
        v39 = ((struct s_144bada60_41 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v34)) + v37) + 32)));
        if ((v39->f0x26e_8 & 2) == 0) goto continue_b40;
        r12 = (struct s_144bada60_33 *)v39->f0x8_64;
        v40 = a1->f0x4_32;
        v41 = r12->f0x10_32;
        if (v40 != a1->f0x0_32) {
            v42 = v40;
            v43 = (void *)a1->f0x8_64;
        } else {
            v44 = (v40 < 2 ? 1 : v40 >> 1) + v40;
            v43 = (void *)sub_144d9c140(8, ((uint64_t)v44 << 5) + ((uint64_t)v44 << 6));
            v45 = a1->f0x4_32;
            if (__builtin_expect(!!(v45 != 0), 0)) {
                v46 = (void *)a1->f0x8_64;
                *(ptr_u *)local_80 = v43;
                memcpy(v43, v46, ((uint64_t)v45 << 5) + ((uint64_t)v45 << 6));
                v43 = *(ptr_u *)local_80;
            }
            v47 = a1->f0x8_64;
            if (__builtin_expect(!!(v47 != 0), 0)) {
                *(ptr_u *)local_80 = v43;
                sub_144d9c130(v47);
                v43 = *(ptr_u *)local_80;
            }
            a1->f0x8_64 = (uint64_t)v43;
            a1->f0x0_32 = v44;
            v42 = a1->f0x4_32;
            v38 = *(uint32_u *)local_84;
        }
        v48 = ((uint8_t)(uint64_t)r15 & 0xf8) + 1;
        a1->f0x4_32 = v42 + 1;
        v49 = ((char *)(v43)) + (uint64_t)(uint32_t)v42 * 96;
        *(ptr_u *)v49 = r12;
        *(uint32_u *)(((char *)(v49)) + 8) = v41;
        *(uint64_u *)(((char *)(v49)) + 72) = 0;
        *(uint32_u *)(((char *)(v49)) + 80) = 0;
        *(uint16_u *)(((char *)(v49)) + 84) = v38;
        *(uint32_u *)(((char *)(v49)) + 86) = 0xffff0000;
        *(uint16_u *)(((char *)(v49)) + 90) = 5123;
        *(uint8_t *)(((char *)(v49)) + 92) = v48;
        r15 = (struct s_144bada60_32 *)(((uint64_t)r15 & 0xffffffffffffff00) | v48);
    continue_b40:
        v37 = v37 + 8;
    } while (v35 != v37);
    v50 = ((struct s_1400fd5e0_32 *)(*(ptr_u *)&g_14abbf348));
    v51 = v50->f0x78_16;
    if (__builtin_expect(!!(v51 == 0), 1)) {
        return;
    }
    v52 = (void *)v50->f0x70_64;
    v53 = ((char *)(v52)) + ((uint64_t)v51 << 3);
    do {
        v54 = ((struct class_14667ad00 *)(*(ptr_u *)(*(uint64_u *)v52 + 32)));
        v55 = (struct s_144bada60_45 *)sub_14517be70(v54);
        if (v55 == NULL) {
            if ((v54->f0x26e_8 & 0x40) == 0) goto continue_b60;
            v56 = (struct s_144bada60_46 *)v54->f0x8_64;
            v57 = 0;
            v58 = v56->f0x10_32;
            v59 = 0;
        } else {
            v56 = (struct s_144bada60_46 *)v54->f0x8_64;
            v60 = v55->f0x10_32;
            v61 = (struct s_144ece020_0 *)v55->f0x20_64;
            v58 = v56->f0x10_32;
            if (v61 == NULL) {
                v57 = v60;
                v59 = 0;
            } else {
                *(uint32_u *)local_88 = v60;
                v59 = 0;
                do {
                    v62 = (struct s_144bada60_47 *)sub_14517be70(v61);
                    if (v62 == NULL) break;
                    v61 = (struct s_144ece020_0 *)v62->f0x20_64;
                    v59 = v59 + 1;
                } while (v61 != NULL);
                v57 = *(uint32_u *)local_88;
            }
        }
        v63 = a1->f0x4_32;
        if (v63 != a1->f0x0_32) {
            v64 = v63;
            v65 = (void *)a1->f0x8_64;
        } else {
            *(uint32_u *)local_84 = v38;
            *(uint32_u *)local_88 = v57;
            v66 = (v63 < 2 ? 1 : v63 >> 1) + v63;
            v65 = (void *)sub_144d9c140(8, ((uint64_t)v66 << 5) + ((uint64_t)v66 << 6));
            v67 = a1->f0x4_32;
            if (__builtin_expect(!!(v67 != 0), 0)) {
                memcpy(v65, ((void *)(a1->f0x8_64)), ((uint64_t)v67 << 5) + ((uint64_t)v67 << 6));
            }
            v68 = a1->f0x8_64;
            if (v68 != 0) {
                sub_144d9c130(v68);
                v57 = *(uint32_u *)local_88;
            } else {
                v57 = *(uint32_u *)local_88;
            }
            a1->f0x8_64 = (uint64_t)v65;
            a1->f0x0_32 = v66;
            v64 = a1->f0x4_32;
            v58 = v58;
            v38 = *(uint32_u *)local_84;
        }
        v69 = *(uint8_t *)local_80;
        v70 = ((uint8_t)(uint64_t)r12 & 0xf8) + 1;
        a1->f0x4_32 = v64 + 1;
        v71 = ((char *)(v65)) + (uint64_t)(uint32_t)v64 * 96;
        *(ptr_u *)v71 = v55;
        *(ptr_u *)(((char *)(v71)) + 8) = v56;
        *(uint32_u *)(((char *)(v71)) + 16) = v57;
        *(uint32_u *)(((char *)(v71)) + 20) = v58;
        v72 = v69 & 0xfc;
        *(uint8_t *)(((char *)(v71)) + 24) = v72;
        *(uint8_t *)(((char *)(v71)) + 32) = v59;
        *(uint64_u *)(((char *)(v71)) + 72) = 0;
        *(uint32_u *)(((char *)(v71)) + 80) = 0;
        *(uint16_u *)(((char *)(v71)) + 84) = v38;
        *(uint32_u *)(((char *)(v71)) + 86) = 0xffff0000;
        *(uint16_u *)(((char *)(v71)) + 90) = 4610;
        *(uint8_t *)local_80 = v72;
        *(uint8_t *)(((char *)(v71)) + 92) = v70;
        r12 = (struct s_144bada60_33 *)(((uint64_t)r12 & 0xffffffffffffff00) | v70);
    continue_b60:
        v52 = ((char *)(v52)) + 8;
    } while (v52 != v53);
    return;
}

int64_t sub_144bae040(struct s_144f28a50_0 *a1)
{
    float v1;

    if (*(uint8_t *)&g_14a95de64 != 0) {
        v1 = 80.0f;
    } else {
        v1 = 0.0f;
    }
    return f32_to_i64_trunc(as_f32((uint32_t)sub_144f28a50(a1, 0)) * v1);
}

void sub_144bae080(struct s_144bae080_0 *a1, uint128_t a2, uint16_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144bae080_32 *v1;
    uint32_t v2, v4, v17, v32, v34;
    void *v3, *v19, *v26, *v31, *v35;
    uint64_t v5, v10, v11, v12, v13, v14, v15, v16, v18, v20, v21, v25, v28, v29, v30, v33, v36, v37;
    float v6;
    int16_t v7, v8, v9, v24;
    struct s_145170020_2 *v22;
    uint8_t v23;
    struct s_144bae080_34 *v27;
    uint8_t local_98[8];
    uint8_t local_90[32];
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = (struct s_144bae080_32 *)a5;
    v2 = v1->f0x8_32;
    a1->f0x0_32 = v2;
    if (a1->f0x18_32 < v2) {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x1c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 3);
        }
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x20_64 = (uint64_t)v3;
        a1->f0x18_32 = v2;
    }
    a1->f0x74_16 = a3;
    a1->f0x48_64 = 0;
    a1->f0x72_16 = 256;
    v6 = 1.0f / as_f32((uint32_t)a2);
    a1->f0x3a_8 = (uint8_t)sub_1455d9b50(insert128(0x3f800000, as_u32(v6), 0, 32));
    if (a4 == 0) {
        v7 = *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 16);
        v8 = a1->f0x0_32 << 1;
        v9 = v7 + 1;
        if (v7 != 0xffff) {
            v10 = (uint32_t)(((uint64_t)v9 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v11 = (uint64_t)local_98 - v10;
            v12 = v11;
        } else {
            v11 = 0;
            v12 = (uint64_t)local_98;
        }
        if (v8 == 0) {
            *(uint16_u *)(v12 - 16) = 0;
            v13 = (uint64_t)local_90;
            v14 = 0;
            v15 = v12 - 48;
        } else {
            v16 = (uint32_t)(((uint64_t)v8 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v14 = v12 - v16;
            *(uint16_u *)(v14 - 16) = v8;
            v13 = (uint64_t)local_90;
            v15 = v14 - 48;
        }
        sub_14527dee0(((struct s_14527dee0_0 *)(v13)), v11, v9, ((void *)(v14)), __unset(stack_28));
        local_5c = 0;
        v17 = v1->f0x8_32;
        if (v17 == 0) {
            v18 = 0;
        } else {
            v19 = (void *)v1->f0x0_64;
            v20 = (uint64_t)v17 << 3;
            v21 = 0;
            do {
                v22 = ((struct s_145170020_2 *)(*(ptr_u *)(((char *)(v19)) + v21)));
                *(ptr_u *)(v15 + 32) = &local_5c;
                sub_145170020(a1, a2, v22, ((struct s_140076200_36 *)(local_90)), ((uint64_t)(&local_5c)));
                v21 = v21 + 8;
            } while (v20 != v21);
            v18 = local_5c;
        }
        v23 = (uint8_t)sub_144bae3f0(a1, v6, v18);
        a1->f0x73_8 = v23 != 0 ? (v23 < 32 ? (uint32_t)v23 : 32) : 1;
        v24 = *(uint32_u *)&local_90[20];
        a1->f0x80_16 = v24;
        if (*(uint8_t *)&g_14a95dea8 == 0) {
            if (v24 != 0) {
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_90[24] + (v25 << 2)) << 4));
                    VCALL(v26, 74)(v26);
                    v25 = v25 + 1;
                } while (v25 < a1->f0x80_16);
            }
        } else if (v24 != 0) {
            v27 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v28 = 0;
            do {
                v29 = v28 + 1;
                v30 = *(uint64_u *)(v27->f0x28_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_90[24] + (v28 << 2)) << 4)) + 29;
                *(uint8_t *)v30 = *(uint8_t *)v30 | 0x40;
                v28 = v29;
            } while (v28 < a1->f0x80_16);
        }
        if (a1->f0x28_32 > 7) {
            sub_14527df60(((struct s_140123d80_1 *)(local_90)));
            return;
        }
        v31 = (void *)sub_144d9c140(8, 64);
        v32 = a1->f0x2c_32;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            memcpy(v31, ((void *)(a1->f0x30_64)), (uint64_t)v32 << 3);
        }
        v33 = a1->f0x30_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a1->f0x30_64 = (uint64_t)v31;
        a1->f0x28_32 = 8;
        sub_14527df60(((struct s_140123d80_1 *)(local_90)));
    } else {
        v34 = v1->f0x8_32;
        if (v34 != 0) {
            v35 = (void *)v1->f0x0_64;
            v36 = (uint64_t)v34 << 3;
            v37 = 0;
            do {
                sub_144bae3d0(a1, ((struct s_1400b28f0_35 *)(*(uint64_u *)(((char *)(v35)) + v37))));
                v37 = v37 + 8;
            } while (v36 != v37);
        }
    }
    return;
}

void sub_144bae3d0(struct s_144bae3d0_0 *a1, struct s_144bae3d0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v2 = (void *)a1->f0x20_64;
    v1 = a1->f0x1c_32;
    a1->f0x1c_32 = v1 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)v1 << 3)) = a2;
    if (__builtin_expect(!!(a2->f0x5a_8 == 2), 0)) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
    }
    return;
}

int8_t sub_144bae3f0(void *a1, float a2, uint32_t a3)
{
    return *(uint8_t *)(((char *)(a1)) + ((uint64_t)((20.0f > a2) | (a3 > 1)) ^ 0x71));
}

void sub_144bae420(struct s_144bae420_0 *a1)
{
    void *v1, *v4, *v9, *v12, *v33;
    uint8_t v2, v25, v28;
    uint64_t v3, v6, v7, v8, v11, v14, v15, v16, v26, v35, v37, v38;
    struct s_144bae420_42 *v5;
    struct s_144bae420_43 *v10;
    struct s_144bae420_44 *v13;
    uint32_t v17, v19, v20, v22, v24, v27, v29, v30, v31;
    struct s_144bae420_37 *v18;
    struct s_144bae420_38 *v21;
    int32_t v23;
    struct s_144bae420_40 *v32;
    struct s_144bae420_45 *v34;
    struct s_144bae420_46 *v36;
    uint8_t local_54[20];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v3 = *(uint64_u *)v1 + 4996;
        *(uint8_t *)v3 = 1;
        if (v2 == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = *(uint64_u *)v4 + 4994;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            if (v5->f0x8_8 != 0) {
                v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
                goto L_b6;
            }
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = *(uint64_u *)v9 + 4976;
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
            if (v10->f0x8_8 != 0) {
                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
                goto L_b6;
            }
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v8 = *(uint64_u *)v12 + 4840;
            *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            if (v13->f0x8_8 != 0) goto L_b6;
            sub_1455db994();
            goto L_b6;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4996;
        *(uint8_t *)v3 = 1;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994;
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
L_b6:
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4992;
    *(uint8_t *)v16 = 1;
    v17 = a1->f0x10_32;
    v18 = ((struct s_140322b60_34 *)(*(ptr_u *)(a1->f0x8_64 + 80)));
    if (v18->f0x170_32 == v17) {
        *(uint64_u *)&local_54[12] = v3;
        v19 = atomic_add32((uint64_t)&v18->f0x17c_32, 1);
        v20 = v19 + 1;
        v21 = (struct s_144bae420_38 *)v18->f0x158_64;
        v22 = atomic_add32((uint64_t)v21, 1);
        v23 = v22 + 1;
        if (!((v22 == -1) | ((v23 < 0) ^ add_overflow_s32(v22, 1)))) {
            sub_1402a1be0(v21->f0x8_64, 1);
            v24 = atomic_add32((uint64_t)&v21->f0x4_32, 0xffffffff);
        }
        *(uint32_u *)local_54 = 2;
        do {
        } while (v18->f0x174_32 <= 1 && v18->f0x170_32 == v17);
        if (v18->f0x170_32 == v17 && v20 < v18->f0x180_32) {
            v25 = *(uint8_t *)(a1->f0x8_64 + 58);
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4829;
            *(uint64_u *)&local_54[4] = v26;
            *(uint8_t *)v26 = v25;
            v27 = 0;
            v28 = 0;
            do {
                sub_1454d3c70(v18, v20, v27, local_54);
                if ((v28 & 1) != 0) break;
                v29 = *(uint32_u *)local_54 + 1;
                *(uint32_u *)local_54 = v29;
                while (v18->f0x174_32 < v29 && v18->f0x170_32 == v17) {
                }
                if (v18->f0x170_32 != v17) break;
                v30 = v18->f0x168_32;
                v31 = v30 & 0x10000;
                v27 = v27 + ((v31 >> 16) ^ 1);
                v28 = (v30 >> 8) & 1;
            } while (v31 == 0);
            *(uint8_t *)*(uint64_u *)&local_54[4] = 255;
        }
        v3 = *(uint64_u *)&local_54[12];
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint8_t *)v16 = 0;
        if (v32->f0x8_8 == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v35 = *(uint64_u *)v33 + 4976;
            *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
            if (v34->f0x8_8 != 0) {
                *(uint16_u *)v8 = *(uint16_u *)v8 - 1;
                goto L_b27;
            }
            sub_1455db994();
            v36 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint16_u *)v8 = *(uint16_u *)v8 - 1;
            if (v36->f0x8_8 != 0) goto L_b27;
            sub_1455db994();
            goto L_b27;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
    } else {
        *(uint8_t *)v16 = 0;
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
    }
    *(uint16_u *)v8 = *(uint16_u *)v8 - 1;
L_b27:
    *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v3 = 0;
    return;
}

uint64_t sub_144bae7c0(struct s_144bae7c0_0 *a1, struct s_144bae7c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_144bae7c0_33 *v2;
    uint16_t v3, v4, v5;
    uint32_t v16, v18;
    struct s_1450f6b70_0 *v17;
    uint8_t local_68[8];
    uint8_t local_60[56];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if (__builtin_expect(!!((a1->f0x20bac_8 & 2) != 0), 1)) {
        sub_144bae9b0(a1, a2);
    } else {
        *(uint16_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2->f0x74_16 << 6) + 56) = a2->f0x72_16;
        if (a2->f0x72_8 == 0) {
            return sub_14517ba70(a1, a2);
        }
        ((void (*)(FD_ANYARGS))sub_144baeb30)(a1, a2,   &v1);
        if (a2->f0x39_8 != 1) {
            if (a2->f0x38_8 == 1) {
                a2->f0x2c_32 = 0;
                a2->f0x38_8 = 0;
                return (v1 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_14526b900(a1, a2) == 0) {
                return 0;
            }
            v2 = ((struct s_141bbf470_53 *)(*(ptr_u *)&g_14abbf348));
            v3 = v2->f0x10_16;
            v4 = v2->f0x1a_16;
            v5 = v3 + 1;
            if (v3 != 0xffff) {
                v6 = (uint32_t)(((uint64_t)v5 << 1) + 15) & 0xfffffff0;
                __chkstk();
                v7 = (uint64_t)local_68 - v6;
                v8 = v7;
            } else {
                v7 = 0;
                v8 = (uint64_t)local_68;
            }
            if (v4 == 0) {
                *(uint16_u *)(v8 - 16) = 0;
                v9 = (uint64_t)local_60;
                v10 = 0;
                v11 = 0;
            } else {
                v12 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v10 = v8 - v12;
                v13 = (uint32_t)v4 << 5;
                __chkstk();
                v11 = v10 - v13;
                *(uint16_u *)(v11 - 16) = v4;
                v9 = (uint64_t)local_60;
            }
            sub_14527dee0(((struct s_14527dee0_0 *)(v9)), v7, v5, ((void *)(v10)), __unset(stack_28));
            *(uint64_u *)&local_60[48] = v11;
            sub_144f5e350(((void *)(*(uint64_u *)(a1->f0x10_64 + 72))), a2->f0x74_16, ((struct s_140af4620_36 *)(local_60)));
            sub_1454c3b40(a2, ((struct s_1402abb50_0 *)(local_60)));
            if (*(uint8_t *)&local_60[40] == 1) {
                v14 = *(uint64_u *)&local_60[48];
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            sub_14527df60(((struct s_140123d80_1 *)(local_60)));
            v15 = sub_14517ba70(a1, a2);
            return v15;
        }
        if (a2->f0x8c_8 != 1) {
            v16 = atomic_add32((uint64_t)&a1->f0x1e78_32, 1);
            sub_140435eb0(((char *)((void *)a1)) + 4712, a2);
            v17 = ((struct s_140218f50_16 *)(((char *)((void *)a1)) + 40));
        } else {
            v18 = atomic_add32((uint64_t)&a1->f0x2a90_32, 1);
            sub_140435eb0(((char *)((void *)a1)) + 7808, a2);
            v17 = ((struct s_140218f50_16 *)(((char *)((void *)a1)) + 1960));
        }
        sub_1450f6b70(v17);
    }
    return 0;
}

void sub_144bae9b0(struct s_144bae9b0_0 *a1, struct s_144bae9b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144bae9b0_32 *v1;
    int16_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint8_t local_70[56];
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = ((struct s_141bbf470_53 *)(*(ptr_u *)&g_14abbf348));
    v2 = v1->f0x10_16;
    v3 = v1->f0x1a_16;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        v5 = (uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v6 = (uint64_t)local_88 - v5;
        v7 = v6;
    } else {
        v6 = 0;
        v7 = (uint64_t)local_88;
    }
    if (v3 == 0) {
        *(uint16_u *)(v7 - 16) = 0;
        v8 = (uint64_t)local_70;
        v9 = 0;
        v10 = v7 - 48;
        v11 = 0;
    } else {
        v12 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v7 - v12;
        v13 = (uint32_t)v3 << 5;
        __chkstk();
        v11 = v9 - v13;
        *(uint16_u *)(v11 - 16) = v3;
        v8 = (uint64_t)local_70;
        v10 = v11 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v8)), v6, v4, ((void *)(v9)), __unset(stack_28));
    *(uint64_u *)&local_70[48] = v11;
    v14 = sub_144f5e350(((void *)(*(uint64_u *)(a1->f0x10_64 + 72))), a2->f0x74_16, ((struct s_140af4620_36 *)(local_70)));
    v15 = v10 + 48;
    if ((uint32_t)v14 == 0) {
        v16 = 0;
    } else {
        v17 = (uint64_t)(uint32_t)v14 << 5;
        __chkstk();
        v16 = v15 - v17;
        v15 = v16;
    }
    *(uint64_u *)local_80 = v16;
    *(uint32_u *)&local_80[8] = v14;
    sub_144bb0c70(a1, a2, ((struct s_1402abb50_0 *)(local_70)));
    local_34 = 0;
    *(ptr_u *)(v15 - 16) = &local_34;
    sub_144bb0d40(a1, a2, ((struct s_1402abb50_0 *)(local_70)), ((struct s_140004ce0_1 *)(local_80)), __unset(stack_28));
    sub_1402abb20(a1, a2, ((struct s_1402abb50_0 *)(local_70)), local_34);
    if (*(uint8_t *)&local_70[40] == 1) {
        v18 = *(uint64_u *)&local_70[48];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    sub_14527df60(((struct s_140123d80_1 *)(local_70)));
    return;
}

void sub_144baeb30(struct s_144baeb30_0 *a1, struct s_144baeb30_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144baeb30_34 *v1;
    struct s_144baeb30_35 *v2;
    int16_t v3, v4, v5;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t local_a8[12];
    uint8_t local_98[56];
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];
    uint32_t local_44;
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140dba200_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0x3f800000;
    v1->f0x1380_8 = 1;
    sub_14527ccc0(a2, ((struct s_1401a1ca0_37 *)(local_50)));
    v2 = ((struct s_141bbf470_53 *)(*(ptr_u *)&g_14abbf348));
    v3 = v2->f0x10_16;
    v4 = v2->f0x1a_16;
    v5 = v3 + 1;
    if (v3 != 0xffff) {
        v6 = (uint32_t)(((uint64_t)v5 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v7 = (uint64_t)local_a8 - v6;
        v8 = v7;
    } else {
        v7 = 0;
        v8 = (uint64_t)local_a8;
    }
    if (v4 == 0) {
        *(uint16_u *)(v8 - 16) = 0;
        v9 = (uint64_t)local_98;
        v10 = 0;
        v11 = v8 - 48;
        v12 = 0;
    } else {
        v13 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v10 = v8 - v13;
        v14 = (uint32_t)v4 << 5;
        __chkstk();
        v12 = v10 - v14;
        *(uint16_u *)(v12 - 16) = v4;
        v9 = (uint64_t)local_98;
        v11 = v12 - 48;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v9)), v7, v5, ((void *)(v10)), __unset(stack_28));
    *(uint64_u *)&local_98[48] = v12;
    v15 = sub_144f5e350(((void *)(*(uint64_u *)(a1->f0x10_64 + 72))), a2->f0x74_16, ((struct s_140af4620_36 *)(local_98)));
    v16 = v11 + 48;
    if ((uint32_t)v15 == 0) {
        v17 = 0;
        v18 = 0;
    } else {
        v18 = (uint64_t)(uint32_t)v15 << 5;
        __chkstk();
        v17 = v16 - v18;
        v16 = v17;
    }
    *(uint64_u *)local_a8 = v17;
    *(uint32_u *)&local_a8[8] = v15;
    memset(((void *)(v17)), 0, v18);
    sub_144baeda0(a1, a2, ((struct s_1402abb50_0 *)(local_98)));
    local_44 = 0;
    sub_144daa2b0(&local_58);
    *(ptr_u *)(v16 - 8) = &local_58;
    *(ptr_u *)(v16 - 16) = &local_44;
    sub_144baef60(((struct s_144baef60_0 *)(a1)), a2, ((struct s_1402abb50_0 *)(local_98)), ((uint64_t)(local_a8)), __unset(stack_28), __unset(stack_30));
    QueryPerformanceCounter(&local_60);
    sub_144f28930(a2, ((struct s_1401a1ca0_37 *)(local_50)), (float)(int64_t)(uint64_t)(local_60 - (uint32_t)local_58) * *(float_u *)&g_14abc3ca4);
    sub_145338ab0(((struct s_1402abb50_0 *)(local_98)), (uint16_t)local_44);
    if (*(uint8_t *)&local_98[40] == 1) {
        v19 = *(uint64_u *)&local_98[48];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    sub_14527df60(((struct s_140123d80_1 *)(local_98)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x1380_8 = 0;
    return;
}

void sub_144baeda0(struct s_144baeda0_0 *a1, struct s_144baeda0_1 *a2, struct s_1453f38d0_1 *a3)
{
    uint64_t v1, v8, v9, v15, v16, v17;
    struct s_144baeda0_32 *v2;
    uint16_t v3, v10;
    int8_t v4, v11;
    uint32_t v5, v6, v13;
    uint128_t v7, v14;
    void *v12;

    sub_1453f38d0(a2, a3, 0);
    sub_1454901b0(a3);
    sub_1454b30f0(a3);
    if (a1->f0x0_64 != 0) {
        if (a2->f0x0_32 != 0) {
            v1 = 0;
            do {
                v2 = ((struct s_14007cb10_16 *)(*(ptr_u *)(a2->f0x20_64 + (v1 << 3))));
                v3 = a2->f0x72_16;
                v4 = (uint8_t)v3 - 1;
                v5 = (uint32_t)((uint8_t)v3 == 1) << 18;
                v6 = ((uint32_t)(uint8_t)(((uint8_t)(v3 >> 8) << 4) | (v4 & 0xf)) << 24) | v5;
                __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v4 / (float)(int32_t)((uint32_t)v3 >> 8)), 0, 32),   &v7);
                v2->f0x54_32 = v6 | (uint16_t)v7;
                sub_145439090(((struct s_140831c50_44 *)(v2)), a2->f0x73_8, a1->f0x18_32, v5);
                v1 = v1 + 1;
            } while (v1 < a2->f0x0_32);
        }
        if (a2->f0x8_32 != 0) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = a2->f0x72_16;
                v11 = (uint8_t)v10 - 1;
                v12 = (void *)(a2->f0x40_64 + v8);
                v13 = ((uint32_t)(uint8_t)(((uint8_t)(v10 >> 8) << 4) | (v11 & 0xf)) << 24) | ((uint32_t)((uint8_t)v10 == 1) << 18);
                __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)v11 / (float)(int32_t)((uint32_t)v10 >> 8)), 0, 32),   &v14);
                *(uint32_u *)(((char *)(v12)) + 84) = v13 | (uint16_t)v14;
                sub_145439090(((struct s_140831c50_44 *)(v12)), a2->f0x73_8, a1->f0x18_32, (uint16_t)v14);
                v9 = v9 + 1;
                v8 = v8 + 96;
            } while (v9 < a2->f0x8_32);
        }
    }
    sub_14551d310(a3);
    if ((a1->f0x20bac_8 & 1) == 0) {
        return;
    }
    if (a2->f0x0_32 != 0) {
        v15 = 0;
        do {
            sub_140f050c0(((struct s_140831c50_44 *)(*(uint64_u *)(a2->f0x20_64 + (v15 << 3)))), 1, 0, 0, 0xffffffff);
            v15 = v15 + 1;
        } while (v15 < a2->f0x0_32);
    }
    if (a2->f0x8_32 != 0) {
        v16 = 0;
        v17 = 0;
        do {
            sub_140f050c0(((struct s_140831c50_44 *)(a2->f0x40_64 + v16)), 1, 0, 0, 0xffffffff);
            v17 = v17 + 1;
            v16 = v16 + 96;
        } while (v17 < a2->f0x8_32);
    }
    return;
}

void sub_144baef60(struct s_144baef60_0 *a1, struct s_144baef60_1 *a2, struct s_144baef60_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    struct s_144baef60_32 *v1, *v23;
    uint32_t v2, v4, v5, v18, v22, v26, v30, v40, v41, v46, v49, v56;
    struct s_144baef60_33 *v3;
    int64_t v6;
    int8_t v7, v9, v27, v28, v47, v48, v52, v59;
    uint64_t v8, v20, v21, v29, v36, v44, v54, v61, v63, v67;
    bool v10, v35, v39, v53, v57, v58, v69, v70;
    float v11, v13, v14, v15, v16, v17, v24, v25, v32, v42, v45, v55, v64, v65, v66, v68;
    uint128_t v12, v34, v38, v50;
    void *v19, *v62;
    struct s_140f050c0_0 *v31, *v33, *v37;
    uint32_t v43;
    struct s_144bafe10_2 *v51;
    struct s_144baef60_2 *v60;
    uint8_t local_172;
    uint8_t local_171;
    uint8_t local_170[4];
    uint8_t local_16c[12];
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[56];
    uint8_t local_120[48];
    uint64_t local_f0;

    v1 = (struct s_144baef60_32 *)a2->f0x50_64;
    *(uint64_u *)&local_120[24] = a4;
    if (v1 == NULL) {
        *(uint32_u *)local_16c = 1;
        *(uint32_u *)local_170 = 0;
    } else {
        v2 = v1->f0x178_32;
        *(uint32_u *)local_16c = 1;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            *(uint32_u *)local_170 = 0;
        } else {
            v3 = (struct s_144baef60_33 *)v1->f0x158_64;
            v4 = atomic_add32((uint64_t)v3, 0x80000000);
            if (__builtin_expect(!!(v4 != 0), 0)) {
                v3->f0x4_32 = v4;
                sub_144daa220(((void *)(v3->f0x8_64)), v4);
            }
            v5 = v1->f0x17c_32 + 1;
            v1->f0x180_32 = v5;
            *(uint32_u *)local_170 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
    }
    v6 = sub_144bae040(a2);
    v7 = a2->f0x73_8;
    v8 = (rsi & 0xffffffffffffff00) | v7;
    *(uint64_u *)&local_16c[4] = v6;
    if (v7 >= 2) {
        if (*(uint8_t *)&g_14a95de65 == 1) {
            v9 = a2->f0x72_8;
            v10 = v9 == 2;
            if (v9 == 1) {
                v11 = 0.6f;
            } else {
                v11 = *(float_u *)(g_1461714a0 + ((uint64_t)v10 << 2));
            }
            *(uint64_u *)&local_16c[4] = f32_to_i64_trunc(f32_round_ceil(v11 * (float)(int64_t)(uint64_t)*(uint32_u *)&local_16c[4]));
        }
    }
    v12 = sub_1400f4b20(a2);
    v14 = *(float_u *)&g_14a95de74;
    v13 = *(float_u *)&g_14a95de70;
    v15 = *(float_u *)&g_14a95de78;
    *(uint8_t *)local_120 = 1;
    v16 = (float)(int32_t)(uint32_t)v7;
    local_172 = *(uint8_t *)&g_14a95de5c;
    local_15c = 0;
    local_160 = 0;
    *(uint32_u *)&local_120[12] = 0;
    *(uint64_u *)&local_120[4] = 0x7f7fffff7f7fffff;
    if (a2->f0x7c_16 != 0) {
        sub_141549e80(((struct s_141549e80_0 *)(a1)), a2->f0x74_16, &local_15c, &local_160);
    }
    v17 = as_f32((uint32_t)v12) / v16;
    v18 = *(uint64_u *)&local_16c[4];
    v19 = (void *)a5;
    local_172 = local_172 ^ 1;
    *(uint64_u *)&local_158[48] = 0;
    *(ptr_u *)&local_158[40] = a1;
    *(ptr_u *)&local_120[16] = v1;
    *(ptr_u *)&local_158[24] = a3;
    *(uint64_u *)&local_16c[4] = v18 - 1;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = v1;
    v24 = 0.0f;
    v25 = 0.0f;
    for (;;) {
        v26 = *(uint32_u *)v19;
        *(uint64_u *)&local_120[40] = v21;
        *(uint64_u *)&local_120[32] = v20;
        *(uint32_u *)&local_158[36] = v22;
        v27 = (v26 == *(uint32_u *)&local_16c[4]) | ((uint8_t)v20 | (uint8_t)v21);
        v28 = v26 < 512;
        v29 = (v8 & 0xffffffffffffff00) | v28;
        if (*(uint8_t *)local_170 == 0) {
            v30 = a2->f0x0_32;
            local_171 = v28;
            if (v30 == 0) {
                v31 = NULL;
                v32 = -3.4028235e38f;
            } else {
                v29 = 0;
                v31 = NULL;
                v32 = -3.4028235e38f;
                do {
                    v33 = ((struct s_140831c50_44 *)(*(ptr_u *)(a2->f0x20_64 + (v29 << 3))));
                    ((void (*)(FD_ANYARGS))sub_140f050c0)(v33, 0, v27 & 1, 0, *(uint32_u *)v19,   &v34);
                    v35 = ((as_f32((uint32_t)v34) > v32) | ((int32_t)((uint32_t)v34 & 0x7fffffff) > 2139095039)) != 0;
                    if (v35) {
                        v32 = as_f32((uint32_t)v34);
                    }
                    v31 = v35 ? v33 : v31;
                    v29 = v29 + 1;
                } while (v29 < a2->f0x0_32);
            }
            if (a2->f0x8_32 != 0) {
                v36 = 0;
                v29 = 0;
                do {
                    v37 = (struct s_140f050c0_0 *)(a2->f0x40_64 + v36);
                    ((void (*)(FD_ANYARGS))sub_140f050c0)(v37, 0, v27 & 1, 0, *(uint32_u *)v19,   &v38);
                    v39 = ((as_f32((uint32_t)v38) > v32) | ((int32_t)((uint32_t)v38 & 0x7fffffff) > 2139095039)) != 0;
                    if (v39) {
                        v32 = as_f32((uint32_t)v38);
                    }
                    v31 = v39 ? v37 : v31;
                    v29 = v29 + 1;
                    v36 = v36 + 96;
                } while (v29 < a2->f0x8_32);
                v23 = ((struct s_140322b60_34 *)(*(ptr_u *)&local_120[16]));
            }
            v29 = (v29 & 0xffffffffffffff00) | local_171;
            a1 = ((struct s_144baef60_0 *)(*(ptr_u *)&local_158[40]));
        } else {
            v23->f0x168_32 = ((uint32_t)v27 & 1) << 8;
            *(uint32_u *)local_16c = *(uint32_u *)local_16c + 1;
            v40 = atomic_add32((uint64_t)&v23->f0x174_32, 1);
            sub_1454d3c70(v23, 0, *(uint32_u *)v19, local_16c);
            v41 = v23->f0x180_32;
            if (v41 == 0) {
                v31 = NULL;
            } else {
                v42 = v23->f0xa0_f32;
                if ((!(v42 > -3.4028235e38f) & ((int32_t)(as_u32(v42) & 0x7fffffff) < 2139095040)) != 0) {
                    v42 = -3.4028235e38f;
                    v31 = NULL;
                } else {
                    v31 = (struct s_140f050c0_0 *)v1->f0x98_64;
                }
                v43 = 1;
                while (v41 != (uint32_t)v43) {
                    v44 = (uint64_t)&v1->f0x98_64 + ((int64_t)v43 << 4);
                    v45 = *(float_u *)(v44 + 8);
                    if ((!(v45 > v42) & ((int32_t)(as_u32(v45) & 0x7fffffff) < 2139095040)) == 0) {
                        v42 = v45;
                        v31 = ((struct s_140831c50_44 *)(*(ptr_u *)v44));
                    }
                    v25 = v25 + *(float_u *)(v44 + 12);
                    v46 = v43 + 1;
                    v43 = v46;
                }
            }
        }
        if (((((uint8_t)v29 & v27) | *(uint8_t *)&local_158[36]) & 1) != 0) {
            sub_144baf660(((struct s_144baf660_0 *)(a1)), a2);
            v47 = a2->f0x38_8;
            v48 = a2->f0x39_8;
            if (v48 == 0) {
                *(uint64_u *)&local_158[48] = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if ((v47 & 1) == 0) goto L_b43;
            }
            if (*(uint8_t *)local_170 == 0) break;
            if (((v48 | ~v47) & 1) == 0) {
                sub_141c886d0(a1, ((struct s_140322b60_34 *)(a2->f0x50_64)), a2);
            }
            v23->f0x168_32 = 0x10000;
            v49 = atomic_add32((uint64_t)&v23->f0x174_32, 1);
            return;
        }
    L_b43:
        v50 = local_15c;
        v51 = ((struct s_1402abb50_0 *)(*(ptr_u *)&local_158[24]));
        *(uint128_t *)local_158 = 0;
        *(uint16_u *)&local_158[16] = 0;
        sub_145336410(v51, v50, *(uint32_u *)v19, 0, *(uint64_u *)&local_120[24], ((uint64_t)(local_158)));
        sub_144bafe10(((struct s_144bafe10_0 *)(local_120)), a2, v51, v31, *(uint32_u *)local_158, *(uint32_u *)&local_158[4], 0);
        v52 = ((*(uint8_t *)local_120 & 2) >> 1) | v27;
        v8 = ((uint64_t)v51 & 0xffffffffffffff00) | v52;
        v53 = (v52 & 1) == 0;
        if (v53) {
            QueryPerformanceCounter(&local_f0);
            v54 = *(uint64_u *)a6;
            v55 = f32_fma((float)(int64_t)(local_f0 - v54), *(float_u *)&g_14abc3ca4, v25 * a1->f0xf30_f32);
            v24 = v55;
            v56 = *(uint32_u *)v19;
            v57 = v55 > v17;
            v58 = v56 > 3;
            if (!(v13 > *(float_u *)local_158)) {
                v59 = (v15 > *(float_u *)&local_158[8]) & (~*(uint8_t *)&g_14a95de60 | (v56 > 15));
            } else {
                v59 = 1;
                if (!(v14 > *(float_u *)&local_158[4])) {
                    v59 = (v15 > *(float_u *)&local_158[8]) & (~*(uint8_t *)&g_14a95de60 | (v56 > 15));
                }
            }
            v60 = ((struct s_1402abb50_0 *)(*(ptr_u *)&local_158[24]));
            v61 = *(uint64_u *)&local_158[48];
            v21 = (__clobbered_r9 & 0xffffffffffffff00) | (v57 & (v58 | local_172));
            v20 = (__clobbered_r10 & 0xffffffffffffff00) | ((*(uint8_t *)&local_158[16] ^ 1) & v59);
            v22 = (v61 & 0xffffffffffffff00) | (~(uint8_t)v61 & (v55 > 0.25f));
            *(uint32_u *)v19 = v56 + 1;
            if (v59 == 0) goto continue_b53;
        } else {
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            v60 = ((struct s_1402abb50_0 *)(*(ptr_u *)&local_158[24]));
            v20 = *(uint64_u *)&local_120[32];
            v21 = *(uint64_u *)&local_120[40];
            v22 = 0;
        }
        if (*(uint8_t *)&local_158[17] != 1) goto continue_b53;
        if ((uint16_t)v60->f0x14_32 == 0) goto continue_b53;
        v62 = (void *)v60->f0x30_64;
        v63 = 0;
        do {
            v63 = v63 + 1;
            *(uint8_t *)(*(uint64_u *)v62 + 620) = 0;
            v62 = ((char *)(v62)) + 32;
        } while (v63 < (uint16_t)v60->f0x14_32);
    continue_b53:
        if (!v53) {
            v64 = v24 + a2->f0x88_f32;
            a2->f0x88_f32 = v64;
            v65 = v64 + as_f32(local_160);
            v66 = a1->f0x1c_f32;
            v67 = (uint64_t)as_u32(v66);
            while (!(v66 >= v65)) {
                v68 = as_f32(atomic_cas32((uint64_t)&a1->f0x1c_32, (uint32_t)v67, as_u32(v65)));
                v69 = (uint32_t)v67 == as_u32(v68);
                v67 = v69 ? v67 : (uint64_t)as_u32(v68);
                v70 = f32_unordered(v66, as_f32((uint32_t)v67));
                if (!f32_lessgreater(v66, as_f32((uint32_t)v67)) && !v70) break;
                v66 = as_f32((uint32_t)v67);
            }
            if (__builtin_expect(!!(*(uint8_t *)local_170 != 0), 0)) {
                v49 = atomic_add32((uint64_t)&v23->f0x174_32, 1);
                return;
            }
            break;
        }
    }
    return;
}

void sub_144baf660(struct s_144baf660_0 *a1, struct s_144baf660_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v2, v21, v25, v26, v30, v40, v43, v44, v49, v50, v57, v58, v61, v65, v73, v77;
    uint64_t v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v23, v27, v33, v34,
        v41, v46, v52, v55, v63, v64, v66, v67, v68, v71, v72, v75, v76, v79, v80;
    int16_t v6, v8, v31;
    uint8_t v16;
    void *v22, *v42, *v45, *v51, *v56, *v59, *v60, *v74, *v82;
    uint128_t v24, v48;
    struct s_144baf660_35 *v28;
    struct s_144baf660_33 *v29;
    struct s_144baf660_40 *v32;
    float v35, v36, v37, v38;
    struct s_144baf660_38 *v39;
    struct s_144baf660_43 *v47;
    struct s_144baf660_41 *v53;
    struct s_144baf660_42 *v54;
    struct s_144baf660_44 *v62;
    v256_t v69, v70;
    struct s_144baf660_45 *v78;
    struct s_144baf660_46 *v81;
    struct s_144baf660_47 *v83;
    uint8_t local_c138[72];
    uint8_t local_c0e8[49160];
    uint8_t local_e0[56];
    uint128_t local_a8;
    uint8_t local_90[24];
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
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a2->f0x4_32 + 1;
    a2->f0x4_32 = v1;
    if (v1 > 3) {
        return;
    }
    v2 = a2->f0x28_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = (uint64_t)local_c138;
    } else {
        v5 = (uint64_t)v2 * 8336;
        __chkstk();
        v3 = (uint64_t)local_c138 - v5;
        v4 = v3;
    }
    *(uint32_u *)&local_90[4] = 0;
    *(uint64_u *)&local_90[8] = v3;
    *(uint32_u *)local_90 = v2;
    v6 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 36);
    v7 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2->f0x74_16 << 6);
    v8 = *(uint32_u *)(((uint32_t)(*(uint32_u *)(v7 + 16) != 0) << 4) + v7 + 4) + 1024;
    if (v6 == 0) {
        v9 = 0;
    } else {
        v10 = (uint32_t)(((uint64_t)v6 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v4 - v10;
        v4 = v9;
    }
    if (v8 == 0) {
        *(uint16_u *)(v4 - 16) = 0;
        v11 = (uint64_t)local_e0;
        v12 = 0;
        v13 = 0;
    } else {
        v14 = (uint32_t)(((uint64_t)v8 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v12 = v4 - v14;
        v15 = (uint32_t)((__clobbered_r10 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v13 = v12 - v15;
        *(uint16_u *)(v13 - 16) = v8;
        v11 = (uint64_t)local_e0;
    }
    sub_14527dee0(((struct s_14527dee0_0 *)(v11)), v9, v6, ((void *)(v12)), __unset(stack_28));
    *(uint64_u *)&local_e0[48] = v13;
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_c138))->ctor(((uint64_t)(local_c0e8)), 0xc000);
    *(ptr_u *)&local_c138[64] = local_e0;
    if (a2->f0x0_32 == 0) {
        v16 = 0;
    } else {
        v17 = 0;
        v16 = 0;
        do {
            v16 = v16 | (uint8_t)sub_1453769d0(((struct class_1461ecb50 *)(local_c138)), ((struct s_140003fc0_0 *)(local_90)), ((struct s_1453769d0_2 *)(*(uint64_u *)(a2->f0x20_64 + (v17 << 3)))));
            v17 = v17 + 1;
        } while (v17 < a2->f0x0_32);
    }
    if (a2->f0x8_32 != 0) {
        v18 = 0;
        v19 = 0;
        do {
            v16 = v16 | (uint8_t)sub_1453769d0(((struct class_1461ecb50 *)(local_c138)), ((struct s_140003fc0_0 *)(local_90)), ((struct s_1453769d0_2 *)(a2->f0x40_64 + v18)));
            v19 = v19 + 1;
            v18 = v18 + 96;
        } while (v19 < a2->f0x8_32);
    }
    if ((v16 & 1) != 0) {
        sub_144bacec0(((struct class_1461ecb50 *)(local_c138)), ((struct s_140003fc0_0 *)(local_90)));
    }
    sub_1452e7a40(((struct class_1461ecb50 *)(local_c138)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_c138))->dtor();
    if (*(uint8_t *)&local_e0[40] == 1) {
        v20 = *(uint64_u *)&local_e0[48];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    sub_14527df60(((struct s_140123d80_1 *)(local_e0)));
    v21 = *(uint32_u *)&local_90[4];
    if (__builtin_expect(!!(v21 == 0), 0)) {
        return;
    }
    v22 = *(ptr_u *)&local_90[8];
    v23 = (uint64_t)v21 * 8336 + (uint64_t)v22;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v24);
    v25 = 0;
    do {
        if (*(uint32_u *)(((char *)(v22)) + 8) == 0) {
            v26 = *(uint32_u *)(((char *)(v22)) + 120);
            v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
            if (*(uint16_u *)(v27 + 8) == (uint16_t)(v26 >> 16)) {
                v28 = ((struct s_144baf660_35 *)(*(ptr_u *)v27));
                if (v28 != NULL) {
                    if ((v28->f0x1c_8 & 8) != 0) {
                        v28 = ((struct s_144baf660_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_u *)(v28->f0x38_64 + 168) + 128)));
                    }
                    v29 = (struct s_144baf660_33 *)a1->f0x10_64;
                    v30 = v28->f0x10_32;
                    v31 = *(uint16_u *)(v29->f0x10_64 + ((uint64_t)(uint16_t)v30 << 1));
                    if (v31 >= (uint16_t)v29->f0x1c_32 || *(uint32_u *)(v29->f0x20_64 + ((uint64_t)v31 << 2)) != v30) goto continue_b81;
                }
            }
        }
        if (v25 >= a2->f0x2c_32) {
            v32 = ((struct s_144896fb0_0 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
            v33 = v32->f0x28_64;
            v34 = v33 - v32->f0x38_64 + 8336;
            if ((int64_t)v34 < 0) {
                v35 = (float)(int64_t)(((uint32_t)v34 & 1) | (v34 >> 1));
                v36 = v35 + v35;
            } else {
                v36 = (float)(int64_t)v34;
            }
            if ((int64_t)v33 < 0) {
                v37 = (float)(int64_t)(((uint32_t)v33 & 1) | (v33 >> 1));
                v38 = v37 + v37;
            } else {
                v38 = (float)(int64_t)v33;
            }
            if (!(v32->f0x40_f32 > v36 / v38)) goto continue_b81;
            v39 = (struct s_144baf660_38 *)sub_144896fb0(v32, 8336);
            if (v39 != NULL) {
                v39->f0x64_16 = v24;
                v39->f0x66_16 = 0;
                v39->f0x8_32 = 2;
                *(uint128_t *)(((char *)((void *)v39)) + 112) = 0;
                v39->f0x2084_32 = 0x3f800000;
                v39->f0x0_64 = 0;
                v39->f0x2080_8 = 0;
            }
            v40 = a2->f0x2c_32;
            if (v40 != a2->f0x28_32) {
                v41 = v40;
                v42 = (void *)a2->f0x30_64;
            } else {
                v43 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                v42 = (void *)sub_144d9c140(8, (uint64_t)v43 << 3);
                v44 = a2->f0x2c_32;
                if (__builtin_expect(!!(v44 != 0), 0)) {
                    v45 = (void *)a2->f0x30_64;
                    *(ptr_u *)&local_90[16] = v42;
                    memcpy(v42, v45, (uint64_t)v44 << 3);
                    v42 = *(ptr_u *)&local_90[16];
                }
                v46 = a2->f0x30_64;
                if (__builtin_expect(!!(v46 != 0), 0)) {
                    *(ptr_u *)&local_90[16] = v42;
                    sub_144d9c130(v46);
                    v42 = *(ptr_u *)&local_90[16];
                }
                a2->f0x30_64 = (uint64_t)v42;
                a2->f0x28_32 = v43;
                v41 = a2->f0x2c_32;
            }
            a2->f0x2c_32 = v41 + 1;
            *(ptr_u *)(((char *)(v42)) + ((uint64_t)(uint32_t)v41 << 3)) = v39;
        } else {
            v39 = ((struct s_144baf660_38 *)(*(ptr_u *)(a2->f0x30_64 + ((uint64_t)v25 << 3))));
        }
        if (v39 == NULL) goto continue_b81;
        memcpy(v39, v22, 8336);
        v25 = v25 + 1;
        if (v39->f0x8_32 == 0) {
            a2->f0x39_8 = 1;
        } else {
            a2->f0x38_8 = 1;
            if (v39->f0x6a_8 != 1) {
                v47 = (struct s_144baf660_43 *)v39->f0x10_64;
                VCALL(v47, 2)(v47, 1);
                v48 = (uint128_t)as_u32(0.4f * v39->f0x2084_f32);
                local_a8 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                sub_145e76340(((struct s_145e76340_0 *)(v47)), &local_a8);
                v49 = v39->f0x18_32;
                v50 = a2->f0x0_32;
                if (v50 != 0) {
                    v51 = (void *)a2->f0x20_64;
                    v52 = 0;
                    do {
                        v53 = ((struct s_144baf660_41 *)(*(ptr_u *)(((char *)(v51)) + (v52 << 3))));
                        if (v53->f0x5a_8 == 4 && v53->f0x8_32 == v49) goto L_b75;
                        v52 = v52 + 1;
                    } while (v50 != v52);
                }
                v54 = (struct s_144baf660_42 *)a2->f0x40_64;
                v55 = 0;
                for (;;) {
                    if (v54->f0x5a_8 == 4 && v54->f0x8_32 == v49) goto L_b71;
                    v54 = ((struct s_144baf660_42 *)(((char *)((void *)v54)) + 96));
                    v55 = v55 + 1;
                }
            }
            v56 = (void *)v39->f0x30_64;
            VCALL(v56, 2)(v56, 1);
            v57 = v39->f0x38_32;
            v58 = a2->f0x0_32;
            if (v58 != 0) {
                v59 = (void *)a2->f0x20_64;
                v52 = 0;
                do {
                    v53 = ((struct s_144baf660_41 *)(*(ptr_u *)(((char *)(v59)) + (v52 << 3))));
                    if (v53->f0x5a_8 == 1 && v53->f0x28_32 == v57) goto L_b75;
                    v52 = v52 + 1;
                } while (v58 != v52);
            }
            v54 = (struct s_144baf660_42 *)a2->f0x40_64;
            v55 = 0;
            for (;;) {
                if (v54->f0x5a_8 == 1 && v54->f0x28_32 == v57) goto L_b71;
                v54 = ((struct s_144baf660_42 *)(((char *)((void *)v54)) + 96));
                v55 = v55 + 1;
            }
        L_b75:
            sub_140798fb0(((struct s_140798fb0_0 *)(v53)));
            v60 = (void *)a2->f0x20_64;
            v61 = a2->f0x0_32 - 1;
            v62 = ((struct s_1400b28f0_35 *)(*(ptr_u *)(((char *)(v60)) + ((uint64_t)v61 << 3))));
            if (v62->f0x5a_8 != 2) {
                a2->f0x0_32 = v61;
                *(ptr_u *)(((char *)(v60)) + ((uint64_t)(uint32_t)v52 << 3)) = v62;
                goto continue_b81;
            }
            a2->f0x0_32 = v61;
            if (v61 <= (uint32_t)v52) goto continue_b81;
            v63 = (uint32_t)v52;
            do {
                v64 = a2->f0x20_64 + (v63 << 3);
                *(uint64_u *)v64 = *(uint64_u *)(v64 + 8);
                v63 = v63 + 1;
            } while (v61 != v63);
            goto continue_b81;
        L_b71:
            sub_140798fb0(((struct s_140798fb0_0 *)(v54)));
            v65 = a2->f0x8_32 - 1;
            a2->f0x8_32 = v65;
            if (v65 <= (uint32_t)v55) goto continue_b81;
            v66 = (uint32_t)v55;
            v67 = (v66 << 5) + (v66 << 6);
            do {
                v66 = v66 + 1;
                v68 = a2->f0x40_64 + v67;
                v69 = *(v256_u *)(v68 + 96);
                v70 = *(v256_u *)(v68 + 128);
                *(v256_u *)(v68 + 64) = *(v256_u *)(v68 + 160);
                *(v256_u *)(v68 + 32) = v70;
                *(v256_u *)v68 = v69;
                v67 = v67 + 96;
            } while (v66 < a2->f0x8_32);
        }
    continue_b81:
        v22 = ((char *)(v22)) + 8336;
    } while ((uint64_t)v22 != v23);
    if (v25 == 0) {
        return;
    }
    v71 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2->f0x74_16 << 6);
    v72 = ((uint32_t)(*(uint32_u *)(v71 + 16) != 0) << 4) + v71;
    v73 = *(uint32_u *)(v72 + 4);
    if (v73 == 0) {
        return;
    }
    v74 = *(ptr_u *)(v72 + 8);
    v75 = (uint64_t)v73 << 2;
    v76 = 0;
    do {
        v77 = *(uint32_u *)(((char *)(v74)) + v76);
        v78 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v79 = v77 >> 16;
        v80 = v78->f0x28_64 + ((uint32_t)(uint16_t)v77 << 4);
        if (*(uint16_u *)(v80 + 8) != (uint16_t)(v77 >> 16)) goto continue_b94;
        v81 = ((struct s_144801f00_1 *)(*(ptr_u *)v80));
        if (v81 == NULL) goto continue_b94;
        v82 = (void *)v81->f0x20_64;
        if (v82 != NULL) {
            VCALL(v82, 14)(v82, v78, v79);
        }
        v83 = (struct s_144baf660_47 *)VCALL(v81, 59)(v81);
        if (v83 != NULL && v83->f0x360_32 != 5) {
            sub_144801f00(v83, v81);
        }
    continue_b94:
        v76 = v76 + 4;
    } while (v75 != v76);
    return;
}

int32_t sub_144bafe10(struct s_144bafe10_0 *a1, struct s_144bafe10_1 *a2, struct s_144bafe10_2 *a3, struct s_144bafe10_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint8_t v1, v4;
    float v2, v3, v5;
    bool v6;
    uint32_t v7;
    uint64_t v8, v10, v11, v12, v15, v17, v18, v19;
    int32_t v9;
    void *v13;
    struct s_144801f00_0 *v14;
    struct s_144bafe10_33 *v16;

    v1 = a7;
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    v4 = a1->f0x0_8;
    if ((v4 & 1) == 0) {
        v5 = a1->f0x4_f32;
    } else {
        a1->f0x4_f32 = v2;
        a1->f0x8_f32 = v3;
        v5 = v2;
    }
    a1->f0x0_8 = v4 & 0xfe;
    v6 = (int32_t)(as_u32(v2) & 0x7fffffff) > 2139095039;
    if (__builtin_expect(!!(!v6), 1)) {
        if (!(v2 > f32_fma(2.0f, v5, 0.01f)) && (int32_t)(as_u32(v3) & 0x7fffffff) <= 2139095039) {
            if (__builtin_expect(!!(!(v3 > f32_fma(a1->f0x8_f32, 2.0f, 0.01f))), 1)) {
                a1->f0xc_32 = 0;
                return 0;
            }
        }
    }
    v7 = a1->f0xc_32;
    a1->f0xc_32 = v7 + 1;
    if (__builtin_expect(!!((v6 | (v7 > 7)) != 0), 0)) {
        v8 = (rbp & 0xffffffffffffff00) | 1;
        if (v1 != 0) {
            return v8;
        }
    } else {
        v9 = as_u32(v3) & 0x7fffffff;
        v8 = (rbp & 0xffffffffffffff00) | (uint8_t)(v9 > 2139095039);
        if (((v9 < 2139095040) | v1) != 0) {
            return v8;
        }
    }
    a4->f0x48_64 = 0;
    sub_1409b3a80(a4);
    a1->f0x0_8 = a1->f0x0_8 | 1;
    a1->f0xc_32 = 0;
    if ((uint16_t)a3->f0x14_32 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = a3->f0x30_64 + v10;
            v13 = *(ptr_u *)v12;
            VCALL(v13, 14)(v13);
            v14 = ((struct s_140179e90_34 *)(*(ptr_u *)(v12 + 8)));
            if (v14 != NULL) {
                sub_144801f00(v14, ((struct s_144801f00_1 *)(*(uint64_u *)(*(uint64_u *)v12 + 8))));
            }
            v11 = v11 + 1;
            v10 = v10 + 32;
        } while (v11 < (uint16_t)a3->f0x14_32);
    }
    if (a2->f0x0_32 != 0) {
        v15 = 0;
        do {
            v16 = ((struct s_144bafe10_33 *)(*(ptr_u *)(a2->f0x20_64 + (v15 << 3))));
            sub_141c47130(((struct s_141c47130_0 *)(v16->f0x48_64)), v16->f0x5b_8, __noarg, ((void *)(__noarg)));
            v15 = v15 + 1;
        } while (v15 < a2->f0x0_32);
    }
    v8 = (v8 & 0xffffffffffffff00) | 1;
    if (a2->f0x8_32 == 0) {
        return v8;
    }
    v17 = 91;
    v18 = 0;
    for (;;) {
        v19 = a2->f0x40_64 + v17;
        sub_141c47130(((struct s_141c47130_0 *)(*(uint64_u *)(v19 - 19))), *(uint8_t *)v19, __noarg, ((void *)(__noarg)));
        v18 = v18 + 1;
        if (v18 >= a2->f0x8_32) {
            return v8;
        }
        v17 = v17 + 96;
    }
}

void sub_144baffc0(struct s_144baffc0_0 *a1, struct s_144baffc0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r9;
    uint64_t v1, v6, v7, v10, v14, v15, v17, v19, v20, v27, v28, v29, v35, v46, v48, v52, v53, v58, v59,
        v62, v63, v66, v68, v74, v75, v79, v80, v81, v83, v84, v85, v91, v92, v93;
    uint16_t v2, v18, v54, v56, v99;
    uint8_t v3, v5, v22, v31, v32, v70, v88, v89, v90;
    uint32_t v4, v9, v11, v21, v25, v43, v44, v47, v49, v57, v60, v65, v71, v72, v73, v76, v82, v96, v97,
        v98;
    struct s_144baffc0_32 *v8;
    void *v12, *v13, *v23, *v24, *v37, *v42, *v50, *v51, *v55, *v61, *v77;
    struct s_144baffc0_33 *v16;
    struct s_144baffc0_34 *v26;
    struct s_144baffc0_35 *v30;
    struct s_144baffc0_36 *v33;
    struct s_1402c4ea0_0 *v34;
    struct s_144baffc0_38 *v36, *v38, *v41;
    struct s_144baffc0_39 *v39;
    struct s_144baffc0_40 *v40;
    struct s_144baffc0_41 *v45;
    struct s_144baffc0_43 *v64;
    struct s_144baffc0_44 *v67;
    struct s_144bb0880_0 *v69;
    struct s_144baffc0_49 *v78;
    struct s_144baffc0_51 *v86;
    struct s_144baffc0_52 *v87;
    struct s_144baffc0_54 *v94;
    struct s_144baffc0_55 *v95;
    uint8_t local_a8[8];
    uint8_t local_a0[12];
    uint8_t local_90[76];
    uint16_t local_44;
    uint8_t local_42[2];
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
    v1 = a2->f0x8c_8 != 0 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40;
    v2 = a2->f0x7e_16;
    v3 = a1->f0x20bac_8 & 2;
    local_44 = 0;
    *(uint8_t *)local_42 = 0;
    *(uint64_u *)&local_90[24] = v1;
    *(uint16_u *)&local_90[74] = v2;
    v4 = a1->f0x1254_32;
    v5 = (v3 == 0) & *(uint8_t *)&g_14a95dea8;
    *(uint8_t *)&local_42[1] = v5;
    if (((v4 != 0) & v5) != 1) {
        *(uint64_u *)&local_90[64] = 0;
        *(uint64_u *)&local_90[48] = 0;
        v6 = (uint64_t)local_a8;
    } else {
        *(uint64_u *)&local_90[64] = 0;
        v7 = (((uint64_t)v4 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = (uint64_t)local_a8 - v7;
        *(uint64_u *)&local_90[48] = v6;
    }
    v8 = (struct s_144baffc0_32 *)a1->f0x10_64;
    v9 = a2->f0x74_16;
    *(ptr_u *)&local_90[40] = a2;
    *(ptr_u *)&local_90[56] = a1;
    v10 = v8->f0x48_64 + (v9 << 6);
    v11 = *(uint32_u *)(v10 + 36);
    if (v11 != 0) {
        v12 = *(ptr_u *)(v10 + 40);
        *(uint64_u *)&local_90[64] = 0;
        v13 = ((char *)(v12)) + ((uint64_t)v11 << 1);
        *(ptr_u *)&local_90[32] = v13;
        do {
            v14 = (uint32_t)*(uint16_u *)v12 << 6;
            v15 = *(uint64_u *)(a1->f0x10_64 + 72) + v14;
            v16 = ((struct s_14048d790_32 *)(*(ptr_u *)(v15 + 48)));
            v17 = v15 + 58;
            v18 = atomic_add16(v17, 0xffff);
            if (v18 != 1) goto continue_b42;
            v19 = *(uint64_u *)(a1->f0x10_64 + 72) + v14;
            v20 = ((uint32_t)(*(uint32_u *)(v19 + 16) != 0) << 4) + v19;
            v21 = *(uint32_u *)(v20 + 4);
            if (v21 == 0) {
                v22 = 0;
            } else {
                v23 = *(ptr_u *)(v20 + 8);
                v24 = ((char *)(v23)) + ((uint64_t)v21 << 2);
                v22 = 0;
                do {
                    v25 = *(uint32_u *)v23;
                    v26 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                    v27 = v25 >> 16;
                    v28 = (uint32_t)(uint16_t)v25 << 4;
                    v29 = v26->f0x28_64 + v28;
                    if (*(uint16_u *)(v29 + 8) != (uint16_t)(v25 >> 16)) goto continue_b33;
                    v30 = ((struct s_14002cd70_0 *)(*(ptr_u *)v29));
                    if (v30 == NULL) goto continue_b33;
                    v31 = v30->f0x1f_8;
                    v32 = v31;
                    if ((v31 & 2) == 0) goto continue_b33;
                    v33 = (struct s_144baffc0_36 *)v30->f0x20_64;
                    if (v33 != NULL) {
                        v33->f0x26e_8 = v33->f0x26e_8 & 0x7f;
                        v32 = v30->f0x1f_8;
                    }
                    v30->f0x1f_8 = v32 & 0xfd;
                    v34 = (struct s_1402c4ea0_0 *)VCALL(v30, 90)(v30, v26, v27);
                    if (v34 != NULL) {
                        v35 = sub_1402c4ea0(v34) + 31;
                        *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfd;
                    }
                    if ((v22 & 1) != 0) {
                        r9 = __clobbered_r9;
                        goto continue_b33;
                    }
                    if (v16->f0x80_16 == 0) {
                        r9 = __clobbered_r9;
                        goto continue_b33;
                    }
                    sub_1450f0720(((struct s_1450f0720_0 *)(local_90)), v30);
                    v36 = ((struct s_144baffc0_38 *)(*(ptr_u *)&local_90[16]));
                    if (v36 == NULL) {
                        v37 = NULL;
                    } else {
                        v38 = v36;
                        for (;;) {
                            v39 = (struct s_144baffc0_39 *)v38->f0x98_64;
                            if (v39 != NULL) break;
                            v38 = (struct s_144baffc0_38 *)v38->f0x88_64;
                            if (v38 == NULL) {
                                v37 = NULL;
                                goto L_b23;
                            }
                        }
                        v37 = (void *)v39->f0x80_64;
                    }
                L_b23:
                    v40 = ((struct s_140026970_2 *)(*(ptr_u *)&local_90[8]));
                    while (v40 != v37) {
                        if ((v40->f0x1d_8 & 0x40) != 0) {
                            v22 = 1;
                            break;
                        }
                        if (v36 == NULL) {
                            v40 = NULL;
                            v36 = NULL;
                        } else {
                            v41 = (struct s_144baffc0_38 *)v36->f0xa0_64;
                            if (v41 == NULL) {
                                v40 = NULL;
                            } else {
                                v40 = (struct s_144baffc0_40 *)v41->f0x80_64;
                                v36 = v41;
                            }
                        }
                    }
                    sub_140735f40(((struct s_1400554e0_0 *)(local_90)));
                    r9 = __clobbered_r9;
                continue_b33:
                    v23 = ((char *)(v23)) + 4;
                } while (v23 != v24);
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_42[1] == 0), 1)) {
                a1 = ((struct s_1402abbd0_0 *)(*(ptr_u *)&local_90[56]));
                v13 = *(ptr_u *)&local_90[32];
            } else {
                a1 = ((struct s_1402abbd0_0 *)(*(ptr_u *)&local_90[56]));
                if ((v22 & 1) == 0) {
                    v16 = ((struct s_14048d790_32 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + v14 + 48)));
                    if (v16->f0x82_16 == 0) {
                        v13 = *(ptr_u *)&local_90[32];
                        goto continue_b42;
                    }
                }
                v42 = *(ptr_u *)&local_90[48];
                v43 = *(uint64_u *)&local_90[64];
                *(uint64_u *)&local_90[64] = v43 + 1;
                *(ptr_u *)(((char *)(v42)) + ((uint64_t)v43 << 3)) = v16;
                v13 = *(ptr_u *)&local_90[32];
            }
        continue_b42:
            v12 = ((char *)(v12)) + 2;
        } while (v12 != v13);
    }
    if (*(uint8_t *)&local_42[1] == 0) {
        v44 = *(uint64_u *)&local_90[64];
        v45 = ((struct s_1406141f0_1 *)(*(ptr_u *)&local_90[40]));
    } else {
        v45 = ((struct s_1406141f0_1 *)(*(ptr_u *)&local_90[40]));
        v46 = *(uint64_u *)&local_90[64];
        if (v45->f0x80_16 == 0) {
            if (__builtin_expect(!!(((v45->f0x82_16 == 0) | (*(uint16_u *)&local_90[74] != 0)) != 0), 0)) {
                v44 = v46;
                goto L_b50;
            }
        }
        v44 = v46 + 1;
        if (*(uint64_u *)&local_90[48] != 0) {
            *(ptr_u *)(*(uint64_u *)&local_90[48] + ((uint64_t)(uint32_t)v46 << 3)) = v45;
        }
    }
L_b50:
    if (v44 != 0) {
        *(uint64_u *)local_a0 = *(uint64_u *)&local_90[48];
        *(uint32_u *)&local_a0[8] = v44;
        sub_1406141f0(a1, v45, ((struct s_140004ce0_1 *)(local_a0)), ((uint64_t)(&local_44)));
        r9 = __clobbered_r9;
    }
    if (*(uint8_t *)&local_42[1] != 0) {
        v47 = local_44;
        v48 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)v45->f0x74_16 << 6);
        v49 = *(uint32_u *)(v48 + 36);
        if (v49 != 0) {
            v50 = *(ptr_u *)(v48 + 40);
            v51 = ((char *)((void *)a1)) + 0x8af0;
            *(ptr_u *)&local_90[64] = ((char *)(v50)) + ((uint64_t)v49 << 1);
            do {
                v52 = (uint32_t)*(uint16_u *)v50 << 6;
                v53 = *(uint64_u *)(a1->f0x10_64 + 72) + v52;
                v54 = *(uint16_u *)(*(uint64_u *)(v53 + 48) + 126);
                v55 = (void *)(v53 + 60);
                v56 = atomic_add16((uint64_t)v55, 1);
                v57 = (uint32_t)((r9 & 0xffffffffffff0000) | v56) + 1;
                if ((uint16_t)v57 != v54) {
                    r9 = v57;
                    goto continue_b63;
                }
                v58 = *(uint64_u *)(a1->f0x10_64 + 72) + v52;
                v59 = ((uint32_t)(*(uint32_u *)(v58 + 16) != 0) << 4) + v58;
                v60 = *(uint32_u *)(v59 + 4);
                if (v60 == 0) {
                    r9 = v57;
                    goto continue_b63;
                }
                v61 = *(ptr_u *)(v59 + 8);
                v62 = (uint64_t)v60 << 2;
                v63 = 0;
                v64 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                r9 = v57;
                do {
                    v65 = *(uint32_u *)(((char *)(v61)) + v63);
                    v66 = v64->f0x28_64 + ((uint32_t)(uint16_t)v65 << 4);
                    if (*(uint16_u *)(v66 + 8) != (uint16_t)(v65 >> 16)) goto continue_b62;
                    v67 = ((struct s_14002cd70_0 *)(*(ptr_u *)v66));
                    if (v67 == NULL) goto continue_b62;
                    v67->f0x1e_8 = v67->f0x1e_8 & 0xdf;
                    if ((v67->f0x1f_8 & 1) != 0) {
                        v68 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20ec8);
                        v69 = ((struct s_144bb0880_0 *)(*(ptr_u *)&local_90[56]));
                        *(ptr_u *)(v6 - 16) = local_42;
                        sub_144bb0880(v69, v67, 1, v68, __unset(stack_28));
                        v47 = v47 + (uint32_t)sub_140619950(v67, v51);
                        v64 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                        r9 = __clobbered_r9;
                    }
                continue_b62:
                    v63 = v63 + 4;
                } while (v62 != v63);
            continue_b63:
                a1 = ((struct s_1402abbd0_0 *)(*(ptr_u *)&local_90[56]));
                v50 = ((char *)(v50)) + 2;
            } while ((uint64_t)v50 != *(uint64_u *)&local_90[64]);
        }
        v45 = ((struct s_1406141f0_1 *)(*(ptr_u *)&local_90[40]));
        local_44 = v47;
        if (__builtin_expect(!!(v45->f0x82_16 != 0), 0)) {
            v70 = 1;
            goto L_b70;
        }
    }
    if (v45->f0x8c_8 == 0) {
        v71 = atomic_add32((uint64_t)&a1->f0x125c_32, 1);
    }
    v72 = atomic_add32((uint64_t)&a1->f0x1258_32, 1);
    v73 = v72 + 1;
    if (v73 != a1->f0x1254_32) {
        v70 = 0;
    } else {
        sub_140005940();
        v70 = 0;
    }
L_b70:
    if (((*(uint16_u *)&local_90[74] != 0) | *(uint8_t *)&local_42[1]) == 1) {
        v74 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_90[56] + 16) + 72) + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_90[40] + 116) << 6);
        v75 = ((uint32_t)(*(uint32_u *)(v74 + 16) != 0) << 4) + v74;
        v76 = *(uint32_u *)(v75 + 4);
        if (v76 != 0) {
            v77 = *(ptr_u *)(v75 + 8);
            v78 = ((struct s_144baffc0_49 *)(*(ptr_u *)&local_90[56]));
            v79 = (uint64_t)v76 << 2;
            v80 = *(uint64_u *)&local_90[56] + 0x8af0;
            v81 = 0;
            do {
                v82 = *(uint32_u *)(((char *)(v77)) + v81);
                v83 = v82 >> 16;
                v84 = (uint32_t)(uint16_t)v82 << 4;
                v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v84;
                if (*(uint16_u *)(v85 + 8) != (uint16_t)(v82 >> 16)) goto continue_b88;
                v86 = ((struct s_14002cd70_0 *)(*(ptr_u *)v85));
                if (v86 == NULL) goto continue_b88;
                if ((v86->f0x1f_8 & 2) != 0) {
                    v87 = (struct s_144baffc0_52 *)v86->f0x20_64;
                    if (v87 == NULL) goto continue_b88;
                    v88 = v87->f0x26e_8;
                    if ((v88 & 2) == 0) {
                        v89 = v88;
                    } else {
                        sub_145336810(((struct s_140233fd0_0 *)(((char *)((void *)v87)) + 768)));
                        v89 = v87->f0x26e_8;
                    }
                    v87->f0x26e_8 = v89 | 0x80;
                } else {
                    if (*(uint16_u *)&local_90[74] == 0) {
                        if (*(uint8_t *)&local_42[1] == 0) goto continue_b88;
                        v90 = v86->f0x1e_8;
                        if ((v90 & 0x20) != 0) {
                            v86->f0x1e_8 = v90 & 0xdf;
                            v91 = (v83 & 0xffffffffffffff00) | 1;
                        } else {
                            v91 = 0;
                        }
                    } else {
                        if ((*(uint8_t *)&local_42[1] & ((v86->f0x1e_8 & 0x20) == 0)) == 0) goto continue_b88;
                        v91 = 0;
                    }
                    v92 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20ec8);
                    *(ptr_u *)(v6 - 16) = local_42;
                    sub_144bb0880(((struct s_144bb0880_0 *)(v78)), v86, v91, v92, __unset(stack_28));
                    if ((v78->f0x20baa_8 & 1) != 0) {
                        v93 = sub_140619950(v86, ((void *)(v80)));
                        local_44 = local_44 + (uint16_t)v93;
                    }
                }
            continue_b88:
                v81 = v81 + 4;
            } while (v79 != v81);
        }
    }
    v94 = ((struct s_144baffc0_54 *)(*(ptr_u *)&local_90[40]));
    v95 = ((struct s_144baffc0_55 *)(*(ptr_u *)&local_90[56]));
    if (v70 != 0) {
        if (v94->f0x8c_8 == 0) {
            v96 = atomic_add32((uint64_t)&v95->f0x125c_32, 1);
        }
        v97 = atomic_add32((uint64_t)&v95->f0x1258_32, 1);
        v98 = v97 + 1;
        if (v98 == v95->f0x1254_32) {
            sub_140005940();
        }
    }
    *(uint8_t *)(*(uint64_u *)(v95->f0x10_64 + 72) + ((uint32_t)v94->f0x74_16 << 6) + 63) = 1;
    v94->f0x78_32 = 2;
    v99 = v94->f0x7e_16;
    if (v99 >= 2) {
        sub_142125280(((struct s_14048fef0_0 *)(*(uint64_u *)&local_90[24])), (uint32_t)v99 - 1);
    }
    if (local_44 == 0 && *(uint8_t *)local_42 != 1) {
        return;
    }
    if ((v95->f0x20baa_8 & 1) == 0) {
        return;
    }
    v94->f0x68_16 = local_44;
    if (*(uint8_t *)local_42 != 0 || (v95->f0x20b10_64 == 0 && v95->f0x20b40_16 <= 15)) {
        sub_1450f6b70(((struct s_140218f50_16 *)(*(uint64_u *)&local_90[24])));
    }
    return;
}

int8_t sub_144bb06f0(struct s_144bb06f0_0 *a1, struct s_144bb06f0_1 *a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_144bb06f0_32 *v1;
    uint16_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint8_t v15, v17;
    uint8_t local_68[8];
    uint8_t local_60[56];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if (a2->f0x72_8 != 0) {
        v1 = ((struct s_141bbf470_53 *)(*(ptr_u *)&g_14abbf348));
        v2 = v1->f0x10_16;
        v3 = v1->f0x1a_16;
        v4 = v2 + 1;
        if (v2 != 0xffff) {
            v5 = (uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v6 = (uint64_t)local_68 - v5;
            v7 = v6;
        } else {
            v6 = 0;
            v7 = (uint64_t)local_68;
        }
        if (v3 == 0) {
            *(uint16_u *)(v7 - 16) = 0;
            v8 = (uint64_t)local_60;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = (uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v9 = v7 - v11;
            v12 = (uint32_t)v3 << 5;
            __chkstk();
            v10 = v9 - v12;
            *(uint16_u *)(v10 - 16) = v3;
            v8 = (uint64_t)local_60;
        }
        sub_14527dee0(((struct s_14527dee0_0 *)(v8)), v6, v4, ((void *)(v9)), __unset(stack_28));
        *(uint64_u *)&local_60[48] = v10;
        sub_144f5e350(((void *)(*(uint64_u *)(a1->f0x10_64 + 72))), a2->f0x74_16, ((struct s_140af4620_36 *)(local_60)));
        sub_14551ed30(((struct s_1402abb50_0 *)(local_60)));
        if (*(uint8_t *)&local_60[40] == 1) {
            v13 = *(uint64_u *)&local_60[48];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        sub_14527df60(((struct s_140123d80_1 *)(local_60)));
        rbx = (uint64_t)local_60;
    }
    if (a2->f0x0_32 != 0) {
        rbx = 0;
        do {
            sub_1453c6d50(((struct s_140798fb0_0 *)(*(uint64_u *)(a2->f0x20_64 + (rbx << 3)))));
            rbx = rbx + 1;
        } while (rbx < a2->f0x0_32);
    }
    if (a2->f0x8_32 != 0) {
        rbx = 0;
        v14 = 0;
        do {
            sub_1453c6d50(((struct s_140798fb0_0 *)(a2->f0x40_64 + rbx)));
            v14 = v14 + 1;
            rbx = rbx + 96;
        } while (v14 < a2->f0x8_32);
    }
    v15 = a2->f0x72_8;
    v16 = (rbx & 0xffffffffffffff00) | v15;
    v17 = a2->f0x73_8;
    if (v15 == v17) {
        sub_144baffc0(a1, a2);
    } else {
        a2->f0x72_8 = v16 + 1;
    }
    return v15 != v17;
}

void sub_144bb0880(struct s_144bb0880_0 *a1, struct s_144bb0880_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v5, v16, v19, v22, v35, v38, v41;
    struct s_1402c4ea0_0 *v2;
    struct s_1402357a0_0 *v3;
    uint32_t v4, v6, v8, v9, v10, v11, v13, v14, v20, v27, v28, v29, v30, v32, v33, v39, v46, v48, v49,
        v51, v53;
    bool v7, v12, v18, v21, v23, v26, v31, v37, v40, v42, v45, v50, v55, v59;
    int64_t v15, v17, v24, v25, v34, v36, v43, v44, v52, v54, v56, v57, v58;
    uint32_t v47;
    uint8_t local_58[24];

    v1 = a5;
    v2 = (struct s_1402c4ea0_0 *)VCALL(a2, 90)(a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1402357a0_0 *)sub_1402c4ea0(v2);
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        sub_14559a940(a2); return;
    }
    *(uint64_u *)&local_58[8] = v1;
    *(uint64_u *)&local_58[16] = a4;
    v4 = a1->f0x2a98_32;
    for (;;) {
        v5 = v4;
        if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
            v6 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v4, v4 + 1);
            v7 = v4 == v6;
            if (v4 != v6) {
                v4 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            if (a1->f0x2ab0_8 == 1) {
                sub_142142110(a2, v3, ((struct s_140003c30_33 *)(*(uint64_u *)&local_58[16])), *(uint64_u *)&local_58[8]);
                v8 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
                v9 = v8 - 1;
                if ((uint8_t)v9 != 0) break;
                if ((v9 & 0xff0000) == 0) {
                    if ((v9 & 0xff00) == 0) break;
                    v10 = a1->f0x2a98_32;
                    for (;;) {
                        v11 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v10, v10 & 0xffff00ff);
                        v12 = v10 == v11;
                        v13 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                        if (v10 != v11) {
                            v10 = v13;
                        } else {
                            break;
                        }
                    }
                    v14 = (v13 >> 8) & 0xff;
                    if (v14 == 0) break;
                    v15 = a1->f0x2aa0_64;
                    v16 = (uint64_t)v14 << 32;
                    *(uint64_u *)local_58 = v15;
                    for (;;) {
                        if (v15 < 0) {
                            if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x2aa0, v14, local_58) != 0) {
                                sub_14559a940(a2); return;
                            }
                            v15 = *(uint64_u *)local_58;
                        } else {
                            v17 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v15, v15 + v16);
                            v18 = v15 == v17;
                            v15 = v18 ? v15 : v17;
                            if (*(uint64_u *)local_58 == (uint64_t)v15) {
                                sub_14559a940(a2); return;
                            }
                            *(uint64_u *)local_58 = v15;
                        }
                    }
                }
                v19 = v9;
                do {
                    if (((uint32_t)v19 & 0xff0000) == 0) {
                        sub_14559a940(a2); return;
                    }
                    v20 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v19, (uint32_t)(v19 - 0x10000));
                    v21 = (uint32_t)v19 == v20;
                    v22 = v21 ? (uint64_t)(uint32_t)v19 : (uint64_t)v20;
                    v23 = (uint32_t)v19 != v20;
                    if (v23) {
                        v19 = v22;
                    } else {
                        v24 = a1->f0x2aa8_64;
                        for (;;) {
                            *(uint64_u *)local_58 = v24;
                            for (;;) {
                                if (v24 > -1) {
                                    v25 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v24, (uint64_t)(v24 + 4294967296));
                                    v26 = v24 == v25;
                                    v24 = v26 ? v24 : v25;
                                    if (*(uint64_u *)local_58 == (uint64_t)v24) goto break_b35;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x2aa8, 1, local_58) != 0) goto break_b35;
                                v24 = *(uint64_u *)local_58;
                            }
                        }
                    }
                break_b35:;
                } while (v23);
                break;
            }
            v27 = atomic_add32((uint64_t)&a1->f0x2a98_32, 0xffffffff);
            v28 = v27 - 1;
            if ((uint8_t)v28 == 0) {
                if ((v28 & 0xff0000) == 0) {
                    if ((v28 & 0xff00) != 0) {
                        v29 = a1->f0x2a98_32;
                        for (;;) {
                            v30 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v29, v29 & 0xffff00ff);
                            v31 = v29 == v30;
                            v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                            if (v29 != v30) {
                                v29 = v32;
                            } else {
                                break;
                            }
                        }
                        v33 = (v32 >> 8) & 0xff;
                        if (v33 != 0) {
                            v34 = a1->f0x2aa0_64;
                            v35 = (uint64_t)v33 << 32;
                            *(uint64_u *)local_58 = v34;
                            for (;;) {
                                if (v34 < 0) {
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x2aa0, v33, local_58) != 0) break;
                                    v34 = *(uint64_u *)local_58;
                                } else {
                                    v36 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v34, v34 + v35);
                                    v37 = v34 == v36;
                                    v34 = v37 ? v34 : v36;
                                    if (*(uint64_u *)local_58 == (uint64_t)v34) break;
                                    *(uint64_u *)local_58 = v34;
                                }
                            }
                        }
                    }
                } else {
                    v38 = v28;
                    for (;;) {
                        if (((uint32_t)v38 & 0xff0000) == 0) break;
                        v39 = atomic_cas32((uint64_t)&a1->f0x2a98_32, (uint32_t)v38, (uint32_t)(v38 - 0x10000));
                        v40 = (uint32_t)v38 == v39;
                        v41 = v40 ? (uint64_t)(uint32_t)v38 : (uint64_t)v39;
                        v42 = (uint32_t)v38 != v39;
                        if (v42) {
                            v38 = v41;
                        } else {
                            v43 = a1->f0x2aa8_64;
                            for (;;) {
                                *(uint64_u *)local_58 = v43;
                                for (;;) {
                                    if (v43 > -1) {
                                        v44 = atomic_cas64((uint64_t)&a1->f0x2aa8_64, (uint64_t)v43, (uint64_t)(v43 + 4294967296));
                                        v45 = v43 == v44;
                                        v43 = v45 ? v43 : v44;
                                        if (*(uint64_u *)local_58 == (uint64_t)v43) goto break_b53;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 0x2aa8, 1, local_58) != 0) goto break_b53;
                                    v43 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b53:
                        if (!v42) break;
                    }
                }
            }
            v46 = atomic_add32((uint64_t)&g_14a95ddb8, 1);
            v47 = v46 + 1;
            if (__builtin_expect(!!(!((v46 == -1) | ((v47 < 0) ^ add_overflow_s32(v46, 1)))), 0)) {
                sub_1402a1be0(*(uint64_u *)&g_14a95ddc0, 1);
                v48 = atomic_add32((uint64_t)&g_14a95ddbc, 0xffffffff);
            }
            sub_142142110(a2, v3, ((struct s_140003c30_33 *)(*(uint64_u *)&local_58[16])), *(uint64_u *)&local_58[8]);
            sub_14559a940(a2); return;
        }
        v49 = atomic_cas32((uint64_t)&a1->f0x2a98_32, v4, v4 + 256);
        v50 = v4 == v49;
        if (v4 != v49) {
            v4 = v50 ? v5 : (uint64_t)v49;
            continue;
        }
        v51 = ((uint32_t)a1->f0x2aa0_64 >> 7) & 0xffffff;
        if (v51 != 0) {
            v52 = a1->f0x2aa0_64;
            v53 = v51;
            for (;;) {
                if (__builtin_expect(!!(v52 < 4294967296), 0)) {
                    pause();
                    v52 = a1->f0x2aa0_64;
                } else {
                    v54 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                    v55 = v52 == v54;
                    v56 = v55 ? v52 : v54;
                    if (v52 == v56) goto L_b21;
                    v52 = v56;
                }
                if (v53 == 1) break;
                v53 = v53 - 1;
            }
        }
        v57 = a1->f0x2aa0_64;
        do {
            *(uint64_u *)local_58 = v57;
            for (; v57 <= 4294967295; v57 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x2aa0, 1, local_58) != 0) goto L_b21;
            }
            v58 = atomic_cas64((uint64_t)&a1->f0x2aa0_64, (uint64_t)v57, (uint64_t)(v57 + -4294967296));
            v59 = v57 == v58;
            v57 = v59 ? v57 : v58;
        } while (*(uint64_u *)local_58 != (uint64_t)v57);
    L_b21:
        v4 = v5;
    }
    sub_14559a940(a2); return;
}

void sub_144bb0c70(void *a1, struct s_144bb0c70_1 *a2, struct s_1413ab2b0_0 *a3)
{
    uint128_t v1, v5;
    uint32_t v2, v6;
    uint64_t v3, v7, v8;
    struct s_144bb0c70_32 *v4;
    void *v9;

    sub_1453f38d0(a2, a3, 1);
    sub_1417857f0(a3);
    sub_1413ab2b0(a3);
    if (*(uint64_u *)a1 == 0) {
        sub_14141ced0(a3); return;
    }
    if (a2->f0x0_32 != 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        v2 = (uint32_t)(uint16_t)v1 | 0x10000;
        v3 = 0;
        do {
            v4 = ((struct s_140831c50_44 *)(*(ptr_u *)(a2->f0x20_64 + (v3 << 3))));
            v4->f0x54_32 = v2;
            sub_1412abc70(v4, __noarg, __noarg, __noarg);
            v3 = v3 + 1;
        } while (v3 < a2->f0x0_32);
    }
    if (a2->f0x8_32 != 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
        v6 = (uint32_t)(uint16_t)v5 | 0x10000;
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)(a2->f0x40_64 + v7);
            *(uint32_u *)(((char *)(v9)) + 84) = v6;
            sub_1412abc70(((struct s_140831c50_44 *)(v9)), __noarg, __noarg, __noarg);
            v8 = v8 + 1;
            v7 = v7 + 96;
        } while (v8 < a2->f0x8_32);
    }
    sub_14141ced0(a3); return;
}

void sub_144bb0d40(void *a1, struct s_144bb0d40_1 *a2, struct s_141448f40_0 *a3, struct s_144bb0d40_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t v1, v6, v13, v15, v18, v25, v27, v31, v34, v35, v39, v40, v45;
    void *v2, *v5, *v11, *v17, *v19, *v23, *v28;
    uint32_t v3, v12, v16, v24, v30, v49;
    uint128_t v4, v37, v42, v44, v46, v47;
    struct s_144bb0d40_32 *v7;
    struct s_144bb0d40_33 *v8;
    uint8_t v9, v21, v48;
    struct s_144bb0d40_34 *v10;
    float v14, v26, v33;
    struct s_144bb0d40_35 *v20;
    struct s_144bb0d40_36 *v22;
    struct s_141549e80_0 *v29;
    struct s_140f050c0_0 *v32, *v36, *v41;
    bool v38, v43;
    uint32_t local_ec;
    uint8_t local_e8[48];
    uint8_t local_b8[16];

    v1 = a4->f0x8_32;
    v2 = (void *)a4->f0x0_64;
    *(ptr_u *)&local_e8[32] = a1;
    *(ptr_u *)&local_e8[40] = a4;
    memset(v2, 0, v1 << 5);
    v3 = a2->f0x0_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a2->f0x20_64;
        v6 = 0;
        v4 = 0;
        do {
            v7 = ((struct s_144bb0d40_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
            if (v7->f0x48_64 == 0) goto continue_b11;
            if (v7->f0x5a_8 != 0) goto continue_b11;
            v8 = ((struct s_144bb0d40_33 *)(*(ptr_u *)v7->f0x20_64));
            for (; v8 != NULL; v8 = ((struct s_144bb0d40_33 *)(v8->f0x20_64))) {
                if (v8->f0x4c_8 != 0) continue;
                v9 = v8->f0x8b_8;
                if (v9 == 0) continue;
                v10 = (struct s_144bb0d40_34 *)sub_145165400();
                v11 = (void *)v10->f0x8_64;
                v12 = v10->f0x14_32;
                v13 = 0;
                v14 = as_f32((uint32_t)v4);
                do {
                    v15 = v13 + 1;
                    v14 = f32_max_x86(*(float_u *)(((char *)(v11)) + *(uint16_u *)(((char *)((void *)v8)) + (v13 << 1) + 112) * v12 + 12), v14);
                    v13 = v15;
                } while (v9 != v13);
                v4 = (uint128_t)as_u32(v14);
            }
        continue_b11:
            v6 = v6 + 1;
        } while (v6 < v3);
    }
    v16 = a2->f0x8_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x40_64;
        v18 = 0;
        do {
            v19 = ((char *)(v17)) + v18 * 96;
            if (*(uint64_u *)(((char *)(v19)) + 72) == 0) goto continue_b25;
            if (*(uint8_t *)(((char *)(v19)) + 90) != 0) goto continue_b25;
            v20 = ((struct s_144bb0d40_35 *)(*(ptr_u *)*(uint64_u *)(((char *)(v19)) + 32)));
            for (; v20 != NULL; v20 = ((struct s_144bb0d40_35 *)(v20->f0x20_64))) {
                if (v20->f0x4c_8 != 0) continue;
                v21 = v20->f0x8b_8;
                if (v21 == 0) continue;
                v22 = (struct s_144bb0d40_36 *)sub_145165400();
                v23 = (void *)v22->f0x8_64;
                v24 = v22->f0x14_32;
                v25 = 0;
                v26 = as_f32((uint32_t)v4);
                do {
                    v27 = v25 + 1;
                    v26 = f32_max_x86(*(float_u *)(((char *)(v23)) + *(uint16_u *)(((char *)((void *)v20)) + (v25 << 1) + 112) * v24 + 12), v26);
                    v25 = v27;
                } while (v21 != v25);
                v4 = (uint128_t)as_u32(v26);
            }
        continue_b25:
            v18 = v18 + 1;
        } while (v18 < v16);
    }
    v28 = (void *)a5;
    sub_141448f40(a3);
    *(uint8_t *)local_b8 = 1;
    local_ec = 0;
    *(uint64_u *)&local_b8[4] = 0x7f7fffff7f7fffff;
    *(uint32_u *)&local_b8[12] = 0;
    if (a2->f0x7c_16 != 0) {
        v29 = ((struct s_141549e80_0 *)(*(ptr_u *)&local_e8[32]));
        *(uint32_u *)local_e8 = 0;
        sub_141549e80(v29, a2->f0x74_16, &local_ec, local_e8);
    }
    v30 = *(uint32_u *)v28;
    v31 = 0;
    v32 = NULL;
    v33 = -3.4028235e38f;
    do {
        if (v30 == 15) {
            v34 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            v34 = (uint32_t)((v31 & 0xffffffffffffff00) | ((uint8_t)v31 & (v30 > 1)));
        }
        if (a2->f0x0_32 != 0) {
            v35 = 0;
            do {
                v36 = ((struct s_140831c50_44 *)(*(ptr_u *)(a2->f0x20_64 + (v35 << 3))));
                ((void (*)(FD_ANYARGS))sub_140f050c0)(v36, 0, (uint8_t)v34, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint32_u *)v28,   &v37);
                v38 = ((as_f32((uint32_t)v37) > v33) | ((int32_t)((uint32_t)v37 & 0x7fffffff) > 2139095039)) != 0;
                if (v38) {
                    v33 = as_f32((uint32_t)v37);
                }
                v32 = v38 ? v36 : v32;
                v35 = v35 + 1;
            } while (v35 < a2->f0x0_32);
        }
        if (__builtin_expect(!!(a2->f0x8_32 != 0), 1)) {
            v39 = 0;
            v40 = 0;
            do {
                v41 = (struct s_140f050c0_0 *)(a2->f0x40_64 + v39);
                ((void (*)(FD_ANYARGS))sub_140f050c0)(v41, 0, (uint8_t)v34, (__clobbered_r9 & 0xffffffffffffff00) | 1, *(uint32_u *)v28,   &v42);
                v43 = ((as_f32((uint32_t)v42) > v33) | ((int32_t)((uint32_t)v42 & 0x7fffffff) > 2139095039)) != 0;
                if (__builtin_expect(!!(v43), 0)) {
                    v33 = as_f32((uint32_t)v42);
                }
                v32 = v43 ? v41 : v32;
                v40 = v40 + 1;
                v39 = v39 + 96;
            } while (v40 < a2->f0x8_32);
        }
        v44 = local_ec;
        *(uint128_t *)local_e8 = 0;
        *(uint16_u *)&local_e8[16] = 0;
        sub_145336410(a3, v44, *(uint32_u *)v28, 1, *(uint64_u *)&local_e8[40], ((uint64_t)(local_e8)));
        v45 = sub_144bafe10(((struct s_144bafe10_0 *)(local_b8)), a2, a3, v32, *(uint32_u *)local_e8, *(uint32_u *)&local_e8[4], 1);
        sub_142142510(((struct s_1400e0280_47 *)(*(uint64_u *)&local_e8[32])), a3, (uint8_t)v45, v4);
        v46 = *(uint32_u *)&local_e8[4];
        v47 = *(uint32_u *)local_e8;
        v48 = (uint8_t)v34 | (uint8_t)v45;
        v49 = *(uint32_u *)v28 + 1;
        *(uint32_u *)v28 = v49;
        rbp = (v34 & 0xffffffffffffff00) | v48;
        v30 = v49;
        v31 = (uint32_t)(v_fcmp_olt32x4(v47, 0x39a5cb5f) & v_fcmp_olt32x4(v46, 0x3b4f3e37));
    } while (v48 != 1);
    return;
}
