#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140657880.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/task/ai_1414c3050.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/text/text_141be4bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"
#include "americas/src/sub_story/game/peds/peds_142d5adc0.h"
#include "americas/src/sub_story/game/peds/peds_142d5bc20.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/frontend/frontend_142ddc720.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/streaming/streaming_142df7670.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce670.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80810.h"
#include "americas/src/sub_story/game/streaming/streaming_145ecc000.h"

void class_14637de80::vf30(struct s_140001440_32 *a2, struct s_140005030_32 *a3, struct s_1400525e0_33 *a4)
{
    struct s_142df7910_32 *v1;
    int32_t v2, v3, v6, v7, v9, v10, v12;
    struct s_142df7910_33 *v4;
    uint64_t v5;
    uint8_t v8, v11, v13;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (this->f0xf0_32 != 0) {
        return;
    }
    v1 = (struct s_142df7910_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x4_32;
    sub_140019da0(v2, &local_44);
    if (__builtin_expect(!!(local_44 != 0x27f25c0e), 1)) {
        v3 = (uint32_t)sub_1452f70d0(a3->f0x0_32, v2, 0, 0);
        if (__builtin_expect(!!(v3 == 4), 1)) {
            if (v1->f0xa3_8 != 1) {
                return;
            }
            v4 = (struct s_142df7910_33 *)(uint64_t)this->vt;
            v5 = 0x9671f6a0;
            ((fn_t)v4->f0x108_64)(this, a2, v5); return;
        }
        if (v3 != 7) {
            return;
        }
    }
    if (__builtin_expect(!!(v1->f0xa1_8 == 0), 1)) {
        if (a2 != NULL) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                sub_142dfa950(this, &local_48, a2);
                v6 = local_48;
                if (v6 != 0) {
                    sub_142f71b60(v6, 0x2710, 0xfffffff3);
                }
            }
        }
    } else {
        if (a4 == NULL) {
            return;
        }
        v7 = a4->f0x78_32;
        if ((int32_t)v7 < 25) {
            if (v7 > 1) {
                if (v7 != 15) {
                    return;
                }
                v8 = 75;
                v9 = 25;
            } else {
                v8 = 40;
                v9 = 100;
            }
        } else {
            v10 = v7 - 25;
            if (v10 > 18) {
                if (v7 != 58) {
                    return;
                }
                v8 = 100;
                v9 = 100;
            } else {
                switch ((uint64_t)v10) {
                case 0: case 1: case 2: case 4: case 6:
                    v8 = 75;
                    v9 = 75;
                    break;
                case 3: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 14:
                    return;
                case 13: case 15: case 18:
                    v8 = 20;
                    v9 = 100;
                    break;
                case 16:
                    v8 = 75;
                    v9 = 25;
                    break;
                case 17:
                    v8 = 40;
                    v9 = 100;
                    break;
                default:
                    __unreachable();
                }
            }
        }
        v11 = this->f0x121_8;
        if (v8 < v11) {
            if (((a2 == NULL) | (v11 != 100)) == 0) {
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                    sub_142dfaa20(((struct s_142dfaa20_0 *)(v1)), &local_4c);
                    v12 = local_4c;
                    if (v12 != 0) {
                        sub_142f71b60(v12, 0x2710, 0xfffffff3);
                    }
                }
            }
            this->f0x121_8 = v8;
            sub_142dfa9f0(this);
        }
        v13 = this->f0x120_8;
        if (v9 >= v13) {
            this->f0x120_8 = 0;
            v4 = (struct s_142df7910_33 *)(uint64_t)this->vt;
            v5 = 0xa2b2173d;
            ((fn_t)v4->f0x108_64)(this, a2, v5); return;
        }
        this->f0x120_8 = v13 - (uint8_t)v9;
    }
    return;
}

void class_14637de80::vf33(struct s_1400016d0_33 *a2, int32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v12, v15, v16, v17, v22, v23, v24;
    struct s_142df7b30_32 *v2, *v9, *v27, *v30;
    struct s_142df7b30_34 *v4, *v7, *v26;
    uint64_t v5, v6, v13, v14, v25, v29, v31;
    uint8_t v8, v18;
    struct s_1451fcd90_0 *v10;
    struct s_142df7b30_33 *v11;
    struct s_1407e3090_0 *v19;
    uint128_t v20;
    struct s_142df7b30_35 *v21;
    struct s_142df7b30_36 *v28;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[20];
    uint8_t local_60[28];

    if (a3 > 492021341) {
        if (a3 < 1238163653) {
            if (a3 > 1107368889) {
                if (a3 == 1107368890) {
                    this->f0x123_8 = this->f0x123_8 | 4;
                    sub_142dfa9f0(this);
                    goto L_b77;
                }
                if (__builtin_expect(!!(a3 != 1147964383), 0)) {
                    return;
                }
                sub_142dfa920(this->f0xf0_32, a2);
                if (a2 == NULL) goto L_b81;
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) goto L_b78;
                sub_142dfa950(this, local_98, a2);
                v1 = *(uint32_u *)local_98;
                if (v1 == 0) goto L_b78;
                sub_142f71b60(v1, 0x2710, 0xfffffff3);
                goto L_b78;
            }
            if (a3 != 492021342) {
                if (a3 != 857747343) {
                    return;
                }
                sub_141857b00(((struct class_14637e0e0 *)(this)));
                goto L_b77;
            }
            if (a2 == NULL) goto L_b81;
            *(uint32_u *)local_98 = 0x60dd874b;
            sub_142d5adc0(a2, local_98);
            v2 = (struct s_142df7b30_32 *)this->f0x18_64;
            if (v2 == NULL) goto L_b78;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 3)   == 0) goto L_b78;
            v3 = v2->f0xb0_32;
            if (v3 == 2) {
                v4 = (struct s_142df7b30_34 *)this->f0x10_64;
                v5 = 3;
            } else {
                if (v3 != 1) goto L_b78;
                v4 = (struct s_142df7b30_34 *)this->f0x10_64;
                v5 = 2;
            }
            sub_143331980(a2, v4, v5);
            goto L_b78;
        }
        if (__builtin_expect(!!(a3 < 1343491288), 0)) {
            if (a3 == 1238163653 || a3 == 1308484080) goto L_142df7dfc;
            return;
        }
        if (a3 == 1343491288) {
            if ((this->f0xf0_32 & 0xfffffffe) != 2) goto L_b77;
            sub_142df0af0(((struct class_14637d140 *)(this)), 1, 1, 0);
            v6 = 0;
            goto L_b76;
        }
        if (a3 != 1493230482) {
            if (a3 == 1762486371) goto L_142df7dfc;
            return;
        }
    } else if (a3 < -1406380342) {
        if (a3 > -1548583205) {
            if (a3 == -1548583204) {
                if (this->f0xf0_32 != 1) goto L_b77;
                if ((uint8_t)sub_142dd9750(this) == 0) {
                    v6 = 3;
                    goto L_b76;
                }
                v6 = 2;
                goto L_b76;
            }
            if (a3 != -1430087967) {
                return;
            }
        } else if (a3 != -1770916192 && a3 != -1565386947) {
            return;
        }
    } else {
        if (a3 < -668028405) {
            if (a3 == -1406380342) {
                v7 = (struct s_142df7b30_34 *)this->f0x10_64;
                if (v7 == NULL) goto L_b77;
                sub_1419ceba0(v7, a2, 2, 1);
                sub_1419ceba0(v7, a2, 3, 1);
                goto L_b77;
            }
            if (a3 == -939677069) goto L_142df7dfc;
            return;
        }
        if (a3 == -668028405) {
            if ((uint8_t)sub_142dd9750(this) != 0) goto L_b77;
            sub_142df0af0(((struct class_14637d140 *)(this)), 3, 1, 1);
            sub_142de22d0(((struct s_1401b13b0_0 *)(this->f0x10_64)), a2);
            goto L_b77;
        }
        if (a3 != -310214380) {
            if (__builtin_expect(!!(a3 != 283923545), 0)) {
                return;
            }
            if (this->f0xf0_32 != 1) goto L_b77;
            v8 = 1;
            sub_142df0af0(((struct class_14637d140 *)(this)), 2, 1, 1);
            if (a2 == NULL) goto L_b82;
            sub_142dfa720(this, a2);
            goto L_b78;
        }
    }
    if (this->f0xf0_32 == 0) {
        v9 = (struct s_142df7b30_32 *)this->f0x18_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 3)   != 0) {
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = 0xffffffff00000000;
                *(uint32_u *)&local_78[16] = 0;
                sub_14132ad80(((struct s_14132ad80_0 *)(local_78)), v9->f0x98_32);
                v10 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_78));
                if (v10 != NULL) {
                    v11 = (struct s_142df7b30_33 *)this->vt->vf71(this);
                    if (v11 != NULL) {
                        if (v11->f0x30_8 == 4) {
                            local_bc = v9->f0x9c_32;
                            v12 = (uint32_t)sub_1451fcdb0(v10);
                            if (v12 != 0) {
                                v13 = 0;
                                v14 = v12 - 1;
                                do {
                                    v15 = (uint32_t)(v13 + v14) >> 1;
                                    v16 = (uint32_t)sub_1451fcd90(v10, v15);
                                    v17 = local_bc;
                                    if (v16 < v17) {
                                        v13 = v15 + 1;
                                        rbp = v13;
                                    } else {
                                        if (__builtin_expect(!!(v16 <= v17), 1)) {
                                            sub_145213f90(((struct s_140196350_32 *)(&local_b8)), v10, *(uint32_u *)&local_78[12], v15);
                                            rbp = v15;
                                            goto L_b69;
                                        }
                                        v14 = v15 - 1;
                                        rbp = v14;
                                    }
                                } while ((int32_t)v13 <= (int32_t)v14);
                            }
                            local_b8 = 0xffffffffffffffff;
                        L_b69:
                            sub_1450069a0(((struct s_140196350_32 *)(&local_b0)), local_b8);
                            this->vt->vf15(this, &local_a8);
                            v18 = v11->f0x30_8;
                            rbp = (rbp & 0xffffffffffffff00) | v18;
                            v19 = (struct s_1407e3090_0 *)sub_1453df200(v18);
                            if (v19 != NULL) {
                                v20 = local_a8;
                                v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                                v22 = (uint32_t)(((uint64_t)v11 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                                *(uint64_u *)local_60 = local_b0;
                                *(uint64_u *)&local_60[8] = v20;
                                *(uint32_u *)&local_60[16] = (uint32_t)(v20 >> 64);
                                *(ptr_u *)local_98 = local_60;
                                *(ptr_u *)&local_98[8] = (void *)sub_142dfa7a0;
                                *(uint32_u *)&local_60[20] = (((uint32_t)v18 & 0x1f) << 17) | v22 | ((v23 << 5) & 0xffc00000);
                                *(ptr_u *)&local_98[16] = (void *)sub_142dfa8f0;
                                *(uint32_u *)&local_60[24] = 0;
                                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                                sub_1407e3090(v19, v11, 0x461e92af, local_98);
                            }
                        }
                    }
                }
            }
        }
        if (a2 != NULL) {
            v24 = a2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v24) == 0) {
                rbp = v24;
            } else {
                v25 = sub_144f3aef0(v24);
                if (v25 == 0) {
                    rbp = v24;
                } else {
                    sub_1414a6cf0(((void *)(v25 + 1232)), 83, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
                    rbp = v24;
                }
            }
        }
        v6 = 1;
    L_b76:
        sub_142df0af0(((struct class_14637d140 *)(this)), v6, 1, 0);
        goto L_b77;
    L_142df7dfc:
        sub_142dfa920(this->f0xf0_32, a2);
    }
L_b77:
    if (a2 != NULL) {
    L_b78:
        if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
            sub_1441f99f0(this, (uint32_t)a3);
        }
        v8 = 0;
        goto L_b82;
    }
L_b81:
    v8 = 1;
L_b82:
    if (a3 != 857747343 && this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
        sub_141857b00(((struct class_14637e0e0 *)(this)));
    }
    v26 = (struct s_142df7b30_34 *)this->f0x10_64;
    if (v26 != NULL) {
        if (__builtin_expect(!!(((a3 == 0) | (uint8_t)sub_140083270(v26->f0x18c_32)) == 0), 0)) {
            v27 = (struct s_142df7b30_32 *)this->f0x18_64;
            if (v27 != NULL) {
                v28 = (struct s_142df7b30_36 *)sub_145ecc000(v27->f0x50_32, ((void *)(v27->f0x58_64)), (uint32_t)a3);
                if (v28 != NULL) {
                    v29 = this->vt->vf71(this);
                    this->vt->vf32(this, a2, v28->f0x4_32, v28->f0x8_32, v29);
                }
            }
        }
    }
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, (uint32_t)a3);
    if (a3 < -1430087967) {
        if (a3 != -1770916192 && a3 != -1565386947) {
            return;
        }
    } else if (a3 != -1430087967 && a3 != 1493230482 && a3 != -310214380) {
        return;
    }
    if (this->f0xf0_32 != 1) {
        return;
    }
    v30 = (struct s_142df7b30_32 *)this->f0x18_64;
    if (v30 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30, 3)   == 0) {
        return;
    }
    if (__builtin_expect(!!(a3 != -310214380), 1)) {
        if (a3 == -1565386947) {
            v31 = 162;
        } else if (a3 != -1770916192) {
            if (this->f0xd1_8 != 0) goto L_142df81fe;
            if (__builtin_expect(!!(this->f0xd2_8 != 0), 0)) {
                return;
            }
            v31 = 128;
        } else {
            v31 = 164;
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v30)) + v31) != 1), 1)) {
            return;
        }
    }
L_142df81fe:
    this->vt->vf33__purecall(this, a2, 0xa3b27edc);
    if (v8 != 0 || (a3 != 1493230482 && a3 != -310214380)) {
        return;
    }
    sub_142dfa720(this, a2);
    return;
}

int8_t class_14637de80::vf60()
{
    struct s_142df8270_32 *v1;
    uint64_t v2;

    if (this->f0xf0_32 == 0) {
        v1 = (struct s_142df8270_32 *)this->f0x18_64;
        if (v1 != NULL) {
            v2 = VCALL(v1, 1)(v1, 3);
            if ((uint8_t)v2 != 0) {
                return v1->f0x88_8;
            }
        }
    }
    return 0;
}

int8_t class_14637de80::vf61()
{
    return sub_142ddc7b0(this);
}

int8_t class_14637de80::vf63()
{
    return this->f0xf0_32 == 2;
}

float class_14637de80::vf64(struct s_140001440_32 *a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_142df82d0_33 *v3;
    float v4;

    if (a2 == NULL) {
        return 1.0f;
    }
    v1 = *(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43);
    if ((v1 & 2) != 0 || (v1 & 1) != 0 || this->f0xf0_32 != 0) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_142df82d0_33 *)this->f0x18_64;
        if (v3 == NULL) {
            v2 = 0x3f800000;
        } else {
            v4 = v3->f0xa8_f32;
            v2 = as_u32(f32_fma(v3->f0xac_f32 - v4, 0.5f, v4));
        }
    }
    return as_f32(v2);
}

void class_14637de80::vf65(struct s_1400016d0_33 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142df8340_33 *v3;
    struct s_142df8340_34 *v4;
    struct s_142df8340_35 *v5;

    if (a2 == NULL) {
        return;
    }
    if (this->f0xf0_32 != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = *(uint8_t *)(sub_144e59150(v1) + 43);
    if (__builtin_expect(!!((((v2 >> 1) | v2) & 1) != 0), 0)) {
        return;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v4 = (struct s_142df8340_34 *)sub_145226dc0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1439a4d80(v4->f0x8_64, v4->f0x680_32, a2) != 0) {
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            v5 = (struct s_142df8340_35 *)sub_140871a00();
            if (v5 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v5))->ctor(v3, 41, 0, 0, 0xffffffff);
                v5->f0xc4_32 = 0x7f975bc;
                sub_140871790(a2->f0x9c_32, v5); return;
            }
        }
    }
    return;
}

uint64_t class_14637de80::vf66(uint64_t a2, uint64_t a3, struct s_140040120_33 *a4)
{
    uint64_t v1, v4, v9, v10, v11, v15, v16, v18, v23, v24, v25;
    uint32_t v2, v5, v7, v8, v17, v19, v21, v22;
    uint8_t v3;
    struct s_142df8410_32 *v6;
    uint16_t v12;
    void *v13, *v14;
    struct s_142df8410_33 *v20;

    v1 = sub_142dd96b0(this);
    v2 = this->f0x10c_32;
    v3 = v1;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = *(uint32_u *)(this->f0x110_64 + (v4 << 2));
            if (v5 == 0x1ffff) goto continue_b12;
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b12;
            v9 = v6->f0x0_64;
            if (v9 == 0) goto continue_b12;
            v10 = (uint64_t)this + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 280;
            v11 = *(uint64_u *)v10;
            if ((v11 >> (v4 & 0x3f)) & 1 || v9 + v7 * v6->f0x8_32 != a3) goto continue_b12;
            *(uint64_u *)v10 = v11 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            if ((v3 & 1) == 0) {
                this->vt->vf33__purecall(this, a2, 0x1d53a65e);
                v3 = 1;
            }
            this->vt->vf33__purecall(this, a2, 0xac2c56ca);
            if ((uint8_t)sub_142dd9750(this) == 0) {
                this->vt->vf33__purecall(this, a2, 0xd82eb20b);
            }
        continue_b12:
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v12 = a4->f0x8_16;
    if (v12 == 0) {
        return v12;
    }
    v13 = (void *)a4->f0x0_64;
    v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
    v15 = v12;
    do {
        v16 = *(uint64_u *)v13;
        if (v16 == 0) goto continue_b29;
        v17 = this->f0x10c_32;
        if (v17 == 0) goto continue_b29;
        v18 = 0;
        do {
            v15 = this->f0x110_64;
            v19 = *(uint32_u *)(v15 + (v18 << 2));
            if (v19 == 0x1ffff) goto continue_b28;
            v20 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v20->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                v15 = v21;
                goto continue_b28;
            }
            v23 = v20->f0x0_64;
            if (v23 == 0) {
                v15 = v21;
                goto continue_b28;
            }
            v24 = (uint64_t)this + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 280;
            v25 = *(uint64_u *)v24;
            if ((v25 >> (v18 & 0x3f)) & 1) {
                v15 = v21;
                goto continue_b28;
            }
            v15 = v21 * v20->f0x8_32;
            if (v16 != v23 + v15) goto continue_b28;
            *(uint64_u *)v24 = v25 | ((uint64_t)1 << ((uint8_t)v18 & 0x3f));
            if ((v3 & 1) == 0) {
                this->vt->vf33__purecall(this, a2, 0x1d53a65e);
                v3 = 1;
            }
            this->vt->vf33__purecall(this, a2, 0xac2c56ca);
            v15 = sub_142dd9750(this);
            if ((uint8_t)v15 == 0) {
                v15 = this->vt->vf33__purecall(this, a2, 0xd82eb20b);
            }
        continue_b28:
            v18 = v18 + 1;
        } while (v17 != v18);
    continue_b29:
        v13 = ((char *)(v13)) + 8;
    } while (v13 != v14);
    return v15;
}

void class_14637de80::vf69()
{
    sub_142df0ce0(((struct class_14637d140 *)(this)), 0); return;
}

int32_t class_14637de80::vf72()
{
    uint8_t v1;

    v1 = this->f0x123_8;
    if ((v1 & 8) != 0) {
        this->f0x123_8 = v1 & 0xf7;
        sub_142df86c0(this);
    }
    return 0;
}

void sub_142df86c0(struct class_14637de80 *a1)
{
    struct s_142df86c0_33 *v1;
    struct s_142df86c0_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v16, v18, v19, v20, v21, v27, v34, v36, v37, v41, v46, v47, v50, v51,
        v55, v62, v67, v71, v73, v79, v82, v89, v108, v114, v125, v130, v131, v135, v136, v137, v139,
        v140, v142;
    void *v5, *v6, *v9, *v14, *v17, *v31, *v32, *v38, *v39, *v76;
    uint64_t v7, v8, v24, v25, v26, v40, v44, v49, v52, v53, v56, v63, v64, v66, v75, v83, v84, v87, v91,
        v92, v93, v95, v97, v102, v104, v105, v106, v107, v109, v110, v115, v116, v117, v119, v122, v126,
        v127, v128, v138, v141;
    uint128_t v11, v15, v22, v48, v61, v78, v80, v121, v124;
    struct s_142df86c0_35 *v23;
    float v28, v29, v30, v33, v45, v54, v57, v58, v59, v60, v65, v68, v69, v70, v77, v81, v85, v88, v90,
        v94, v96, v98, v99, v101, v103, v111, v113, v118, v120, v123;
    struct s_142df86c0_38 *v35;
    struct s_140b49020_0 *v42;
    int32_t v43;
    struct s_142df86c0_39 *v72;
    struct s_142df86c0_41 *v74;
    struct s_142df86c0_42 *v86, *v112;
    bool v100;
    struct s_142df86c0_44 *v129;
    struct s_142df86c0_43 *v132;
    struct s_1440ce5d0_0 *v133, *v134;
    uint8_t local_1f98[84];
    uint8_t local_1f44[12];
    uint8_t local_1f38[16];
    uint8_t local_1f28[44];
    uint8_t local_1ef8[8];
    uint8_t local_1ef0[776];
    uint8_t local_1be8[508];
    uint8_t local_19e8[256];
    uint8_t local_18e8[6144];

    __chkstk();
    v1 = (struct s_142df86c0_33 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142df86c0_34 *)a1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 3)   == 0) {
        return;
    }
    v3 = v2->f0xb0_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0xb8_32;
    v5 = ((char *)((void *)v1)) + 792;
    v6 = ((char *)((void *)v1)) + 736;
    if (v4 == 0) {
        v7 = 0;
    } else {
        v8 = a1->f0xa8_64;
        v9 = (void *)v2->f0xc0_64;
        v10 = v4 - 1;
        v11 = (uint8_t)v8 & 0x7f;
        v12 = (uint32_t)v8 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 272;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(((char *)(v17)) + (v19 << 4)) != v8) goto continue_142df87f6;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) {
                        v7 = 0;
                        goto break_b14;
                    }
                    v7 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24);
                    goto break_b14;
                continue_142df87f6:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v7 = 0;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b14:
    ((__regs_t (*)(FD_ANYARGS))sub_142df96e0)(a1, v5, v3, v7, ((char *)((void *)a1)) + 176, v6,   &v22);
    if (!f32_lessgreater(as_f32((uint32_t)v22), 0.0f) && !f32_unordered(as_f32((uint32_t)v22), 0.0f)) {
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v22), -1.0f) && !f32_unordered(as_f32((uint32_t)v22), -1.0f)) {
        return;
    }
    v23 = (struct s_142df86c0_35 *)sub_142de0980(v1->f0x340_32, 0, 0);
    v24 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)local_19e8 = 0;
    *(uint64_u *)local_1ef8 = 64;
    *(uint32_u *)local_1ef0 = 0;
    *(uint32_u *)&local_1ef0[12] = 0;
    *(uint32_u *)&local_1ef0[24] = 0;
    *(uint32_u *)&local_1ef0[36] = 0;
    *(uint32_u *)&local_1ef0[48] = 0;
    *(uint32_u *)&local_1ef0[60] = 0;
    *(uint32_u *)&local_1ef0[72] = 0;
    *(uint32_u *)&local_1ef0[84] = 0;
    *(uint32_u *)&local_1ef0[96] = 0;
    *(uint32_u *)&local_1ef0[108] = 0;
    *(uint32_u *)&local_1ef0[120] = 0;
    *(uint32_u *)&local_1ef0[132] = 0;
    *(uint32_u *)&local_1ef0[144] = 0;
    *(uint32_u *)&local_1ef0[156] = 0;
    *(uint32_u *)&local_1ef0[168] = 0;
    *(uint32_u *)&local_1ef0[180] = 0;
    *(uint32_u *)&local_1ef0[192] = 0;
    *(uint32_u *)&local_1ef0[204] = 0;
    *(uint32_u *)&local_1ef0[216] = 0;
    *(uint32_u *)&local_1ef0[228] = 0;
    *(uint32_u *)&local_1ef0[240] = 0;
    *(uint32_u *)&local_1ef0[252] = 0;
    *(uint32_u *)&local_1ef0[264] = 0;
    *(uint32_u *)&local_1ef0[276] = 0;
    *(uint32_u *)&local_1ef0[288] = 0;
    *(uint32_u *)&local_1ef0[300] = 0;
    *(uint32_u *)&local_1ef0[312] = 0;
    *(uint32_u *)&local_1ef0[324] = 0;
    *(uint32_u *)&local_1ef0[336] = 0;
    *(uint32_u *)&local_1ef0[348] = 0;
    *(uint32_u *)&local_1ef0[360] = 0;
    *(uint32_u *)&local_1ef0[372] = 0;
    *(uint32_u *)&local_1ef0[384] = 0;
    *(uint32_u *)&local_1ef0[396] = 0;
    *(uint32_u *)&local_1ef0[408] = 0;
    *(uint32_u *)&local_1ef0[420] = 0;
    *(uint32_u *)&local_1ef0[432] = 0;
    *(uint32_u *)&local_1ef0[444] = 0;
    *(uint32_u *)&local_1ef0[456] = 0;
    *(uint32_u *)&local_1ef0[468] = 0;
    *(uint32_u *)&local_1ef0[480] = 0;
    *(uint32_u *)&local_1ef0[492] = 0;
    *(uint32_u *)&local_1ef0[504] = 0;
    *(uint32_u *)&local_1ef0[516] = 0;
    *(uint32_u *)&local_1ef0[528] = 0;
    *(uint32_u *)&local_1ef0[540] = 0;
    *(uint32_u *)&local_1ef0[552] = 0;
    *(uint32_u *)&local_1ef0[564] = 0;
    *(uint32_u *)&local_1ef0[576] = 0;
    *(uint32_u *)&local_1ef0[588] = 0;
    *(uint32_u *)&local_1ef0[600] = 0;
    *(uint32_u *)&local_1ef0[612] = 0;
    *(uint32_u *)&local_1ef0[624] = 0;
    *(uint32_u *)&local_1ef0[636] = 0;
    *(uint32_u *)&local_1ef0[648] = 0;
    *(uint32_u *)&local_1ef0[660] = 0;
    *(uint32_u *)&local_1ef0[672] = 0;
    *(uint32_u *)&local_1ef0[684] = 0;
    *(uint32_u *)&local_1ef0[696] = 0;
    *(uint32_u *)&local_1ef0[708] = 0;
    *(uint32_u *)&local_1ef0[720] = 0;
    *(uint32_u *)&local_1ef0[732] = 0;
    *(uint32_u *)&local_1ef0[744] = 0;
    *(uint32_u *)&local_1ef0[756] = 0;
    *(uint32_u *)&local_1ef0[772] = 0;
    *(uint32_u *)&local_1ef0[768] = 64;
    *(uint32_u *)local_1be8 = 0;
    *(uint32_u *)&local_1be8[8] = 0;
    *(uint32_u *)&local_1be8[16] = 0;
    *(uint32_u *)&local_1be8[24] = 0;
    *(uint32_u *)&local_1be8[32] = 0;
    *(uint32_u *)&local_1be8[40] = 0;
    *(uint32_u *)&local_1be8[48] = 0;
    *(uint32_u *)&local_1be8[56] = 0;
    *(uint32_u *)&local_1be8[64] = 0;
    *(uint32_u *)&local_1be8[72] = 0;
    *(uint32_u *)&local_1be8[80] = 0;
    *(uint32_u *)&local_1be8[88] = 0;
    *(uint32_u *)&local_1be8[96] = 0;
    *(uint32_u *)&local_1be8[104] = 0;
    *(uint32_u *)&local_1be8[112] = 0;
    *(uint32_u *)&local_1be8[120] = 0;
    *(uint32_u *)&local_1be8[128] = 0;
    *(uint32_u *)&local_1be8[136] = 0;
    *(uint32_u *)&local_1be8[144] = 0;
    *(uint32_u *)&local_1be8[152] = 0;
    *(uint32_u *)&local_1be8[160] = 0;
    *(uint32_u *)&local_1be8[168] = 0;
    *(uint32_u *)&local_1be8[176] = 0;
    *(uint32_u *)&local_1be8[184] = 0;
    *(uint32_u *)&local_1be8[192] = 0;
    *(uint32_u *)&local_1be8[200] = 0;
    *(uint32_u *)&local_1be8[208] = 0;
    *(uint32_u *)&local_1be8[216] = 0;
    *(uint32_u *)&local_1be8[224] = 0;
    *(uint32_u *)&local_1be8[232] = 0;
    *(uint32_u *)&local_1be8[240] = 0;
    *(uint32_u *)&local_1be8[248] = 0;
    *(uint32_u *)&local_1be8[256] = 0;
    *(uint32_u *)&local_1be8[264] = 0;
    *(uint32_u *)&local_1be8[272] = 0;
    *(uint32_u *)&local_1be8[280] = 0;
    *(uint32_u *)&local_1be8[288] = 0;
    *(uint32_u *)&local_1be8[296] = 0;
    *(uint32_u *)&local_1be8[304] = 0;
    *(uint32_u *)&local_1be8[312] = 0;
    *(uint32_u *)&local_1be8[320] = 0;
    *(uint32_u *)&local_1be8[328] = 0;
    *(uint32_u *)&local_1be8[336] = 0;
    *(uint32_u *)&local_1be8[344] = 0;
    *(uint32_u *)&local_1be8[352] = 0;
    *(uint32_u *)&local_1be8[360] = 0;
    *(uint32_u *)&local_1be8[368] = 0;
    *(uint32_u *)&local_1be8[376] = 0;
    *(uint32_u *)&local_1be8[384] = 0;
    *(uint32_u *)&local_1be8[392] = 0;
    *(uint32_u *)&local_1be8[400] = 0;
    *(uint32_u *)&local_1be8[408] = 0;
    *(uint32_u *)&local_1be8[416] = 0;
    *(uint32_u *)&local_1be8[424] = 0;
    *(uint32_u *)&local_1be8[432] = 0;
    *(uint32_u *)&local_1be8[440] = 0;
    *(uint32_u *)&local_1be8[448] = 0;
    *(uint32_u *)&local_1be8[456] = 0;
    *(uint32_u *)&local_1be8[464] = 0;
    *(uint32_u *)&local_1be8[472] = 0;
    *(uint32_u *)&local_1be8[480] = 0;
    *(uint32_u *)&local_1be8[488] = 0;
    *(uint32_u *)&local_1be8[496] = 0;
    *(uint32_u *)&local_1be8[504] = 0;
    *(uint32_u *)&local_19e8[24] = 0;
    *(uint128_u *)&local_19e8[8] = 0;
    *(uint64_u *)&local_19e8[248] = 128;
    *(uint128_u *)&local_19e8[32] = 0;
    *(uint32_u *)&local_19e8[48] = 0;
    *(uint128_u *)&local_19e8[56] = 0;
    *(uint32_u *)&local_19e8[72] = 0;
    *(uint128_u *)&local_19e8[80] = 0;
    *(uint32_u *)&local_19e8[96] = 0;
    *(uint128_u *)&local_19e8[104] = 0;
    *(uint32_u *)&local_19e8[120] = 0;
    *(uint128_u *)&local_19e8[128] = 0;
    *(uint32_u *)&local_19e8[144] = 0;
    *(uint128_u *)&local_19e8[152] = 0;
    *(uint32_u *)&local_19e8[168] = 0;
    *(uint32_u *)&local_19e8[192] = 0;
    *(uint128_u *)&local_19e8[176] = 0;
    *(uint32_u *)&local_19e8[216] = 0;
    *(uint128_u *)&local_19e8[200] = 0;
    *(uint32_u *)&local_19e8[240] = 0;
    *(uint128_u *)&local_19e8[224] = 0;
    *(uint64_u *)local_1f28 = v24;
    *(uint32_u *)&local_1f28[8] = 0xffffffff;
    *(uint64_u *)&local_1f28[16] = 0;
    *(uint64_u *)&local_1f28[24] = 9;
    *(uint32_u *)&local_1f28[32] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v26 = *(uint64_u *)v25;
    if (v26 == 0) {
        *(uint32_u *)&local_1f28[32] = 0;
    }
    *(uint32_u *)&local_1f28[36] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v26 = *(uint64_u *)v25;
    }
    if (v26 == 0) {
        *(uint32_u *)&local_1f28[36] = 0;
    }
    *(uint32_u *)&local_1f28[40] = 0;
    v27 = a1->f0x10c_32;
    if (v27 == 0) {
        v28 = 0.0f;
        v29 = 0.0f;
        v30 = 0.0f;
    } else {
        v31 = (void *)a1->f0x110_64;
        v32 = ((char *)(v31)) + ((uint64_t)v27 << 2);
        v28 = 0.0f;
        v29 = 0.0f;
        v33 = 0.0f;
        do {
            v34 = *(uint32_u *)v31;
            if (v34 == 0x1ffff) goto continue_b52;
            v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v36 = v34 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            if ((~v37 & v35->f0x30_32) != 0) goto continue_b52;
            if ((v37 & 0x7fe0000) != (v34 & 0xfffe0000)) goto continue_b52;
            v38 = (void *)v35->f0x0_64;
            if (v38 == NULL) goto continue_b52;
            v39 = ((char *)(v38)) + v36 * v35->f0x8_32;
            sub_1400ffa50(local_1f44, ((struct s_1400016d0_33 *)(v39)));
            if (v23 == NULL) {
                v40 = 0;
            } else {
                v40 = ((uint64_t)(sub_142de0b70(v23->f0x4_32, ((void *)(v23->f0x8_64)), *(uint32_u *)local_1f44)));
            }
            if (*(uint32_u *)&local_19e8[252] == *(uint32_u *)&local_19e8[248]) goto continue_b52;
            v41 = *(uint32_u *)local_1f44;
            v42 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
            *(uint64_u *)&local_1f38[8] = v40;
            *(ptr_u *)&local_1f28[16] = v39;
            *(uint32_u *)&local_19e8[240] = 0;
            sub_141c0ffa0(v42, ((struct s_1404f4210_35 *)(local_1f28)), v41, ((struct s_140253c20_33 *)(local_19e8)));
            v43 = *(uint32_u *)&local_19e8[240];
            if (v43 == 0) goto continue_b52;
            *(ptr_u *)&local_1f44[4] = v23;
            v44 = (uint64_t)local_19e8;
            v45 = 0.0f;
            v46 = 0;
            v47 = 0;
            v48 = 0;
            v49 = ((int64_t)v43 << 3) + ((int64_t)v43 << 4);
            do {
                v50 = *(uint32_u *)(v44 + 16);
                if (__builtin_expect(!!(v50 == 5), 0)) {
                    if (v46 == 0) {
                        v46 = *(uint32_u *)v44;
                        v47 = *(uint32_u *)(v44 + 20);
                        ((void (*)(FD_ANYARGS))sub_142df9a90)(v44, local_1ef8,   &v48);
                    } else if (v46 == *(uint32_u *)v44) {
                        v47 = v47 + *(uint32_u *)(v44 + 20);
                    }
                } else if (v50 == 8) {
                    v45 = v45 + (float)(int64_t)(uint64_t)*(uint32_u *)(v44 + 20);
                }
                v44 = v44 + 24;
                v49 = v49 - 24;
            } while (v49 != 0);
            if (!(v45 > 0.0f)) {
                v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1f44[4]));
                if (__builtin_expect(!!(((v46 == 0) | (v47 == 0) | !(as_f32((uint32_t)v48) > 0.0f)) == 0), 0)) {
                    sub_144fa4df0(local_1f38, ((struct s_1400016d0_33 *)(v39)));
                    if (*(int16_u *)local_1f38 <= -1) {
                        v51 = *(uint32_u *)&local_19e8[252];
                        *(uint32_u *)&local_19e8[252] = v51 + 1;
                        v52 = *(uint64_u *)&local_1f38[8];
                        v53 = (uint64_t)local_18e8 + (uint64_t)v51 * 48;
                        *(uint32_u *)(v53 + 16) = v41;
                        *(uint32_u *)(v53 + 20) = v46;
                        *(uint32_u *)(v53 + 8) = v47;
                        v54 = as_f32((uint32_t)v48) * (float)(int64_t)(uint64_t)v47;
                        *(float_u *)(v53 + 12) = v54;
                        *(ptr_u *)v53 = v39;
                        *(uint128_u *)(v53 + 24) = 0;
                        *(uint64_u *)(v53 + 40) = v52;
                        if (v52 == 0) {
                            v33 = v33 + v54;
                        } else {
                            v29 = v54 + v29;
                        }
                    }
                }
            } else {
                v55 = *(uint32_u *)&local_19e8[252];
                v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1f44[4]));
                *(uint32_u *)&local_19e8[252] = v55 + 1;
                v56 = (uint64_t)local_18e8 + (uint64_t)v55 * 48;
                *(uint32_u *)(v56 + 16) = v41;
                *(uint32_u *)(v56 + 20) = 0;
                *(uint32_u *)(v56 + 8) = f32_to_i64_trunc(v45);
                *(float_u *)(v56 + 12) = v45;
                *(ptr_u *)v56 = v39;
                *(uint128_u *)(v56 + 24) = 0;
                *(uint64_u *)(v56 + 40) = 0;
                v28 = v45 + v28;
            }
        continue_b52:
            v31 = ((char *)(v31)) + 4;
        } while (v31 != v32);
        v30 = v33;
    }
    v57 = v28 + v29;
    if (!(0.0f >= v30 + v57)) {
        v58 = f32_max_x86(as_f32((uint32_t)v22) - v30, 0.0f);
        v59 = 1.0f / v57;
        if (v28 > 0.0f) {
            v60 = v59 * (v28 * v58);
            v61 = insert128(0x3f800000, as_u32(v60), 0, 32);
            if (v60 != 0.0f) {
                v62 = *(uint32_u *)&local_19e8[252];
                if (v62 != 0) {
                    v63 = ((uint64_t)v62 << 4) + ((uint64_t)v62 << 5);
                    v64 = 0;
                    v65 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32), insert128(0x3f800000, as_u32(v60 * as_f32(as_u32(v28) ^ 0x80000000)), 0, 32), v61));
                    do {
                        v66 = (uint64_t)local_1f98 + v64;
                        if (*(uint32_u *)(v66 + 1732) != 0) goto continue_b69;
                        v67 = *(uint32_u *)(v66 + 1720);
                        v68 = *(float_u *)(v66 + 1724);
                        v69 = (float)(int64_t)(uint64_t)v67;
                        v70 = as_f32((uint32_t)-(int32_t)(0.0f < v28) & as_u32(v65 / v28)) * v69;
                        v28 = f32_max_x86(v28 - v68, 0.0f);
                        v65 = f32_max_x86(v65 - v68 * f32_round_trunc(v70) / v69, 0.0f);
                        v71 = f32_to_i64_trunc(v70);
                        if (v67 == v71) goto continue_b69;
                        v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v66 + 1712)));
                        v73 = v72->f0x9c_32;
                        if ((uint8_t)sub_1451a3820(v73) == 0) {
                            v74 = (struct s_142df86c0_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v72, 34, 0, 1, 5);
                            if (v74 == NULL) goto continue_b69;
                            v75 = v74->f0x70_64;
                            v76 = (void *)(((uint64_t)v74 + 31) & 0xfffffffffffffff0);
                            if (v75 != 0) {
                                ((fn_t)v75)(v76);
                            }
                            if (__builtin_expect(!!(v76 != NULL), 0)) {
                                *(uint32_u *)v76 = v71;
                                *(ptr_u *)(((char *)(v76)) + 8) = v72;
                            }
                            v74->f0x60_64 = (uint64_t)sub_142df9c90;
                            v74->f0x70_64 = (uint64_t)sub_140004380;
                            v74->f0x68_64 = (uint64_t)sub_1408d04c0;
                        } else {
                            *(uint32_u *)(((char *)(sub_140a0aa60(v73))) + 496) = v71;
                        }
                    continue_b69:
                        v64 = v64 + 48;
                    } while (v63 != v64);
                }
            }
        }
        if (v29 > 0.0f) {
            v77 = v59 * (v58 * v29);
            v78 = insert128(0x3f800000, as_u32(v77), 0, 32);
            if (v77 != 0.0f && v23 != NULL) {
                v79 = *(uint32_u *)&local_19e8[252];
                v80 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v77 < 0.0f), 0, 32), insert128(0x3f800000, as_u32(v77 * as_f32(as_u32(v29) ^ 0x80000000)), 0, 32), v78);
                if (v79 == 0) {
                    v81 = 0.0f;
                    v82 = 0;
                } else {
                    v83 = (uint64_t)local_1f98 + (uint64_t)v79 * 48 + 1712;
                    *(uint64_u *)&local_1f44[4] = v83;
                    v84 = (uint64_t)local_18e8;
                    v85 = as_f32((uint32_t)v80);
                    v81 = 0.0f;
                    do {
                        if (*(uint32_u *)(v84 + 20) == 0) goto continue_b88;
                        v86 = ((struct s_1402ad380_34 *)(*(ptr_u *)(v84 + 40)));
                        if (v86 == NULL) goto continue_b88;
                        v87 = v84 + 12;
                        v88 = *(float_u *)v87;
                        v89 = v86->f0xc_32;
                        if (v89 == 0) {
                            v90 = v88;
                            v91 = 0;
                        } else {
                            v92 = v86->f0x10_64;
                            v93 = (uint64_t)v89 << 2;
                            v94 = v88 * as_f32((uint32_t)-(int32_t)(0.0f < v29) & as_u32(v85 / v29));
                            v95 = 0;
                            v96 = 3.4028235e38f;
                            v91 = 0;
                            do {
                                v97 = ((uint64_t)(sub_142de0c70(*(uint32_u *)(v92 + v95))));
                                if (v97 == 0) goto continue_b84;
                                sub_142df9cc0(((struct s_140196350_32 *)(local_1f38)), ((struct s_1400016d0_33 *)(*(uint64_u *)v84)), ((void *)(v97)), ((struct s_140005030_32 *)(local_1ef8)));
                                v98 = *(float_u *)&local_1f38[4];
                                v99 = as_f32(as_u32(v98 - v94) & 0x7fffffff);
                                v100 = v96 > v99;
                                v91 = v100 ? v97 : v91;
                                if (!v100) {
                                    v98 = v88;
                                }
                                v96 = f32_min_x86(v99, v96);
                                v88 = v98;
                            continue_b84:
                                v95 = v95 + 4;
                            } while (v93 != v95);
                            v90 = *(float_u *)v87;
                            v83 = *(uint64_u *)&local_1f44[4];
                        }
                        *(uint64_u *)(v84 + 24) = v91;
                        v85 = f32_max_x86(v85 - v88, 0.0f);
                        v29 = f32_max_x86(v29 - v90, 0.0f);
                        v81 = v88 + v81;
                    continue_b88:
                        v84 = v84 + 48;
                    } while (v84 != v83);
                    v82 = *(uint32_u *)&local_19e8[252];
                }
                v101 = as_f32(as_u32(as_f32((uint32_t)v80) - v81) & 0x7fffffff) / as_f32((uint32_t)v80);
                if (0.05f > v101) {
                    v102 = 24;
                } else {
                    if (v82 == 0) {
                        v103 = 0.0f;
                        v82 = 0;
                    } else {
                        v104 = v82;
                        v105 = (v104 << 4) + (v104 << 5);
                        v106 = (uint64_t)local_1f98 + v105 + 1712;
                        v107 = 0;
                        v108 = 0;
                        do {
                            v109 = (uint64_t)local_1f98 + v107;
                            if (*(uint32_u *)(v109 + 1732) == 0 || *(uint64_u *)(v109 + 1752) == 0) goto continue_b98;
                            if (*(float_u *)(v109 + 1724) > 0.0f) {
                                v108 = v108 + 1;
                            }
                        continue_b98:
                            v107 = v107 + 48;
                        } while (v105 != v107);
                        *(uint64_u *)&local_1f38[8] = v106;
                        v110 = (uint64_t)local_18e8;
                        v111 = as_f32((uint32_t)v80);
                        v103 = 0.0f;
                        do {
                            if (*(uint32_u *)(v110 + 20) == 0) goto continue_b111;
                            v112 = ((struct s_1402ad380_34 *)(*(ptr_u *)(v110 + 40)));
                            if (v112 == NULL) goto continue_b111;
                            v113 = *(float_u *)(v110 + 12);
                            if (((v108 != 0) & (v113 > 0.0f)) != 1) goto continue_b111;
                            v114 = v112->f0xc_32;
                            *(uint32_u *)&local_1f44[4] = v108;
                            if (v114 == 0) {
                                v115 = 0;
                            } else {
                                v116 = v112->f0x10_64;
                                v117 = (uint64_t)v114 << 2;
                                v118 = v111 / (float)(int64_t)(uint64_t)v108;
                                v119 = 0;
                                v120 = 3.4028235e38f;
                                v121 = (uint128_t)as_u32(v113);
                                v115 = 0;
                                do {
                                    v122 = ((uint64_t)(sub_142de0c70(*(uint32_u *)(v116 + v119))));
                                    if (v122 != 0) {
                                        sub_142df9cc0(((struct s_140196350_32 *)(local_1f38)), ((struct s_1400016d0_33 *)(*(uint64_u *)v110)), ((void *)(v122)), ((struct s_140005030_32 *)(local_1ef8)));
                                        v123 = *(float_u *)&local_1f38[4];
                                        v124 = (uint128_t)as_u32(v123 - v118) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v121 = v_select32x4(insert128(v124, (uint32_t)-(int32_t)(as_f32((uint32_t)v124) < v120), 0, 32), (uint128_t)as_u32(v123), v121);
                                        v115 = v120 > as_f32((uint32_t)v124) ? v122 : v115;
                                        v120 = f32_min_x86(as_f32((uint32_t)v124), v120);
                                    }
                                    v119 = v119 + 4;
                                } while (v117 != v119);
                                v113 = as_f32((uint32_t)v121);
                            }
                            v125 = *(uint32_u *)&local_1f44[4];
                            v106 = *(uint64_u *)&local_1f38[8];
                            *(uint64_u *)(v110 + 32) = v115;
                            v108 = v125 - 1;
                            v111 = f32_max_x86(v111 - v113, 0.0f);
                            v103 = v113 + v103;
                        continue_b111:
                            v110 = v110 + 48;
                        } while (v110 != v106);
                        v82 = *(uint32_u *)&local_19e8[252];
                    }
                    v102 = ((uint64_t)!(as_f32((uint32_t)(insert128(v80, as_u32(as_f32((uint32_t)v80) - v103), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / as_f32((uint32_t)v80) > v101) << 3) + 24;
                }
                if (v82 != 0) {
                    v126 = v82;
                    v127 = (uint64_t)local_18e8;
                    v128 = (v126 << 4) + (v126 << 5);
                    do {
                        v129 = ((struct s_140005030_32 *)(*(ptr_u *)(v127 + v102)));
                        if (v129 == NULL) goto continue_b124;
                        v130 = v129->f0x0_32;
                        if (v130 != 0) {
                            sub_141be4bf0(((struct s_1400016d0_33 *)(*(uint64_u *)v127)), v130);
                        }
                        v131 = v129->f0x4_32;
                        if (v131 == 0) goto continue_b124;
                        v132 = ((struct s_1400016d0_33 *)(*(ptr_u *)v127));
                        v133 = (struct s_1440ce5d0_0 *)sub_140a0aa60(v132->f0x9c_32);
                        if (__builtin_expect(!!(v133 == NULL), 0)) {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v132, v132->f0xc0_16, 34, 1, 1, 1, 1, 5);
                            v134 = (struct s_1440ce5d0_0 *)sub_140a0aa60(v132->f0x9c_32);
                            if (v134 == NULL) {
                                sub_142ff2ac0(((struct s_1400016d0_33 *)(*(uint64_u *)v127)), 2, v129->f0x4_32);
                                goto continue_b124;
                            }
                            v135 = v129->f0x4_32;
                            sub_1440ce5d0(v134, v135);
                        } else {
                            v136 = v131;
                            sub_1440ce5d0(v133, v136);
                        }
                        sub_142ff2ac0(((struct s_1400016d0_33 *)(*(uint64_u *)v127)), 2, v129->f0x4_32);
                    continue_b124:
                        v127 = v127 + 48;
                        v128 = v128 - 48;
                    } while (v128 != 0);
                }
            }
        }
    }
    v137 = *(uint32_u *)&local_1ef0[772];
    v138 = (uint64_t)local_1be8;
    v139 = v137;
    while (v139 != 0) {
        if (*(uint32_u *)v138 != 0) {
            *(uint32_u *)v138 = 0;
            v139 = v139 - 1;
        }
        v138 = v138 + 8;
    }
    v140 = *(uint32_u *)&local_1ef8[4];
    if (v140 == 0) {
        return;
    }
    v141 = (uint64_t)local_1ef0;
    v142 = v140;
    do {
        if (*(uint32_u *)v141 != 0) {
            *(uint32_u *)v141 = 0;
            v142 = v142 - 1;
        }
        v141 = v141 + 12;
    } while (v142 != 0);
    return;
}

__regs_t sub_142df96e0(struct class_14637de80 *a1, struct s_142df96e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint128_t xmm1;
    struct s_142df96e0_34 *v1;
    void *v2, *v13, *v19, *v28, *v36, *v39;
    float v3, v6, v27, v46, v49, v52, v53, v55, v58;
    uint128_t v4, v7, v12, v16, v20, v33, v37, v44, v45, v50, v51, v54, v57;
    uint32_t v5, v10, v11, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v34,
        v35, v38, v40, v41, v42, v60, v64;
    struct s_142df96e0_32 *v8;
    struct s_142df96e0_33 *v9;
    uint64_t v43, v61, v62;
    int32_t v47, v48, v63;
    bool v56, v59;

    v1 = (struct s_142df96e0_34 *)a6;
    v2 = (void *)a5;
    v3 = (float)(int32_t)(uint32_t)a1->f0x122_8;
    v4 = insert128(xmm1, as_u32(v3), 0, 32);
    v5 = a1->f0xf8_32;
    v6 = (float)(int32_t)(uint32_t)a1->f0x121_8 * 0.0001f * v3;
    v7 = insert128(xmm0, as_u32(v6), 0, 32);
    if (v5 == 0) {
        v8 = (struct s_142df96e0_32 *)a1->vt->vf71(a1, v4);
        if (v8 != NULL) {
            v9 = (struct s_142df96e0_33 *)sub_140d23460(v8->f0x9c_32);
            if (v9 != NULL && (v9->f0x298_8 & 0x20) != 0) {
                if (v6 != 1.0f) {
                    return __regs(  (uint64_t)v9,   v7 ^ u128(0x8000000080000000, 0x8000000080000000));
                }
                return __regs(  (uint64_t)v9,   0);
            }
        }
        v10 = a2->f0x18_32;
        if (v10 == 0) {
            v11 = a3;
            v9 = (struct s_142df96e0_33 *)(uint64_t)a4;
            v12 = 0x3f800000;
        } else {
            v13 = (void *)a2->f0x20_64;
            v14 = v10 - 1;
            v11 = a3;
            v15 = *(uint32_u *)v2;
            v9 = (struct s_142df96e0_33 *)(uint64_t)a4;
            v16 = (uint8_t)v15 & 0x7f;
            v17 = v15 >> 7;
            for (;;) {
                v18 = v17 & v14;
                v19 = ((char *)(v13)) + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) != v15) goto continue_142df97c6;
                        v24 = (v18 << 4) | v23;
                        if (v24 == -1) {
                            v12 = 0x3f800000;
                            goto break_b19;
                        }
                        v12 = *(uint32_u *)(((char *)(v13)) + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20);
                        goto break_b19;
                    continue_142df97c6:
                        v25 = (v22 - 1) & v22;
                        v22 = v25;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                    v12 = 0x3f800000;
                    break;
                }
                v17 = v18 + 1;
            }
        }
    break_b19:
        v26 = a2->f0x8_32;
        if (v26 == 0) {
            v27 = as_f32(as_u32(v6) ^ 0x80000000);
            return __regs(  (uint64_t)v9,   insert128(v12, as_u32(as_f32((uint32_t)v12) * v27), 0, 32));
        }
        v28 = (void *)a2->f0x10_64;
        v29 = v26 - 1;
        v30 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = (uint8_t)v32 & 0x7f;
        v34 = v32 >> 7;
        for (;;) {
            v35 = v34 & v29;
            v36 = ((char *)(v28)) + (uint64_t)v35 * 1296;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v38 != 0), 0)) {
                v39 = ((char *)(v36)) + 16;
                v40 = (uint16_t)v38;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v39)) + v41 * 80) != v11) goto continue_142df98bd;
                    v42 = (v35 << 4) | v41;
                    if (v42 == -1) {
                        v27 = as_f32(as_u32(v6) ^ 0x80000000);
                        return __regs(  (uint64_t)v9,   insert128(v12, as_u32(as_f32((uint32_t)v12) * v27), 0, 32));
                    }
                    v43 = (v41 & 0xf) * 80 + ((uint64_t)v28 + (uint64_t)(v42 >> 4) * 1296);
                    v44 = *(uint128_t *)(v43 + 32);
                    v45 = v_fmul32x4(v44, v44);
                    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                    if (v46 != 0.0f) {
                        v47 = f32_to_i32_trunc(as_f32((uint32_t)v44));
                        v48 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3)));
                    } else {
                        v49 = *(float_u *)(v43 + 40);
                        if (v49 != 0.0f) {
                            v47 = f32_to_i32_trunc(v49 * (float)(int64_t)(uint64_t)v1->f0x30_32);
                            v48 = v47;
                        } else {
                            v47 = 0;
                            v48 = 0;
                        }
                    }
                    if ((uint32_t)(uint64_t)v9 == 3) {
                        v50 = *(uint128_t *)(v43 + 80);
                        v51 = v_fmul32x4(v50, v50);
                        v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                        if (v52 != 0.0f) goto L_b47;
                        v53 = *(float_u *)(v43 + 88);
                    } else if ((uint32_t)(uint64_t)v9 == 2) {
                        v50 = *(uint128_t *)(v43 + 64);
                        v54 = v_fmul32x4(v50, v50);
                        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                        v56 = f32_unordered(v55, 0.0f);
                        if (f32_lessgreater(v55, 0.0f) || v56) goto L_b47;
                        v53 = *(float_u *)(v43 + 72);
                    } else {
                        if ((uint32_t)(uint64_t)v9 != 1) goto L_b52;
                        v50 = *(uint128_t *)(v43 + 48);
                        v57 = v_fmul32x4(v50, v50);
                        v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
                        v59 = f32_unordered(v58, 0.0f);
                        if (f32_lessgreater(v58, 0.0f) || v59) goto L_b47;
                        v53 = *(float_u *)(v43 + 56);
                    }
                    if (__builtin_expect(!!(v53 != 0.0f), 0)) {
                        v47 = f32_to_i32_trunc(v53 * (float)(int64_t)(uint64_t)v1->f0x30_32);
                        v48 = v47;
                        goto L_b52;
                    L_b47:
                        v47 = f32_to_i32_trunc(as_f32((uint32_t)v50));
                        v48 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)));
                    }
                L_b52:
                    v60 = v47 | v48;
                    if (__builtin_expect(!!(v60 == 0), 1)) {
                        v9 = (struct s_142df96e0_33 *)(uint64_t)v60;
                        v27 = as_f32(as_u32(v6) ^ 0x80000000);
                        return __regs(  (uint64_t)v9,   insert128(v12, as_u32(as_f32((uint32_t)v12) * v27), 0, 32));
                    }
                    if (v47 >= v48) {
                        v27 = (float)v47;
                        v9 = (struct s_142df96e0_33 *)(uint64_t)v60;
                    } else {
                        v61 = *(uint64_u *)&g_146df5b88;
                        v62 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                        *(uint64_u *)&g_146df5b88 = v62;
                        v63 = f32_to_i32_trunc((float)(v48 - v47 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v62 & 0x7fff)) + v47;
                        v27 = (float)v63;
                        v9 = (struct s_142df96e0_33 *)(uint64_t)(uint32_t)v63;
                    }
                    v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) * v6), 0, 32);
                    return __regs(  (uint64_t)v9,   insert128(v12, as_u32(as_f32((uint32_t)v12) * v27), 0, 32));
                continue_142df98bd:
                    v64 = (v40 - 1) & v40;
                    v40 = v64;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
        v27 = as_f32(as_u32(v6) ^ 0x80000000);
        return __regs(  (uint64_t)v9,   insert128(v12, as_u32(as_f32((uint32_t)v12) * v27), 0, 32));
    }
    v9 = (struct s_142df96e0_33 *)(uint64_t)v5;
    return __regs(  (uint64_t)v9,   insert128(xmm0, as_u32(v6 * (float)(int64_t)(uint64_t)v5), 0, 32));
}

void sub_142df9a90(void *a1, struct s_142df9a90_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v6, v9, v10, v18, v26;
    void *v4, *v8, *v17, *v23, *v27;
    uint64_t v5, v14, v16, v21, v24, v25;
    uint8_t v7;
    struct s_142df9a90_32 *v11;
    uint16_t v12, v19, v22;
    struct s_142df9a90_33 *v13, *v15;
    struct s_142df9a90_34 *v20;
    uint128_t v28;
    uint8_t local_60[16];

    v1 = a2->f0x308_32;
    v2 = *(uint32_u *)a1;
    if (((v2 == 0) | (v1 == 0)) == 0) {
        v3 = v1 - 1;
        v4 = ((char *)((void *)a2)) + 784;
        v5 = v2 & v3;
        v6 = *(uint32_u *)(((char *)((void *)a2)) + (v5 << 3) + 784);
        v7 = v6 != 0;
        if (((v6 == v2) | (v6 == 0)) == 0) {
            v8 = ((char *)((void *)a2)) + 792;
            do {
                v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - (uint64_t)v4) >> 3) & v3;
                v9 = *(uint32_u *)(((char *)(v4)) + (v5 << 3));
                v7 = v9 != 0;
            } while (v9 != 0 && v9 != v2);
        }
        if (v7 != 0) {
            return;
        }
    }
    v10 = *(uint32_u *)&g_14ab76b44;
    if (v10 != 0) {
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v2) != 0) goto L_b29;
        }
        v11 = ((struct s_142df9a90_32 *)(*(ptr_u *)&g_14abb9aa8));
        if (v11 != NULL) {
            v12 = v11->f0x68_16;
            if (v12 != 0) {
                v13 = (struct s_142df9a90_33 *)v11->f0x60_64;
                v14 = v12;
                v15 = v13;
                do {
                    v16 = v14 >> 1;
                    v17 = ((char *)((void *)v15)) + v16 * 40;
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v2 ? v16 : ~v16 + v14;
                    v15 = (struct s_142df9a90_33 *)(v18 < v2 ? (uint64_t)v17 + 40 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 != (uint64_t)v13 + (uint64_t)v12 * 40 && v15->f0x0_32 == v2) {
                    v19 = v15->f0x20_16;
                    if (v19 != 0) {
                        v20 = (struct s_142df9a90_34 *)v15->f0x18_64;
                        v21 = (uint64_t)((uint32_t)v19 << 4) * 3;
                        while (v20->f0x0_32 != v10) {
                            if (v21 == 48) goto L_b29;
                            v20 = ((struct s_140997150_36 *)(((char *)((void *)v20)) + 48));
                            v21 = v21 - 48;
                        }
                        v22 = v20->f0x18_16;
                        if (v22 != 0) {
                            v23 = (void *)v20->f0x10_64;
                            v24 = (uint32_t)v22 << 3;
                            v25 = 0;
                            v26 = 0;
                            do {
                                v27 = ((char *)(v23)) + v25;
                                if (*(uint32_u *)v27 == 0x7c407083) {
                                    v26 = v26 + *(uint32_u *)(((char *)(v27)) + 4);
                                }
                                v25 = v25 + 8;
                            } while (v24 != v25);
                            if (v26 != 0) {
                                if (a2->f0x30c_32 != v1 * 75 / 100) {
                                    v28 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v26), 0, 32);
                                    goto L_b31;
                                }
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b29:
    v28 = sub_142dfa660(v2);
    if (!(as_f32((uint32_t)v28) > 0.0f)) {
        return;
    }
    if (a2->f0x30c_32 == v1 * 75 / 100) {
        return;
    }
L_b31:
    sub_142dfa330(((struct s_140005030_32 *)(((char *)((void *)a2)) + 776)), ((struct s_1400155c0_1 *)(local_60)), a1);
    *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4) = v28;
    return;
}

struct s_142df9c90_16 *sub_142df9c90(struct s_142df9c90_0 *a1)
{
    struct s_142df9c90_16 *v1;

    v1 = (struct s_142df9c90_16 *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0x1f0_32 = a1->f0x0_32;
    }
    return v1;
}

void sub_142df9cc0(struct s_142df9cc0_0 *a1, struct s_142df9cc0_1 *a2, void *a3, struct s_142df9cc0_3 *a4)
{
    struct s_142df9cc0_33 *v1;
    uint32_t v2, v3, v4, v7, v10, v15, v16, v21, v23, v24, v27, v28, v31, v32, v34;
    void *v5, *v9, *v25, *v26, *v33;
    uint64_t v6, v11, v12, v17, v20, v29, v30, v35, v36, v37;
    uint8_t v8;
    struct s_140b49020_0 *v13;
    int32_t v14;
    float v18, v19;
    uint128_t v22;
    uint8_t local_1b0[44];
    uint8_t local_180[244];

    v1 = (struct s_142df9cc0_33 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x1f0_32 > 0) goto L_b11;
        if ((uint32_t)sub_1440ce670(((struct s_143c5d610_0 *)(v1->f0x1e0_64))) != 0) goto L_b11;
    }
    v2 = a4->f0x0_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a3;
        if (v3 != 0) {
            v4 = v2 - 1;
            v5 = ((char *)((void *)a4)) + 8;
            v6 = v3 & v4;
            v7 = *(uint32_u *)(((char *)((void *)a4)) + v6 * 12 + 8);
            if (((v7 == v3) | (v7 == 0)) != 0) {
                v8 = v7 != 0;
            } else {
                v9 = ((char *)((void *)a4)) + 20;
                do {
                    v6 = ((uint32_t)(((uint64_t)v9 + v6 * 12 - (uint64_t)v5) >> 2) * 0xaaaaaaab) & v4;
                    v10 = *(uint32_u *)(((char *)(v5)) + v6 * 12);
                    v8 = v10 != 0;
                } while (v10 != 0 && v10 != v3);
            }
            if (v8 != 0) {
                a1->f0x0_64 = *(uint64_u *)(((char *)(v5)) + v6 * 12 + 4);
                return;
            }
        }
    }
L_b11:
    *(uint64_u *)local_1b0 = *(uint64_u *)&g_14ab56e38;
    *(uint32_u *)&local_1b0[8] = 0xffffffff;
    *(uint64_u *)&local_1b0[24] = 9;
    *(uint32_u *)&local_1b0[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v12 = *(uint64_u *)v11;
    if (v12 == 0) {
        *(uint32_u *)&local_1b0[32] = 0;
    }
    *(uint32_u *)&local_1b0[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = *(uint64_u *)v11;
    }
    if (v12 == 0) {
        *(uint32_u *)&local_1b0[36] = 0;
    }
    v13 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
    *(uint32_u *)&local_1b0[40] = 0;
    *(ptr_u *)&local_1b0[16] = a2;
    *(uint32_u *)local_180 = 0;
    *(uint128_u *)&local_180[8] = 0;
    *(uint32_u *)&local_180[24] = 0;
    *(uint128_u *)&local_180[32] = 0;
    *(uint32_u *)&local_180[48] = 0;
    *(uint128_u *)&local_180[56] = 0;
    *(uint32_u *)&local_180[72] = 0;
    *(uint128_u *)&local_180[80] = 0;
    *(uint32_u *)&local_180[96] = 0;
    *(uint128_u *)&local_180[104] = 0;
    *(uint32_u *)&local_180[120] = 0;
    *(uint128_u *)&local_180[128] = 0;
    *(uint32_u *)&local_180[144] = 0;
    *(uint128_u *)&local_180[152] = 0;
    *(uint32_u *)&local_180[168] = 0;
    *(uint32_u *)&local_180[192] = 0;
    *(uint128_u *)&local_180[176] = 0;
    *(uint32_u *)&local_180[216] = 0;
    *(uint128_u *)&local_180[200] = 0;
    *(uint32_u *)&local_180[240] = 0;
    *(uint128_u *)&local_180[224] = 0;
    sub_141c0ffa0(v13, ((struct s_1404f4210_35 *)(local_1b0)), *(uint32_u *)a3, ((struct s_140253c20_33 *)(local_180)));
    v14 = *(uint32_u *)&local_180[240];
    if (v14 == 0) {
        v15 = 0;
        v16 = 0;
    } else {
        v17 = (uint64_t)local_180;
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = ((int64_t)v14 << 3) + ((int64_t)v14 << 4);
        do {
            v21 = *(uint32_u *)(v17 + 16);
            if (v21 == 5) {
                ((void (*)(FD_ANYARGS))sub_142df9a90)(v17, a4,   &v22);
                v19 = f32_fma(as_f32((uint32_t)v22), (float)(int64_t)(uint64_t)*(uint32_u *)(v17 + 20), v19);
            } else if (v21 == 8) {
                v18 = v18 + (float)(int64_t)(uint64_t)*(uint32_u *)(v17 + 20);
            }
            v17 = v17 + 24;
            v20 = v20 - 24;
        } while (v20 != 0);
        v15 = as_u32(v19);
        v16 = as_u32(v18);
    }
    a1->f0x4_32 = v15;
    a1->f0x0_32 = v16;
    v23 = a4->f0x0_32;
    v24 = v23 * 75 / 100;
    if (a4->f0x4_32 == v24) {
        return;
    }
    v25 = ((char *)((void *)a4)) + 8;
    v26 = ((char *)((void *)a4)) + 20;
    if (v23 == 0) {
        __trap("bp");
    }
    v27 = *(uint32_u *)a3;
    v28 = v23 - 1;
    v29 = v27 & v28;
    v30 = v29 * 3;
    v31 = *(uint32_u *)(((char *)(v25)) + v29 * 12);
    if (v31 != v27) {
        if (v31 != 0) {
            do {
                v29 = v28 & ((uint32_t)(((uint64_t)v26 + v29 * 12 - (uint64_t)v25) >> 2) * 0xaaaaaaab);
                v30 = v29 * 3;
                v32 = *(uint32_u *)(((char *)(v25)) + v29 * 12);
                if (v32 == v27) goto L_b37;
            } while (v32 != 0);
        }
        v33 = ((char *)(v25)) + (v30 << 2);
        v34 = a4->f0x4_32;
        if (v34 == v24) {
            __trap("bp");
        }
        *(uint32_u *)v33 = v27;
        a4->f0x4_32 = v34 + 1;
        for (;;) {
            if (v23 == (uint32_t)v29) {
                v35 = v23;
                break;
            }
            v35 = (uint32_t)v29;
            if (*(uint32_u *)(((char *)(v25)) + v35 * 12) != 0) break;
            v29 = (uint32_t)v29 + 1;
        }
        v36 = (uint32_t)v35;
        *(uint64_u *)(((char *)(v25)) + v36 * 12 + 4) = 0;
        *(uint64_u *)(((char *)(v25)) + v36 * 12 + 4) = a1->f0x0_64;
        return;
    }
    for (;;) {
    L_b37:
        if (__builtin_expect(!!(v23 == (uint32_t)v29), 1)) {
            v37 = v23;
            break;
        }
        v37 = (uint32_t)v29;
        if (*(uint32_u *)(((char *)(v25)) + v37 * 12) != 0) break;
        v29 = (uint32_t)v29 + 1;
    }
    v36 = (uint32_t)v37;
    *(uint64_u *)(((char *)(v25)) + v36 * 12 + 4) = a1->f0x0_64;
    return;
}

void sub_142dfa330(struct s_142dfa330_0 *a1, struct s_142dfa330_1 *a2, void *a3)
{
    void *v1, *v2, *v10;
    int32_t v3, v4, v5, v7, v8, v9;
    uint64_t v6;
    uint8_t v11;

    v1 = ((char *)((void *)a1)) + 8;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a1->f0x0_32;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = *(uint32_u *)a3;
    v5 = v3 - 1;
    v6 = v4 & v5;
    v7 = *(uint32_u *)(((char *)(v1)) + (v6 << 3));
    if (v7 != v4) {
        if (v7 != 0) {
            do {
                v6 = v5 & (uint32_t)(((uint64_t)v2 + (v6 << 3) - (uint64_t)v1) >> 3);
                v8 = *(uint32_u *)(((char *)(v1)) + (v6 << 3));
                if (v8 == v4) goto L_b10;
            } while (v8 != 0);
        }
        v9 = a1->f0x4_32;
        v10 = ((char *)(v1)) + (v6 << 3);
        if (v9 == v3 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v10 = v4;
        a1->f0x4_32 = v9 + 1;
        v11 = 1;
        for (;;) {
            if (v3 == (uint32_t)v6) {
                v6 = v3;
                goto L_b14;
            }
            if (*(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v6 << 3)) != 0) goto L_b14;
            v6 = (uint32_t)v6 + 1;
        }
    }
    for (;;) {
    L_b10:
        if (v3 == (uint32_t)v6) break;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v1)) + ((uint64_t)(uint32_t)v6 << 3)) != 0), 1)) {
            v11 = 0;
            goto L_b14;
        }
        v6 = (uint32_t)v6 + 1;
    }
    v11 = 0;
    v6 = v3;
L_b14:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v3;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v11;
    return;
}

float sub_142dfa660(uint32_t a1)
{
    uint32_t v1, v3, v5, v8, v9;
    uint64_t v2, v4;
    uint8_t v6;
    void *v7;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = *(uint32_u *)&g_14ab76b48;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint64_u *)&g_14ab76b50;
    v3 = v1 - 1;
    v4 = v3 & a1;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a1) | (v5 == 0)) == 0) {
        v7 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 == 0) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(v2 + (v4 << 3) + 4);
    }
    return as_f32(v9);
}

void sub_142dfa6e0(void *a1)
{
    struct s_142dfa6e0_33 *v1;
    uint32_t v2;

    v1 = ((struct class_146208640 *)(*(ptr_u *)(*(uint64_u *)a1 + 56)));
    if (v1 != NULL) {
        v2 = v1->f0x155_8;
        if ((((v2 & 0xfffffffe) != 2) & (v2 - 11 > 5)) == 0 && v1->f0x170_64 != 0) {
            sub_141360630(v1); return;
        }
    }
    return;
}

void sub_142dfa720(struct class_14637de80 *a1, struct s_142dfa720_1 *a2)
{
    struct s_142dfa720_32 *v1;
    bool v2;
    uint8_t v3;
    uint64_t v4;
    uint32_t v5;

    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_142dfa720_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_141910080(a1) == 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1->f0x298_32;
        v3 = (v1->f0x428_64 == 0) & (v5 != 1);
        v4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v5 == 1);
    }
    sub_142d5bc20(a2, 1, v2, v4, v3);
    return;
}

uint64_t sub_142dfa7a0(struct s_142dfa7a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_142dfa7a0_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    uint8_t local_d8[176];

    v1 = a1->f0x14_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x18_32;
    if (__builtin_expect(!!((v11 & 6) == 0), 0)) {
        v2 = VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v2 = VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (v2 == 0) {
        return v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if (__builtin_expect(!!((v11 & 2) == 0), 0)) {
        v2 = ((uint64_t)(sub_1452cd000(v12, 0x461e92af)));
    } else {
        v2 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(v12)), 0x461e92af)));
    }
    if (v2 != 0) {
        sub_14542ba00(((struct s_14542ba00_0 *)(local_d8)));
        *(uint64_u *)&local_d8[168] = ((uint64_u)(sub_144dd26c0(((struct class_1465fb480 *)(*(uint64_u *)(v2 + 64))))));
        *(uint32_u *)&local_d8[88] = 1;
        *(uint32_u *)&local_d8[72] = 0;
        *(uint64_u *)&local_d8[76] = a1->f0x0_64;
        *(uint8_t *)&local_d8[86] = *(uint8_t *)&local_d8[86] | 8;
        *(uint64_u *)&local_d8[148] = a1->f0x8_64;
        *(uint32_u *)&local_d8[156] = a1->f0x10_32;
        v2 = sub_140952e10(((struct s_140952e10_0 *)(local_d8)), 0);
    }
    return v2;
}

void sub_142dfa8f0(struct s_142dfa8f0_0 *a1, struct s_142dfa8f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = a2->f0x8_64;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x14_64 = a2->f0x14_64;
    }
    return;
}

void sub_142dfa920(uint32_t a1, struct s_142d5add0_0 *a2)
{
    uint32_t local_4;

    if (((a2 == NULL) | (a1 != 0)) == 0) {
        local_4 = 0xcba253ee;
        sub_142d5adc0(a2, &local_4);
    }
    return;
}

void sub_142dfa950(struct class_14637de80 *a1, void *a2, void *a3)
{
    struct s_142dfa950_32 *v1;
    struct s_142dfa950_33 *v2;
    uint32_t v3, v4;
    uint32_t local_24;

    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf60)(a1)   == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    a1->vt->vf73(a1, &local_24);
    if (__builtin_expect(!!((uint8_t)sub_142de6770(local_24, a3)   != 0), 0)) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v1 = (struct s_142dfa950_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 3)   == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_142dfa950_33 *)sub_141d40120(local_24);
    if (__builtin_expect(!!(v2 != NULL && v2->f0x76_8 == 0), 0)) {
        v3 = v2->f0x4c_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v4 = v1->f0x90_32;
        }
        *(uint32_u *)a2 = v4;
        return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_142dfa9f0(struct s_142dfa9f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x123_8;
    if (__builtin_expect(!!((v1 & 0xc) == 4), 0)) {
        a1->f0x123_8 = v1 | 8;
        sub_145b80810(a1->f0x38_32); return;
    }
    return;
}

void sub_142dfaa20(struct s_142dfaa20_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 3)   == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x8c_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
