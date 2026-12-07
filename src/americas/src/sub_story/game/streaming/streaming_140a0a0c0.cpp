#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140263e90.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/stats/stats_140754e70.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b590.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/peds/peds_142b4d170.h"
#include "americas/src/sub_story/game/peds/peds_143031fe0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4780.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463ba0c0::vf29()
{
    struct s_140a0a0c0_32 *v1, *v67;
    uint32_t v2, v3, v5, v6, v7, v13, v14, v15, v16, v17, v24, v29, v32, v33, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v62, v66, v70, v71, v72, v75, v76, v77;
    int32_t v4, v9;
    struct s_140a0a0c0_40 *v8;
    struct s_140a0a0c0_33 *v10, *v35;
    struct s_140a0a0c0_34 *v11;
    uint64_t v12, v19, v21, v28, v30, v31, v51, v52, v55, v58, v59, v60, v65, v73, v78, v79;
    struct s_140a0a0c0_41 *v18;
    void *v20, *v23;
    struct s_140a0a0c0_36 *v22;
    uint8_t v25, v53, v56, v63, v64;
    struct s_140a0a0c0_37 *v26;
    struct s_140a0a0c0_42 *v27;
    struct s_1406b0800_0 *v34;
    struct s_140a0a0c0_45 *v36;
    struct s_141b479f0_3 *v37;
    struct s_140a0a0c0_38 *v48;
    struct s_140a0a0c0_39 *v50;
    struct s_140a0ae50_0 *v54;
    struct s_140a0ae50_0 *v57;
    struct s_140a0aa20_0 *v61;
    struct s_140a0a0c0_43 *v68;
    struct s_140a0a0c0_47 *v69;
    struct s_140a0a0c0_48 *v74;
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f4;
    uint8_t local_f0[89];
    uint8_t local_90[80];

    v1 = (struct s_140a0a0c0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if ((uint8_t)sub_140a0b0a0(this, 1) != 0) {
        return 1;
    }
    v2 = this->f0xd0_32;
    v3 = v1->f0xb4_32 & 0x3e;
    v4 = v2 << 7;
    local_f4 = v4;
    v5 = v4 >> 25;
    *(uint64_u *)local_100 = v5;
    if (__builtin_expect(!!(v3 != 8), 1)) {
        v6 = v2;
        this->f0x530_32 = 0xffffffff;
    } else if ((uint8_t)sub_140a0af80(this->f0x1c0_32, v5) != 0) {
        v7 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144dd11b0(v7) != 0), 0)) {
            v6 = v2;
            this->f0x530_32 = 0xffffffff;
        } else {
            v8 = (struct s_140a0a0c0_40 *)sub_144fa4e80(v7);
            if (v8 == NULL) {
                v6 = v2;
                this->f0x530_32 = 0xffffffff;
            } else if ((v8->f0x182_8 & 2) == 0) {
                v6 = v2;
                this->f0x530_32 = 0xffffffff;
            } else {
                v9 = this->f0x530_32;
                if ((uint8_t)sub_1407caee0(this->f0x52c_32, (uint32_t)v9) == 0) {
                    if (v9 > -1) {
                        v6 = v2;
                    } else {
                        this->f0x52c_32 = f32_to_i64_trunc(*(float_u *)&g_149090074 * 1000.0f);
                        this->f0x530_32 = *(uint32_u *)&g_14abbef40;
                        v6 = v2;
                    }
                } else {
                    sub_1409a12c0(v1, 0, 0, 1);
                    v6 = this->f0xd0_32;
                    this->f0x530_32 = 0xffffffff;
                }
            }
        }
    } else {
        v6 = v2;
        this->f0x530_32 = 0xffffffff;
    }
    v10 = (struct s_140a0a0c0_33 *)this->f0x150_64;
    local_108 = (uint64_t)v1;
    if ((uint8_t)sub_1408fe3a0(v6, v10, v1) != 0) {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x0_64;
        v13 = v11->f0x8_32;
        v14 = (uint32_t)(((uint64_t)this - v12) / v13) & 0x1ffff;
        v15 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2));
        v16 = *(uint32_u *)(local_108 + 156);
        v17 = (v15 & 0xfffe0000) | v14;
        if ((uint8_t)sub_1451a3890(v16) == 0) {
            v18 = (struct s_140a0a0c0_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(local_108)), 33, 0, 1, 5);
            if (v18 != NULL) {
                v19 = v18->f0x70_64;
                v20 = (void *)(((uint64_t)v18 + 31) & 0xfffffffffffffff0);
                if (v19 != 0) {
                    ((fn_t)v19)(v20);
                }
                if (v20 != NULL) {
                    v21 = local_108;
                    *(uint32_u *)v20 = v17;
                    *(uint64_u *)(((char *)(v20)) + 8) = v21;
                }
                v18->f0x60_64 = (uint64_t)sub_14303dfd0;
                v18->f0x68_64 = (uint64_t)sub_1408d04c0;
                v18->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v22 = (struct s_140a0a0c0_36 *)sub_1450da490(v16);
            if (v17 != 0x1ffff && (~v15 & v11->f0x30_32) == 0 && v12 != 0) {
                v23 = (void *)(v12 + v13 * v14);
                if ((*(uint8_t *)(((char *)(v23)) + 198) & 1) == 0) {
                    v24 = *(uint32_u *)(((char *)(v23)) + 656);
                    if (v24 != v22->f0x8d8_32) {
                        v22->f0x8d8_32 = v24;
                    }
                    v25 = *(uint8_t *)(((char *)(v23)) + 680);
                    if (v25 != v22->f0x8f0_8) {
                        v22->f0x8f0_8 = v25;
                    }
                }
            }
        }
    }
    v26 = (struct s_140a0a0c0_37 *)local_108;
    if (v26->f0x30_8 == 3) {
        if ((uint8_t)sub_14530eff0(v26, 25) == 0) {
            v27 = (struct s_140a0a0c0_42 *)sub_144f12500(*(uint32_u *)(local_108 + 156));
            if (v27 == NULL) goto L_b72;
        } else {
            if (__builtin_expect(!!(*(uint32_u *)local_100 > 8 || !(((uint32_t)432 >> ((uint32_t)*(uint64_u *)local_100 & 0x1f)) & 1)), 0)) {
                v27 = (struct s_140a0a0c0_42 *)sub_144f12500(*(uint32_u *)(local_108 + 156));
                if (v27 == NULL) goto L_b72;
                if ((uint8_t)sub_140754e70(((struct s_140754e20_0 *)(this->f0x150_64))) == 0) goto L_b68;
                v28 = (uint128_t)v27->f0x214_64 | 0x1008000000;
                v27->f0x214_64 = v28;
                v29 = (uint32_t)(v28 >> 32);
                v27->f0x218_32 = v29 | 0x20;
                goto L_b68;
            }
            v26 = (struct s_140a0a0c0_37 *)local_108;
            v27 = (struct s_140a0a0c0_42 *)sub_144f12500(v26->f0x9c_32);
            if (v27 == NULL) goto L_b73;
        }
        v30 = v27->f0x214_64;
        v27->f0x214_64 = (uint128_t)v30 | 0x40302000000;
        v31 = sub_140754e70(((struct s_140754e20_0 *)(this->f0x150_64)));
        v32 = (uint32_t)(v30 >> 32) | 0x413;
        v27->f0x218_32 = v32;
        v27->f0x214_32 = (uint32_t)v30 | 0xa000000;
        if ((uint8_t)v31 != 0) {
            v33 = v32;
            v27->f0x218_32 = v33 | 0x20;
        }
    L_b68:
        v26 = (struct s_140a0a0c0_37 *)local_108;
        if (*(uint32_u *)local_100 != 2 && *(uint32_u *)local_100 != 9) {
            if (*(uint32_u *)local_100 == 10) goto L_b14;
            v27->f0x217_8 = v27->f0x217_8 | 0x20;
        L_b72:
            v26 = (struct s_140a0a0c0_37 *)local_108;
            if (*(uint32_u *)local_100 == 10) goto L_b14;
        }
    L_b73:
        v34 = (struct s_1406b0800_0 *)sub_1450bcca0(v26->f0x9c_32);
        if (v34 != NULL) {
            v35 = (struct s_140a0a0c0_33 *)this->f0x150_64;
            v36 = (struct s_140a0a0c0_45 *)sub_1408fe800(this->f0x290_32, this->f0x2a8_8);
            if (((local_f4 > 0x1ffffff) | (v36 != NULL)) == 0) {
                v37 = (struct s_141b479f0_3 *)sub_1450fb340(this->f0x1c0_32);
                if (v37 == NULL) {
                    v36 = NULL;
                } else {
                    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)local_90))->ctor();
                    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_f0[40] = 0;
                    *(ptr_u *)local_f0 = (void *)&g_1462f9ce8;
                    *(uint32_u *)&local_f0[64] = 0;
                    *(uint128_u *)&local_f0[48] = 0;
                    *(uint128_u *)&local_f0[72] = 0;
                    *(uint8_t *)&local_f0[88] = 255;
                    v38 = this->f0x1f0_32;
                    if ((uint32_t)sub_141b479f0(((struct s_14038f2e0_39 *)(local_f0)), ((struct s_14038f2e0_39 *)(&g_14aaf4008)), v38, v37, local_108, ((uint64_t)(v35)), ((uint64_t)(local_90)), (v38 == 0) | this->f0x248_8, 0) == 0) {
                        v36 = NULL;
                    } else {
                        v36 = (struct s_140a0a0c0_45 *)sub_1408fe800(*(uint32_u *)&local_f0[64], *(uint8_t *)&local_f0[88]);
                    }
                    sub_1409edeb0(((struct class_146506700 *)(local_90)));
                }
            }
            if (v36 == NULL) {
                v39 = 0;
            } else {
                v39 = v36->f0xc4_32;
            }
            if (v35 == NULL) {
                v26 = (struct s_140a0a0c0_37 *)local_108;
                if ((uint8_t)sub_144e71090(v26->f0x9c_32) != 0) {
                    v40 = 53;
                    v41 = 0xe1642d7;
                    sub_1406b0800(v34, v39 != 0 ? v39 : v41, v40);
                    v26 = (struct s_140a0a0c0_37 *)local_108;
                }
            } else if ((int8_t)v35->f0xc6_8 < 0) {
                v42 = 53;
                v43 = 0xe1642d7;
                sub_1406b0800(v34, v39 != 0 ? v39 : v43, v42);
                v26 = (struct s_140a0a0c0_37 *)local_108;
            } else if ((uint8_t)sub_144e71090(*(uint32_u *)(local_108 + 156)) != 0) {
                v44 = 53;
                v45 = 0xe1642d7;
                sub_1406b0800(v34, v39 != 0 ? v39 : v45, v44);
                v26 = (struct s_140a0a0c0_37 *)local_108;
            } else if (v35->f0x10_32 != 1) {
                v26 = (struct s_140a0a0c0_37 *)local_108;
            } else {
                v46 = 54;
                v47 = 0x89d0343a;
                sub_1406b0800(v34, v39 != 0 ? v39 : v47, v46);
                v26 = (struct s_140a0a0c0_37 *)local_108;
            }
        }
    }
L_b14:
    v48 = (struct s_140a0a0c0_38 *)sub_140a0aa60(v26->f0x9c_32);
    if (__builtin_expect(!!(v48 != NULL), 0)) {
        v49 = v48->f0x180_32;
        if ((int16_t)v49 >= 0) {
            v50 = (struct s_140a0a0c0_39 *)this->f0x318_64;
            if (v50 != NULL) {
                if ((uint8_t)sub_144da28f0(v50->f0x9c_32) != 0) {
                    v48->f0x180_32 = v49 | 0x8000;
                    if ((v48->f0x198_64 | v48->f0x188_64) != 0) {
                        ((fn_t)v48->f0x1a0_64)(((char *)((void *)v48)) + 392, 15, v48);
                    }
                }
            }
        }
    }
    v51 = this->f0x150_64;
    sub_140a0aad0(this, v26, v51);
    sub_140a0b1b0(this, v26, v51);
    v52 = *(uint64_u *)local_100;
    v53 = (uint8_t)sub_140392ba0((uint32_t)v52);
    if (v53 != 0) {
        v54 = (struct s_140a0ae50_0 *)sub_140a0aa10(v26);
        sub_140a0afd0(this, v26, v54);
    }
    if ((uint8_t)sub_140a0aa40() != 0) {
        v55 = this->f0x7f0_64;
        if (!((v55 >> 37) & 1)) {
            this->f0x7f0_64 = v55 | 0x2000000000;
        }
    }
    v56 = (uint32_t)v52 == 7;
    if (((v53 ^ 1) | v56) == 0) {
        v57 = (struct s_140a0ae50_0 *)sub_1452c9e40(v26);
        if (v57 == NULL) {
            v58 = 0;
        } else {
            v58 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_140a0ade0(v57) & 0xfffffffe) == 2);
        }
    } else {
        v58 = (__clobbered_rdx & 0xffffffffffffff00) | v56;
    }
    v59 = sub_140a0abc0(this, v58);
    v60 = this->f0x7f0_64;
    if (__builtin_expect(!!((uint8_t)v59 != 0), 0)) {
        if (!((v60 >> 38) & 1)) {
            v60 = v60 | 0x4000000000;
            this->f0x7f0_64 = v60;
        }
        v26 = (struct s_140a0a0c0_37 *)local_108;
        v52 = *(uint64_u *)local_100;
    }
    if ((v60 >> 23) & 1) {
        this->f0x7f0_64 = v60 & 0xffffffffff7fffff;
    }
    v61 = (struct s_140a0aa20_0 *)sub_144e258f0(v26);
    if (v61 != NULL) {
        v62 = v52 - 3;
        if (v62 <= 12) {
            if (((uint32_t)4131 >> (v62 & 0x1f)) & 1) {
                v63 = (uint32_t)4095 >> ((uint8_t)v62 & 0x1f);
                sub_140a0aa20(v61, v63 & 1);
                goto L_b30;
            }
        }
        if ((uint32_t)v52 != (uint32_t)((int32_t)this->f0xd0_32 >> 25)) {
            v64 = 0;
            sub_140a0aa20(v61, v64 & 1);
        }
    }
L_b30:
    this->f0x50c_64 = 0xf00000000;
    sub_140a0ab20(this);
    v65 = this->f0x7f0_64;
    if (!((v65 >> 53) & 1)) {
        return 0;
    }
    if ((uint8_t)sub_140392ba0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)) == 0) {
        this->f0x7f0_64 = v65 & 0xffdfffffffffffff;
        v66 = 0;
    } else {
        v67 = (struct s_140a0a0c0_32 *)this->f0x10_64;
        v68 = (struct s_140a0a0c0_43 *)sub_144fe47a0(v67);
        if (__builtin_expect(!!(((v68 == NULL) | (v67 == NULL)) != 0), 0)) {
            return 0;
        }
        if ((this->f0x9ac_8 & 1) != 0) {
            v69 = (struct s_140a0a0c0_47 *)sub_144d9fa40(v67->f0x9c_32);
            if (v69 != NULL) {
                v69->f0x42c_32 = *(uint32_u *)&g_14abbef44;
                v70 = v69->f0x430_32;
                v71 = *(uint32_u *)&g_14ab5d014;
                *(uint8_t *)&local_f0[8] = 2;
                *(uint64_u *)local_f0 = v70 != v71;
                v72 = v69->f0x190_32;
                if (v72 != 0) {
                    v73 = 0;
                    do {
                        if (__builtin_expect(!!((*(uint8_t *)(((char *)((void *)v69)) + (v73 << 2) + 446) & 1) != 0), 0)) {
                            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v69)) + (v73 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                        }
                        v73 = v73 + 1;
                    } while (v72 != v73);
                }
            }
            v74 = (struct s_140a0a0c0_48 *)sub_144d9fa40(v68->f0x9c_32);
            if (v74 != NULL) {
                v74->f0x42c_32 = *(uint32_u *)&g_14abbef44;
                v75 = v74->f0x430_32;
                v76 = *(uint32_u *)&g_14ab5d014;
                *(uint8_t *)&local_f0[8] = 2;
                *(uint64_u *)local_f0 = v75 != v76;
                v77 = v74->f0x190_32;
                if (v77 != 0) {
                    v78 = 0;
                    do {
                        if ((*(uint8_t *)(((char *)((void *)v74)) + (v78 << 2) + 446) & 1) != 0) {
                            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v74)) + (v78 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                        }
                        v78 = v78 + 1;
                    } while (v77 != v78);
                }
            }
            v79 = this->f0x9a8_64;
            if ((v79 & 0x100000000) != 0) {
                this->f0x9a8_64 = v79 & 0xfffffffeffffffff;
            }
        }
        sub_142b4d170(v67);
        sub_1414b6bb0(v67);
        v66 = 0;
    }
    return v66;
}

uint64_t sub_140a0aa10(struct s_144fe47a0_0 *a1)
{
    return sub_140a0ab90(a1);
}

int8_t sub_140a0aa20(struct s_140a0aa20_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1b8_8 & 0xcf;
    a1->f0x1b8_8 = (a2 << 4) | v1 | 0x20;
    return v1;
}

int8_t sub_140a0aa40(void)
{
    struct s_140a0aa40_32 *v1;

    v1 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    return sub_14014c9a0(v1->f0xe94_32, ((void *)(v1->f0xe98_64)), 0x5754465b);
}

void *sub_140a0aa60(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf40a + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void sub_140a0aad0(struct class_1463ba0c0 *a1, struct s_140a0aef0_1 *a2, uint64_t a3)
{
    uint8_t local_58[72];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((uint8_t)sub_140a0aef0(a1, a2) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a2);
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5754465b, ((struct s_1404e9720_34 *)(local_58)));
        }
    }
    return;
}

int32_t sub_140a0ab20(struct class_1463ba0c0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (__builtin_expect(!!(a1->f0x988_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x988_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 2440);
        }
        a1->f0x988_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    return sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 2288)));
}

uint64_t sub_140a0ab90(struct s_144fe47a0_0 *a1)
{
    struct s_140a0ae50_0 *v1;

    v1 = (struct s_140a0ae50_0 *)sub_144fe4780(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_140a0ae50(v1, 2) == 1), 0)) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

int8_t sub_140a0abc0(struct class_1463ba0c0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1->f0x76c_32 == 0) {
            return 0;
        }
        v1 = ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1896)))));
    } else {
        v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v2 != 2 && v2 != 9) goto L_b4;
        v1 = sub_140a0ac40(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    }
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return 0;
    }
L_b4:
    sub_144da3570(((struct class_14670d520 *)(local_20)));
    v3 = sub_144da3550(*(uint64_u *)&local_20[8]);
    return ~(uint8_t)v3 & (uint8_t)(((uint32_t)a1->f0x7f0_64 & 0x40) >> 6);
}

int8_t sub_140a0ac40(struct s_140a0ac60_0 *a1)
{
    bool v1;

    v1 = sub_140a0ac60(a1) == 0;
    return v1;
}

uint64_t sub_140a0ac60(struct s_140a0ac60_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140380320(a1->f0x9c_32)));
}

int32_t sub_140a0ac80(struct s_140a0ac80_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x7c_32 = 0x1ffff;
    a1->f0x60_32 = 0;
    a1->f0x8a_8 = a1->f0x8a_8 & 0xfc;
    a1->f0x88_16 = 0;
    a1->f0x74_64 = 91;
    v3 = sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 16)));
    a1->f0x68_64 = 0x1ffff;
    a1->f0x70_32 = 0;
    a1->f0x84_32 = 0;
    return v3;
}

int32_t sub_140a0ad50(struct s_140a0ad50_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140a0ad50_32 *v3;

    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = v1;
        } else {
            v5 = v1 >> 22;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v6 >> 17) & 0x3ff) != v5) {
                v4 = v5;
            } else {
                v7 = v3->f0x30_32;
                if ((v6 & v7) != v7 || v3->f0x0_64 == 0) {
                    v4 = v7;
                } else {
                    a1->f0x40_32 = 0x1ffff;
                    v4 = v7;
                }
            }
        }
    } else {
        v4 = v1;
    }
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 255;
    return v4;
}

int32_t sub_140a0ade0(struct s_140a0ae50_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)sub_140a0ae50(a1, 1) == 1), 1)) {
        return 1;
    }
    if ((uint32_t)sub_140a0ae50(a1, 2) == 1) {
        v1 = 2;
    } else if ((uint32_t)sub_140a0ae50(a1, 3) == 1) {
        v1 = 3;
    } else if ((uint32_t)sub_140a0ae50(a1, 4) == 1) {
        v1 = 4;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_140a0ae50(struct s_140a0ae50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2, v3;

    if ((uint8_t)sub_144f662d0(a1) != 0) {
        v1 = 185;
    } else {
        v2 = a1->f0x30_8;
        if (__builtin_expect(!!(a2 == 3), 0)) {
            if (v2 != 2) {
                return 5;
            }
        } else {
            if (__builtin_expect(!!(v2 != 3), 0)) {
                return 186;
            }
            if (__builtin_expect(!!(a2 != 1), 0)) {
                if (__builtin_expect(!!(a2 != 2), 0)) {
                    if (a2 != 4) {
                        return 1;
                    }
                    v3 = (uint8_t)sub_144e72530(a1->f0x9c_32);
                    v1 = 6;
                } else {
                    v3 = (uint8_t)sub_144ed25d0(a1->f0x9c_32);
                    v1 = 4;
                }
                if (v3 == 0) {
                    return v1;
                }
            } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
                return 3;
            }
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_140a0aef0(struct class_1463ba0c0 *a1, struct s_140a0aef0_1 *a2)
{
    uint32_t v1, v3;
    struct s_140a0aef0_32 *v2;
    uint64_t v4;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2->f0x30_8 != 3), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140f64a00(v1, 16) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_140a0aef0_32 *)a1->f0x150_64;
    if (v2 == NULL || v2->f0x10_32 == 1) {
        return 0;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 > 9) {
        return 0;
    }
    if (!(((uint32_t)956 >> (v3 & 0x1f)) & 1)) {
        return 0;
    }
    if ((a1->f0x7f4_8 & 0x60) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144da3570)(local_20, 188);
        v4 = sub_144da3550(*(uint64_u *)&local_20[8]);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}

int8_t sub_140a0af80(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140392ba0(a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return 0;
    }
    if (a2 > 8) {
        return 1;
    }
    if (((uint32_t)432 >> (a2 & 0x1f)) & 1) {
        return 0;
    }
    if (a2 == 0) {
        v1 = ((uint64_t)(sub_1450fb340(a1)));
        if (v1 != 0) {
            return 0;
        }
    } else {
        v1 = 432;
    }
    return 1;
}

void sub_140a0afd0(struct class_1463ba0c0 *a1, struct s_140a0afd0_1 *a2, struct s_140a0ae50_0 *a3)
{
    struct s_140a0afd0_32 *v1;

    v1 = (struct s_140a0afd0_32 *)sub_140a0b030(a1->f0x290_32, a1->f0x2a8_8, a2->f0x30_8, a3);
    if (v1 == NULL || a2->f0x30_8 != 3 || (a1->f0x7f1_8 & 1) != 0 || v1->f0x10_64 != (uint64_t)a2) {
        return;
    }
    VCALL(v1, 5)(v1, a2); return;
}

uint64_t sub_140a0b030(uint32_t a1, uint8_t a2, uint8_t a3, struct s_140a0ae50_0 *a4)
{
    struct s_140ac85c0_0 *v1;

    if (__builtin_expect(!!(((a3 == 3) & (a4 != NULL)) == 1), 0)) {
        if ((uint32_t)sub_140a0ade0(a4) == 2) {
            v1 = (struct s_140ac85c0_0 *)sub_1408fe800(a1, a2);
            if ((uint8_t)sub_140ac85c0(v1) != 0) {
                return sub_14303e080(3, a4);
            }
        }
    }
    return 0;
}

int32_t sub_140a0b0a0(struct class_1463ba0c0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_140a0b0a0_32 *v2;
    struct s_140a0b0a0_33 *v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!((a1->f0x7f3_8 & 1) != 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140a0b0a0_32 *)a1->f0x10_64;
        if (v2 == NULL || (v2->f0xe8_32 & 0x380000) == 0x180000) {
            return 0;
        }
        v3 = (struct s_140a0b0a0_33 *)a1->f0x150_64;
        v4 = sub_14530eff0(v2, 16);
        v5 = (rbx & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v4 == 0 && (v3 == NULL || (v3->f0xc6_8 & 2) == 0)), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_14530eff0(v2, 17) == 0), 1)) {
                return 0;
            }
            v5 = 0;
        }
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if ((uint8_t)sub_140a0af80(a1->f0x1c0_32, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) == 0) {
                return 0;
            }
        }
        if ((uint8_t)v5 != 0) {
            sub_140a0b590(v2);
            v6 = a1->f0x7f0_64;
            v1 = (v5 & 0xffffffffffffff00) | 1;
            if ((v6 >> 24) & 1) {
                return v1;
            }
            a1->f0x7f0_64 = v6 | 0x1000000;
            return v1;
        }
        sub_141215fe0(((struct class_1462e68f0 *)(v2)), 2);
        if (v2->f0x30_8 == 4) {
            sub_1415267d0(v2->f0x9c_32, 13, *(uint32_u *)&g_149e43f74);
        }
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140a0b1b0(struct class_1463ba0c0 *a1, struct s_140a0b1b0_1 *a2, uint64_t a3)
{
    struct s_140a0b1b0_33 *v1;
    struct s_140a0b1b0_35 *v2;
    float v3, v4, v5, v7, v8;
    bool v6;
    uint32_t local_68;

    if (a3 != 0) {
        if ((uint8_t)sub_140a0b460(a1, a2) != 0) {
            v1 = (struct s_140a0b1b0_33 *)sub_143032410(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            v2 = (struct s_140a0b1b0_35 *)sub_140a0b400(a1);
            if ((uint8_t)(uint64_t)v2 == 0) {
                if (v1 == NULL || a2->f0x30_8 != 3) {
                    return (uint64_t)v2;
                }
                v2 = (struct s_140a0b1b0_35 *)sub_144da28f0(a2->f0x9c_32);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    return (uint64_t)v2;
                }
                sub_145224aa0(((struct s_1400ff690_0 *)(&local_68)), a2);
                v2 = (struct s_140a0b1b0_35 *)sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x50ae2837, ((struct s_1404e9720_34 *)(&local_68)));
                return (uint64_t)v2;
            }
            local_68 = 0;
            if ((uint8_t)sub_14303e0f0(a1, &local_68) == 0) {
                v2 = (struct s_140a0b1b0_35 *)sub_14303e1a0(a1->f0xd0_32, a1->f0x9a8_64);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 1)) {
                    v2 = (struct s_140a0b1b0_35 *)sub_14303d4a0(a1);
                }
                a1->f0x3b4_32 = 0;
                return (uint64_t)v2;
            }
            v3 = f32_min_x86(a1->f0x8d4_f32, as_f32(local_68));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4 = f32_max_x86(v3 - v2->f0x12a0_f32, 0.0f);
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                v5 = 1.0f;
            } else {
                v5 = v1->f0x8_f32;
            }
            if (v5 > v4) {
                a1->f0x3b4_32 = 0x3c23d70a;
            }
            v6 = f32_unordered(v4, 0.0f);
            if (f32_lessgreater(v4, 0.0f) || v6) {
                v7 = v4;
                a1->f0x8d4_f32 = v7;
                return (uint64_t)v2;
            }
            a1->f0x3b4_32 = 0x3c23d70a;
            v2 = (struct s_140a0b1b0_35 *)a1->f0x7f0_64;
            if (((uint8_t)(uint64_t)v2 & 0x40) != 0) {
                v7 = v4;
                a1->f0x8d4_f32 = v7;
                return (uint64_t)v2;
            }
            v2 = (struct s_140a0b1b0_35 *)((uint64_t)v2 | 0x40);
            a1->f0x7f0_64 = (uint64_t)v2;
            v7 = v4;
            a1->f0x8d4_f32 = v7;
            return (uint64_t)v2;
        }
    }
    a1->f0x3b4_32 = 0;
    v2 = (struct s_140a0b1b0_35 *)sub_140a0b400(a1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    local_68 = 0;
    if ((uint8_t)sub_14303e0f0(a1, &local_68) == 0) {
        v2 = (struct s_140a0b1b0_35 *)sub_14303e1a0(a1->f0xd0_32, a1->f0x9a8_64);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_140a0b1b0_35 *)sub_14303d4a0(a1);
        return (uint64_t)v2;
    }
    v8 = f32_min_x86(a1->f0x8d4_f32, as_f32(local_68));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v7 = f32_max_x86(v8 - v2->f0x12a0_f32, 0.0f);
    a1->f0x8d4_f32 = v7;
    return (uint64_t)v2;
}

int8_t sub_140a0b400(struct class_1463ba0c0 *a1)
{
    struct s_140a0b400_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_149090019 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140a0b400_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x9a9_8 & 0x40) != 0), 1)) {
        if (__builtin_expect(!!(a1->f0x8d4_f32 >= 0.0f), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((int8_t)v1->f0xc6_8 < 0), 0)) {
        v2 = sub_1430382f0(((struct s_140a0b1b0_0 *)(a1)));
        return (uint8_t)v2 ^ 1;
    }
    return 0;
}

uint64_t sub_140a0b460(struct class_1463ba0c0 *a1, struct s_140a0b460_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_140a0b460_32 *v3;
    struct s_140a0b460_33 *v4;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a2->f0x30_8 != 3), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_140f64a00(v2, 15) != 0 || (a1->f0x7f4_8 & 0x60) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_140a0b460_32 *)sub_144ef6110(v2);
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (v3 != NULL) {
        if (sub_144f81f90(v3->f0x128_32) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    if ((a1->f0x7f0_8 & 0x40) == 0) {
        if ((uint8_t)sub_140a0b400(a1) == 0) {
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    if ((uint8_t)sub_143039400(((struct s_140754e20_0 *)(a1->f0x150_64))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_144da3570(((struct class_14670d520 *)(local_28)));
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_140a0b460_33 *)sub_144db7b80(a2->f0x9c_32);
    if (v4 != NULL) {
        if ((v4->f0x14_8 & 0x20) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((uint32_t)sub_140263e90(a2) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v5 = a1->f0xd0_32;
    if ((v5 & 0x1ec0000) == 0xc0000) {
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((int8_t)a1->f0x7f0_8 > -1);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = (int32_t)(v5 << 7) >> 25;
    if (v6 <= 9) {
        v1 = (uint32_t)820 >> ((uint8_t)v6 & 0x1f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
