#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/task/ai_140133b40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5d900.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/audio/audio_14116d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe380.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b490.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/network/network_141bfd9e0.h"
#include "americas/src/sub_story/game/animation/animation_14211c6e0.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_1439aaef0.h"
#include "americas/src/sub_story/game/peds/peds_1439aaf20.h"
#include "americas/src/sub_story/game/peds/peds_1439aaf40.h"
#include "americas/src/sub_story/game/peds/peds_143c96310.h"
#include "americas/src/sub_story/game/peds/peds_143c96640.h"
#include "americas/src/sub_story/game/camera/camera_1440f7ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"
#include "americas/src/sub_story/game/audio/audio_1459c29e0.h"
#include "americas/src/sub_story/game/peds/peds_1459e09c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"

void class_1463cf3a0::vf7(struct s_1400016d0_33 *a2, uint64_t a3, struct s_140003340_34 *a4, uint64_t a5)
{
    struct s_14317e430_32 *v1;
    struct s_14317e430_33 *v2;
    float v3, v24, v26, v30;
    uint32_t v4, v8, v9, v10, v18, v19, v20, v21, v41;
    struct s_14317e430_34 *v5;
    int64_t v6, v14, v22, v23, v36, v37, v38, v39, v42, v47, v48;
    struct s_140264ac0_0 *v7;
    void *v11, *v17, *v29, *v43, *v44, *v46, *v49;
    bool v12, v40;
    struct s_14317e430_35 *v13;
    struct s_14317e430_1 *v15;
    struct s_1439aaf40_0 *v16;
    struct s_140439150_0 *v25;
    struct s_14317e430_36 *v27;
    struct s_1440f7ed0_0 *v28;
    uint128_t v31, v32, v33, v34;
    struct s_14317e430_37 *v35;
    uint16_t v45;
    struct s_1450cb0e0_0 *v50;
    struct s_1450cb0e0_0 *v51;
    struct s_1450cb0e0_0 *v52;
    uint8_t local_534[12];
    uint8_t local_528[16];
    uint32_t local_50c;
    uint128_t local_508;
    uint8_t local_4f8[16];
    uint8_t local_4e8[766];
    uint64_t local_138;
    uint8_t local_130[20];

    v1 = (struct s_14317e430_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14317e430_33 *)a5;
    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        if ((a2->f0x36_8 & 6) != 0 || (a2->f0x31_8 & 0x41) != 0) {
            sub_14531dd40(a2, 0, 0, 0);
            VCALL(a2, 104)(a2);
        }
    }
    v3 = v1->f0x10_f32;
    *(ptr_u *)&local_534[4] = ((char *)((void *)v2)) + 8;
    v2->f0x8_f32 = v3;
    if (0.0f > v3) {
        sub_14317ead0(a2->f0x9c_32, (uint16_t)a2->f0xec_32, a4, ((void *)(*(uint64_u *)&local_534[4])));
    }
    v2->f0x0_64 = v1->f0x8_64;
    v4 = a2->f0x9c_32;
    v5 = (struct s_14317e430_34 *)sub_144d9f7c0(v4);
    v6 = sub_144e6ea40(v4);
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
    }
    *(uint32_u *)local_534 = 0;
    if (v1->f0x28_8 == 1) {
        if (0.5f > *(float_u *)*(uint64_u *)&local_534[4]) {
            if ((uint8_t)sub_14317ebb0(a2, local_534) == 0) goto L_b18;
            v8 = *(uint32_u *)local_534;
            v9 = a2->f0x9c_32;
            v10 = v8 != 1 ? v8 : 0;
            goto L_b16;
        }
    }
    if (this->f0x40_8 == 1) {
        v9 = v4;
        v10 = this->f0x3c_32;
    L_b16:
        *(uint32_u *)local_534 = v10;
        v11 = (void *)sub_144e6ea40(v9);
        if (v11 != NULL) {
            sub_141bfd9e0(v11, v10);
        }
    }
L_b18:
    if (v7 != NULL && this->f0x41_8 != 0) {
        *(uint8_t *)local_4e8 = 1;
        sub_140264ac0(v7, 0x9384c281, local_4e8, 2);
    }
    v12 = v5 == NULL;
    if (!v12 && v1->f0x29_8 == 1) {
        v5->f0x177_8 = v5->f0x177_8 | 0x20;
    }
    if (this->f0x42_8 == 1) {
        v13 = (struct s_14317e430_35 *)sub_14040c570(a2);
        if (v13 != NULL) {
            v15 = (struct s_14317e430_1 *)v13->f0x2148_64;
            v14 = v13->f0x8_64;
            if ((uint8_t)sub_1439aaef0(v14, v15) == 0) {
                *(uint64_u *)local_4e8 = 0x7f8000007f800000;
                *(uint64_u *)&local_4e8[8] = 0x7f8000007f800000;
                *(uint64_u *)local_528 = 0x7f8000007f800000;
                *(uint64_u *)&local_528[8] = 0x7f8000007f800000;
                sub_1439aa7f0(v13, this->f0x40_8, this->f0x3c_32, this->f0x43_8, 0, ((uint64_t)(local_528)), ((uint64_t)(local_4e8)));
            } else {
                sub_1439aaf20(v14, ((struct s_1402a42a0_32 *)(v15)));
            }
        }
    }
    if (this->f0x64_8 == 1) {
        v16 = (struct s_1439aaf40_0 *)sub_14040c570(a2);
        if (v16 != NULL) {
            sub_1439aaf40(v16, ((char *)((void *)this)) + 80, this->f0x65_8, this->f0x60_32, this->f0x68_32);
        }
    }
    if (!v12) {
        if (this->f0x44_8 != 0) {
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0 && v5->f0x1dc0_64 == 0) {
                sub_143c96310(v5);
            }
            v17 = (void *)v5->f0x1dc0_64;
            if (v17 != NULL) {
                VCALL(v17, 7)(v17, 1);
            }
        }
    }
    if ((v1->f0x18_8 & 1) != 0) {
        if ((uint8_t)sub_144f8be40(a2->f0x9c_32, 0, 0) == 0) {
            sub_14317ef80(((struct s_14317e430_32 *)(this->f0x10_64)), a2);
            sub_142f23d90(((struct s_141eb3950_3 *)(v2)), 0.0f);
        }
    }
    v18 = v2->f0x0_32;
    if (v18 != 5) {
        v19 = v18;
    } else {
        v20 = a2->f0x9c_32;
        sub_14053c770(&local_50c, v20);
        v19 = (uint32_t)sub_14317f230(v20, local_50c);
    }
    if (!v12 && v19 == 1) {
        v5->f0x1ad_8 = 1;
    }
    v21 = *(uint32_u *)*(uint64_u *)&local_534[4];
    v22 = sub_1409d5020(a2, v21);
    *(uint32_u *)local_528 = v21;
    *(uint32_u *)&local_528[12] = v22;
    *(uint64_u *)&local_528[4] = 0x23f000000;
    v23 = sub_14317f2c0(v19, (uint32_t)v22);
    if ((uint32_t)v23 != 0xee717723) {
        v24 = v1->f0x14_f32;
        if (v24 > 0.0f) {
            v23 = (uint32_t)sub_14317f380((uint32_t)v23);
            v25 = (struct s_140439150_0 *)sub_144eda820(a2->f0x9c_32);
            if (v25 != NULL) {
                sub_140439150(v25, 1, 13, v24, 0);
            }
        }
        if (!v12) {
            v2->f0x0_32 = (uint32_t)sub_1409c4aa0(((struct s_1400016d0_33 *)(v5->f0x1fd0_64)), (uint32_t)v23);
            v5->f0x175_8 = v5->f0x175_8 | 0x10;
            sub_140e232d0(v5, (uint32_t)v23, 0, 0.0, 0, 4, ((uint64_t)(local_528)));
        }
    }
    v26 = v1->f0x20_f32;
    if (v26 > 0.0f) {
        v27 = (struct s_14317e430_36 *)sub_144da6540(a2->f0x9c_32);
        if (v27 != NULL) {
            v28 = (struct s_1440f7ed0_0 *)v27->f0x10b8_64;
            if (v28 != NULL) {
                sub_1440f7ed0(v28, sub_144e2d5a0(((struct s_140341340_1 *)(local_528)), a2, local_4e8, 0, 0), v26, 0.0f, 1, 0);
            }
        }
    }
    v29 = (void *)this->f0x20_64;
    if (v29 == NULL) {
        v30 = v1->f0x24_f32;
        if (v30 > 0.0f) {
            if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
                v31 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                v32 = (uint128_t)as_u32(f32_min_x86(v30, 5.0f));
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31));
                *(float_u *)local_4f8 = f32_max_x86(*(float_u *)*(uint64_u *)&local_534[4], 0.1f);
                *(uint32_u *)&local_4f8[12] = 5;
                *(uint64_u *)&local_4f8[4] = 0x23f000000;
                local_508 = v34;
                ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4e8))->ctor(((struct s_140007b80_0 *)(local_4f8)), &local_508);
                v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                *(uint16_u *)&local_4e8[764] = 0;
                *(uint32_u *)&local_4e8[756] = 0x3dcccccd;
                v36 = v35->f0x20_64;
                for (;;) {
                    if ((uint32_t)v36 == 0x1fffe) break;
                    v37 = (uint64_t)(uint32_t)v36 << 2;
                    v38 = (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000);
                    v39 = atomic_cas64((uint64_t)&v35->f0x20_64, v36, v38);
                    v40 = v36 == v39;
                    if (__builtin_expect(!!(v36 == v39), 1)) {
                        v41 = atomic_add32((uint64_t)&v35->f0x10_32, 1);
                        v42 = v35->f0x28_64 + v37;
                        *(uint32_u *)v42 = *(uint32_u *)v42 | v35->f0x30_32;
                        v43 = (void *)v35->f0x0_64;
                        if (v43 == NULL) break;
                        v44 = ((char *)(v43)) + v35->f0x8_32 * (uint32_t)v36;
                        if (__builtin_expect(!!(v35->f0x18_64 != 0), 0)) {
                            sub_14004c030(v35, v44);
                        }
                        ((struct class_146414ec0 *)((struct class_146414ec0 *)v44))->ctor_21(((struct s_145800d60_1 *)(local_4e8)));
                        v2->f0x10_64 = (uint64_t)v44;
                        *(ptr_u *)local_4e8 = (void *)&g_1466e1680;
                        v2->f0x19_16 = 257;
                        v45 = *(uint16_u *)&local_130[18];
                        if (v45 != 0) {
                            v46 = *(ptr_u *)&local_130[8];
                            v47 = (uint32_t)v45 << 3;
                            v48 = 0;
                            do {
                                v49 = ((char *)(v46)) + v48;
                                v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v49));
                                if (__builtin_expect(!!(v50 != NULL), 0)) {
                                    sub_1450cb0e0(v50, v49);
                                }
                                v48 = v48 + 8;
                                *(uint64_u *)v49 = 0;
                            } while (v47 != v48);
                            if (v46 != NULL) {
                                sub_144d9c130(((uint64_t)(v46)));
                            }
                        }
                        v51 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
                        if (v51 != NULL) {
                            sub_1450cb0e0(v51, local_130);
                        }
                        *(uint64_u *)local_130 = 0;
                        v52 = (struct s_1450cb0e0_0 *)local_138;
                        if (v52 == NULL) goto L_b78;
                        sub_1450cb0e0(v52, &local_138);
                        goto L_b78;
                    }
                    v36 = v40 ? v36 : v39;
                }
                __trap("bp");
            }
        }
    } else {
        VCALL(v29, 0)(v29, a2, v2);
    }
L_b78:
    if (this->f0x30_64 != 0) {
        sub_14317f410(a2->f0x9c_32);
    }
    return;
}

int8_t class_1463cf3a0::vf8(struct s_140001440_32 *a2)
{
    struct s_14317ea90_32 *v1;
    uint64_t v2;

    v1 = (struct s_14317ea90_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (v1->f0x24_f32 > 0.0f) {
            v2 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
            return v2 == 0;
        }
    }
    return 0;
}

void sub_14317ead0(uint32_t a1, uint16_t a2, struct s_14317f440_0 *a3, void *a4)
{
    struct s_14317ead0_32 *v1;
    struct s_14317ead0_33 *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14317f440(a3, &local_48) == 0), 1)) {
        if ((a2 >> 12) & 1) {
            return;
        }
        v1 = (struct s_14317ead0_32 *)sub_144f12500(a1);
        if (v1 != NULL) {
            v2 = (struct s_14317ead0_33 *)v1->f0x30_64;
            if (v2 != NULL && v2->f0x42c_32 >= *(uint32_u *)&g_14abbef44 - 1) {
                return;
            }
        }
        sub_145404590(a1, &local_38);
        v3 = local_38;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    } else {
        v5 = local_48;
        v4 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    }
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    *(uint32_u *)a4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    return;
}

int32_t sub_14317ebb0(struct s_14317ebb0_0 *a1, void *a2)
{
    struct s_142b8df70_0 *v1;
    struct s_14317ebb0_32 *v2;
    uint64_t v3, v5, v18, v23, v27, v29, v30;
    uint32_t v4, v16, v19, v21, v24, v26, v28, v33, v34;
    void *v6, *v15, *v25;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    struct s_14317ebb0_33 *v14;
    struct s_14317ebb0_34 *v17;
    struct s_1414d3680_1 *v20;
    struct s_14317ebb0_35 *v22;
    struct s_14317ebb0_37 *v31;
    struct s_14317ebb0_38 *v32;
    uint8_t local_258[36];
    uint8_t local_230[12];
    uint8_t local_220[56];
    uint8_t local_1e8[40];
    uint8_t local_1c0[208];
    uint8_t local_e8[168];

    v1 = (struct s_142b8df70_0 *)sub_14093dff0(((struct s_140003c10_0 *)(*(uint64_u *)&g_1480086d0)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14317ebb0_32 *)sub_142b8df70(v1, 0x12e98148, 0);
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_220))->ctor_14();
    *(uint32_u *)&local_220[16] = 1;
    *(v256_u *)&local_220[24] = v256(0, 0, 0, 0);
    *(ptr_u *)local_220 = (void *)&g_14668c160;
    ((struct class_146209118 *)((struct class_146209118 *)local_1e8))->ctor_14();
    *(uint32_u *)&local_1e8[16] = 1;
    *(uint64_u *)&local_1e8[24] = 0;
    *(ptr_u *)local_1e8 = (void *)&g_14669d5a8;
    *(uint64_u *)&local_1e8[32] = 2;
    *(uint128_u *)&local_1c0[32] = 0;
    *(uint32_u *)&local_1c0[48] = 0;
    *(uint64_u *)&local_1c0[56] = 2;
    *(uint64_u *)&local_1c0[88] = 2;
    *(uint64_u *)&local_1c0[168] = 0x39a7c5ac3ea3d70a;
    *(uint8_t *)&local_1c0[176] = 0;
    *(ptr_u *)&local_1c0[200] = local_e8;
    *(uint64_u *)&local_1c0[184] = 2;
    v3 = sub_144d9fa40(a1->f0x9c_32);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
        v6 = (void *)(v3 + v5);
        v7 = *(uint8_t *)(((char *)(v6)) + 24);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v6)) + 25);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v6)) + 26);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v6)) + 27);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v6)) + 28);
                        if (v12 != 30) {
                            v8 = v12;
                        } else {
                            v13 = *(uint8_t *)(((char *)(v6)) + 29);
                            if (v13 == 30) {
                                v4 = 0;
                                goto L_b20;
                            }
                            v8 = v13;
                        }
                    }
                }
            }
        }
        v14 = ((struct s_14001a900_38 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
        if (v14 == NULL) {
            v4 = 0;
        } else {
            v15 = (void *)v14->f0x18_64;
            if ((uint32_t)sub_14046f420(v15) < 2) {
                v4 = 0;
            } else {
                sub_1414d3680(((struct s_1414d3680_0 *)(local_230)), ((struct s_140052c00_37 *)(sub_14175b490(v15, 0))), 0.0f);
                v16 = *(uint32_u *)&local_1e8[36];
                *(uint32_u *)&local_1e8[36] = v16 + 1;
                v17 = ((struct s_140034e90_1 *)(*(ptr_u *)local_230));
                v18 = (uint64_t)local_258 + ((uint64_t)v16 << 4);
                *(ptr_u *)(v18 + 152) = v17;
                if (v17 != NULL) {
                    v19 = atomic_add32((uint64_t)&v17->f0x30_32, 1);
                }
                *(uint32_u *)(v18 + 160) = *(uint32_u *)&local_230[8];
                sub_1414d36a0(v17);
                v20 = (struct s_1414d3680_1 *)sub_14175b490(((void *)(v14->f0x18_64)), 1);
                sub_1414d3680(((struct s_1414d3680_0 *)(local_230)), v20, (uint128_t)*(uint32_u *)&g_14abbef4c ^ u128(0x8000000080000000, 0x8000000080000000));
                v21 = *(uint32_u *)&local_1e8[36];
                v22 = ((struct s_140034e90_1 *)(*(ptr_u *)local_230));
                *(uint32_u *)&local_1e8[36] = v21 + 1;
                v23 = (uint64_t)local_1c0 + ((uint64_t)v21 << 4);
                *(ptr_u *)v23 = v22;
                if (v22 != NULL) {
                    v24 = atomic_add32((uint64_t)&v22->f0x30_32, 1);
                }
                *(uint32_u *)(v23 + 8) = *(uint32_u *)&local_230[8];
                sub_1414d36a0(v22);
                ((struct class_14668c160 *)((struct class_14668c160 *)local_220))->vf2(((struct s_140f369f0_1 *)(v2->f0x20_64 + 8)), 1, 1);
                if ((uint8_t)sub_14211c6e0(((void *)(v2->f0x20_64)), ((struct s_140efaa80_0 *)(local_1e8)), *(uint64_u *)&local_220[32], *(uint16_u *)(*(uint64_u *)&local_220[40] + 122)) == 0) {
                    v4 = 0;
                } else {
                    v25 = (void *)v2->f0x20_64;
                    *(uint32_u *)&local_258[32] = 0x7f7fffff;
                    sub_1413fe380(v25);
                    v26 = *(uint32_u *)local_230;
                    if (v26 == -1) {
                        v4 = 0;
                    } else if (!(*(float_u *)&local_230[8] >= 0.0f)) {
                        v4 = 0;
                    } else {
                        *(uint32_u *)a2 = v26;
                        v4 = ((uint64_t)local_220 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
L_b20:
    *(ptr_u *)local_1e8 = (void *)&g_14669d5a8;
    v27 = *(uint64_u *)&local_1c0[200];
    *(uint32_u *)&local_1c0[188] = 0;
    if (((v27 == 0) | ((uint64_t)local_e8 == v27)) == 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_1c0[184] = 2;
    *(uint64_u *)&local_1c0[200] = 0;
    *(uint64_u *)&local_1c0[88] = 2;
    *(uint64_u *)&local_1c0[56] = 2;
    v28 = *(uint32_u *)&local_1e8[36];
    if (v28 != 0) {
        v29 = (uint64_t)v28 << 4;
        v30 = 0;
        do {
            sub_1414d36a0(((struct s_140034e90_1 *)(*(uint64_u *)(local_258 + v30 + 152))));
            v30 = v30 + 16;
        } while (v29 != v30);
    }
    *(uint64_u *)&local_1e8[32] = 2;
    *(ptr_u *)local_1e8 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_1e8)));
    *(ptr_u *)local_220 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_220))->vf3();
    *(ptr_u *)local_220 = (void *)&g_14669e9b0;
    v31 = ((struct s_14317ebb0_37 *)(*(ptr_u *)&local_220[40]));
    if (v31 != NULL) {
        v32 = (struct s_14317ebb0_38 *)v31->f0x18_64;
        v33 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        if (v33 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
        if (v32 != NULL) {
            v34 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
            if (v34 == 1) {
                VCALL(v32, 0)(v32, 1);
            }
        }
    }
    *(ptr_u *)local_220 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_220)));
    return v4;
}

void sub_14317ef80(struct s_14317ef80_0 *a1, struct s_14317ef80_1 *a2)
{
    uint32_t v1, v26, v28;
    struct s_14317ef80_32 *v2;
    uint64_t v3, v4;
    void *v5, *v23;
    uint8_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_14317ef80_33 *v8;
    struct s_1406a3c40_0 *v19;
    struct s_14317ef80_34 *v20;
    struct s_14317ef80_35 *v21;
    struct class_1463d3590 *v22;
    struct class_1463d3560 *v24;
    struct s_1409e7f00_3 *v25;
    struct s_14317ef80_36 *v27;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[112];

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14317ef80_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144d9fa40(v1);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
        v8 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    } else {
        v9 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v9 != 30) {
            v10 = v9;
            v8 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v10 << 3) + 160)));
        } else {
            v11 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v11 != 30) {
                v12 = v11;
                v8 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v12 << 3) + 160)));
            } else {
                v13 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v13 != 30) {
                    v14 = v13;
                    v8 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v14 << 3) + 160)));
                } else {
                    v15 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v15 != 30) {
                        v16 = v15;
                        v8 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v16 << 3) + 160)));
                    } else {
                        v17 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v17 != 30) {
                            v18 = v17;
                            v8 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v3 + ((uint64_t)v18 << 3) + 160)));
                        } else {
                            v8 = NULL;
                        }
                    }
                }
            }
        }
    }
    v19 = (struct s_1406a3c40_0 *)sub_144f97130(64);
    if (v19 == NULL) {
        sub_140433170(&local_c8);
    } else {
        sub_1406a3c40(v19, ((struct s_140034e90_1 *)(v8->f0x18_64)));
        sub_1400f2130(&local_c8, v19);
    }
    *(uint64_u *)&local_b8[16] = 0xbf80000000000000;
    *(uint32_u *)&local_b8[24] = 1;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[56] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[72] = 0xbf800000;
    *(uint64_u *)&local_b8[104] = 0;
    *(uint32_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[92] = 0;
    *(uint128_u *)&local_b8[76] = 0;
    if ((a1->f0x18_8 & 2) != 0) {
        v20 = (struct s_14317ef80_34 *)sub_144da10f0(a2->f0x9c_32);
        if (v20 != NULL) {
            v21 = (struct s_14317ef80_35 *)sub_144eb7510(((struct class_146628a10 *)(v20->f0x650_64)), 1);
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                v22 = (struct class_1463d3590 *)sub_144f97130(24);
                if (v22 != NULL) {
                    ((struct class_1463d3590 *)(v22))->ctor();
                }
                v22->f0xc_32 = v21->f0xab8_32;
                v22->f0x8_32 = v21->f0xabc_32;
                v22->f0x10_32 = 0x3f800000;
                v22->f0x14_32 = (uint32_t)sub_1452cb7a0(v21);
                *(ptr_u *)&local_b8[8] = v22;
                goto L_14317f12c;
            }
        }
    }
    v23 = ((char *)((void *)v2)) + 8144;
    local_c0 = 0xe8809a28;
    v24 = (struct class_1463d3560 *)sub_144f97130(24);
    ((struct class_1463d3560 *)(v24))->ctor();
    v25 = (struct s_1409e7f00_3 *)local_c8;
    v24->f0x10_32 = 0;
    v24->f0x8_64 = 0xe8809a28;
    sub_1409e7ee0(v23, ((struct s_1409e7f00_1 *)(&local_c0)), 0, v25, 0);
    *(ptr_u *)&local_b8[8] = v24;
L_14317f12c:
    v26 = a1->f0x1c_32;
    *(uint32_u *)&local_b8[16] = v26 != 0 ? v26 : 0x5c05bd65;
    *(uint32_u *)&local_b8[20] = 0x41000000;
    sub_1431fdd70(((struct s_1409e7dd0_0 *)(v2->f0x63c0_64)), ((struct s_1431fdd70_1 *)(local_b8)));
    v27 = (struct s_14317ef80_36 *)local_c8;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x30_32, 0xffffffff);
        if (v28 == 1) {
            sub_144e3f350(v27);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 64);
        }
    }
    sub_14116d0d0(((struct s_1404298d0_33 *)(local_b8)));
    *(uint32_u *)&local_b8[12] = 1;
    *(uint32_u *)&local_b8[8] = a1->f0x1c_32;
    *(uint16_u *)&local_b8[24] = 0;
    sub_143c96640(((struct s_143c96640_0 *)(v2)), local_b8);
    return;
}

int32_t sub_14317f230(uint32_t a1, uint32_t a2)
{
    struct s_14317f230_32 *v1;
    uint16_t v2;
    struct s_14317f230_33 *v3, *v6;
    uint32_t v4, v9, v10;
    uint64_t v5, v7;
    void *v8;
    uint32_t local_c;

    v1 = ((struct s_14317f230_32 *)(*(ptr_u *)&g_148008628));
    if (v1 == NULL) {
        return 5;
    }
    if (a2 == 0) {
        sub_14053c770(&local_c, a1);
    } else {
        local_c = a2;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 5;
    }
    v3 = (struct s_14317f230_33 *)v1->f0x8_64;
    v4 = local_c;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = ((char *)((void *)v6)) + (v7 << 3);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_14317f230_33 *)(v9 < v4 ? (uint64_t)v8 + 8 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v6->f0x0_32 != v4) {
        v10 = 5;
    } else {
        v10 = v6->f0x4_32;
    }
    return v10;
}

uint64_t sub_14317f2c0(uint32_t a1, uint32_t a2)
{
    int32_t v1, v3, v4, v6, v7;
    bool v2, v5;

    if (__builtin_expect(!!(a1 == 4), 1)) {
        return 0xb283e4e4;
    }
    if (a1 == 3) {
        return 0x916e828c;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a2 - 1;
        if (__builtin_expect(!!(v1 > 3), 1)) {
            return 0xee717723;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1 == 2;
            v3 = 0x86c9eb50;
            v4 = a1 == 1 ? (uint32_t)0x8c31a98 : 0xd827c3db;
            return v2 ? v3 : v4;
        case 1:
            v2 = a1 == 2;
            v3 = 0xa915baa2;
            v4 = a1 == 1 ? (uint32_t)0x6cb208a0 : 0xaba49932;
            return v2 ? v3 : v4;
        case 2:
            v5 = a1 == 1;
            v6 = 0xfff7e7a4;
            v7 = 0x3593cf09;
            break;
        case 3:
            v5 = a1 == 1;
            v6 = 0xbd8817db;
            v7 = 0x3593cf09;
            break;
        default:
            __unreachable();
        }
        v2 = a1 == 2;
        v3 = 0xae5197db;
        v4 = v5 ? v7 : v6;
    } else {
        v2 = a1 == 2;
        v3 = 0x67f65ca9;
        v4 = a1 == 1 ? (uint32_t)0x43fb099e : 0x9072a713;
    }
    return v2 ? v3 : v4;
}

uint64_t sub_14317f380(int32_t a1)
{
    if (__builtin_expect(!!(a1 > 147004055), 0)) {
        if (__builtin_expect(!!(a1 > 1140525469), 0)) {
            if (a1 == 1823606944) {
                return 0x53398f41;
            }
            if (a1 == 1140525470) {
                return 0x69a366d3;
            }
        } else {
            if (a1 == 147004056) {
                return 0xdcca5d3f;
            }
            if (a1 == 898879241) {
                return 0x64942abb;
            }
        }
    } else if (a1 > -668482598) {
        if (__builtin_expect(!!(a1 == -668482597), 1)) {
            return 0xd2905ea7;
        }
        if (a1 == -530524) {
            return 0x31bade14;
        }
    } else {
        if (a1 == -1871534317) {
            return 0xda40a0dc;
        }
        if (a1 == -1415276238) {
            return 0x1dec8918;
        }
    }
    return (uint32_t)a1;
}

void sub_14317f410(uint32_t a1)
{
    struct s_145cd8570_0 *v1;

    v1 = (struct s_145cd8570_0 *)sub_144eda820(a1);
    if (v1 == NULL) {
        return;
    }
    sub_145cd8570(v1, 1); return;
}

int8_t sub_14317f440(struct s_14317f440_0 *a1, void *a2)
{
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1 != NULL && a1->f0x10_32 == 373), 0)) {
        sub_140133b40(a1, local_28);
        if (9999999000.0f > *(float_u *)local_28) {
            *(uint128_t *)a2 = *(uint128_t *)local_28;
            return 1;
        }
    }
    return 0;
}
