#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/network/network_141b3dfc0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/system/system_141d6e4e0.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/audio/audio_1430bffd0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1451a5aa0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/script/script_145d27c10.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

uint64_t class_1464c9a70::vf50(void *a2)
{
    uint32_t v1, v7, v12, v16, v19, v21, v22, v24, v27;
    struct s_1436fa9c0_32 *v2, *v15;
    struct s_1436fa9c0_33 *v3;
    int32_t v4, v17;
    uint64_t v5, v11, v23;
    struct s_14134c740_0 *v6;
    struct s_1436fa9c0_34 *v8;
    struct s_1436fa9c0_35 *v9;
    struct s_1436fa9c0_36 *v10;
    struct s_1436fa9c0_37 *v13;
    struct s_1436fa9c0_38 *v14;
    uint8_t v18;
    bool v20;
    struct s_140d302c0_0 *v25;
    void *v26;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = this->f0x9a4_32;
    if (v1 != 0) {
        if ((uint8_t)sub_1400fce80(v1) != 0) {
            return 35;
        }
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v3 = (struct s_1436fa9c0_33 *)sub_144da10f0(v2->f0x9c_32);
    if (v3 != NULL && (v3->f0x3c5_8 & 8) != 0) {
        v4 = v3->f0x3b8_32;
        if (v4 >= 1) {
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0x16b0000) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) goto L_b4;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 363) != 0) {
                return 65;
            }
        }
    }
L_b4:
    v6 = (struct s_14134c740_0 *)sub_144f661b0(v2, 1);
    if (v6 != NULL) {
        if ((uint8_t)sub_14134c740(v6, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) == 0) {
            return 65;
        }
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    }
    if (sub_1430bffd0(v2) != 0) {
        return 566;
    }
    v7 = v2->f0x9c_32;
    v8 = (struct s_1436fa9c0_34 *)sub_144d9f7c0(v7);
    if (v8 != NULL) {
        if ((uint8_t)sub_144f14c70(v8->f0x14_32, 2) != 0) {
            return 81;
        }
    }
    v9 = (struct s_1436fa9c0_35 *)sub_144e23bb0(v7);
    if (v9 != NULL) {
        if ((v9->f0x10_8 & 3) != 0) {
            return 559;
        }
    }
    v10 = (struct s_1436fa9c0_36 *)sub_1436fba20(this);
    if (v10 != NULL) {
        v11 = VCALL(v10, 26)(v10, this);
        if ((uint32_t)v11 != 1) {
            return v11;
        }
        v12 = this->f0x24_32;
        if (v12 == 0x1adf5469 || v12 == 0x8ce3527f) {
            v13 = (struct s_1436fa9c0_37 *)VCALL(v10, 71)(v10);
            if (v13 != NULL) {
                v14 = (struct s_1436fa9c0_38 *)v10->f0x10_64;
                if (v14 != NULL) {
                    if ((v14->f0x216_8 & 0x20) == 0) {
                        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
                        if ((uint8_t)sub_141147dc0(v15->f0xa0_32, v15->f0xa4_32, v13->f0xa0_32, v13->f0xa4_32) == 0) {
                            return 276;
                        }
                    }
                    if ((v14->f0x220_8 & 4) == 0) {
                        if ((uint8_t)sub_1414087e0(((void *)(v14->f0xf0_64)), v14->f0xf8_16, ((void *)(*(uint64_u *)a2)), 0) == 0) {
                            return 974;
                        }
                    }
                }
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 60))(v10)   != 0) {
            v11 = VCALL(v10, 62)(v10);
            if ((uint32_t)v11 != 1) {
                return v11;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 61))(v10)   == 0) {
                VCALL(v10, 73)(v10, local_48);
                v16 = *(uint32_u *)local_48;
                if (v16 == 0) {
                    return 410;
                }
                if ((uint8_t)sub_142de6770(v16, ((void *)(*(uint64_u *)a2)))   == 0) {
                    return 391;
                }
            }
        }
        v17 = this->f0x24_32;
        if (v17 > -334633577) {
            if (v17 != -334633576) {
                if (v17 == 450843753) {
                    if ((uint8_t)sub_140b2a430(*(uint32_u *)(*(uint64_u *)a2 + 156), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
                        return 317;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 11)   == 0 || v10->f0x11c_32 != 0) {
                        v18 = (uint8_t)sub_1436fc080(a2, ((struct s_1401b13b0_0 *)(v10->f0x10_64)));
                        v11 = 488;
                        goto L_b59;
                    }
                    return 412;
                }
                if (v17 != -212202364) goto L_b60;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 4)   == 0) goto L_b60;
            v19 = this->f0x990_32;
            if (v19 == 0xa6dad20a) {
                v20 = (uint8_t)sub_142de8600(((void *)(v10->f0xe8_64)), v10->f0xf0_16) == 0;
                v21 = 265;
                v22 = 1;
                return v20 ? v21 : v22;
            }
            if (v19 != 0x798dd064) goto L_b60;
            v20 = (uint8_t)sub_142de8600(((void *)(v10->f0xe8_64)), v10->f0xf0_16) == 0;
            v21 = 1;
            v22 = 265;
            return v20 ? v21 : v22;
        }
        if (v17 == -1931259265) {
            if ((uint8_t)sub_140b2a430(*(uint32_u *)(*(uint64_u *)a2 + 156), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
                return 317;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 11)   == 0 || v10->f0x11c_32 != 0) {
                sub_1436fba30(this, ((struct s_140196350_32 *)(local_48)), a2, v10);
                return *(uint32_u *)local_48;
            }
            return 412;
        }
        if (v17 == -1007541622) {
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_48, *(uint16_u *)&g_14ab7a3f0, *(uint8_t *)&g_14ab7a3f2);
            v23 = sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_48)));
            if (*(uint8_t *)(v23 + 69) != 1) {
                return 20;
            }
            if ((*(uint8_t *)(v23 + 70) & 1) == 0) goto L_b60;
            return 20;
        }
        if (v17 == -775665970) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 4)   == 0) goto L_b60;
            v18 = (uint8_t)sub_142de83e0(((void *)(v10->f0xe8_64)), v10->f0xf0_16);
            v11 = 265;
        L_b59:
            if (v18 != 0) {
                return v11;
            }
        }
    L_b60:
        v24 = this->f0x998_32;
        if (v24 != 0) {
            v25 = (struct s_140d302c0_0 *)sub_1450ab0d0(*(uint32_u *)(*(uint64_u *)a2 + 156));
            if (v25 == NULL) {
                return 271;
            }
            if (sub_140d302c0(v25, v24, &g_14abb6900, 0xa1212100) == 0) {
                return 271;
            }
        }
    }
    if (this->f0xb70_f32 > 0.0f) {
        v26 = ((char *)((void *)this)) + 48;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v26))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v26)), local_48);
            v27 = this->f0xb70_32;
            local_38 = *(uint128_t *)local_48;
            if (sub_1454c6c90(&local_38, 0, v27, 1) != 0) {
                return 415;
            }
        }
    }
    return 1;
}

uint64_t class_1464c9a70::vf63(struct s_1400016d0_33 *a2)
{
    struct s_141318fa0_1 *v1;
    uint32_t v2, v15, v19, v20, v22, v24;
    struct s_1436faf00_32 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_145c32e00_0 *v5;
    int32_t v6;
    uint64_t v7, v10, v11, v12, v13, v16, v21, v23;
    struct s_145d985d0_0 *v8;
    struct s_1436faf00_35 *v9;
    bool v14;
    void *v17;
    struct s_1436faf00_36 *v18;
    uint64_t local_28;

    if (this->f0xb6a_8 == 1 || this->f0xb6b_8 == 1) {
        local_28 = 0;
        sub_14522cfa0(a2, &local_28, 1);
        v1 = (struct s_141318fa0_1 *)local_28;
        if (v1 != NULL) {
            sub_141318fa0(a2, v1, 0, 0, 0, 0);
        }
    }
    v2 = this->f0x24_32;
    if (v2 == 0x1adf5469 || v2 == 0x8ce3527f) {
        v3 = (struct s_1436faf00_32 *)sub_144da10f0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
            v5 = (struct s_145c32e00_0 *)sub_141aadbe0(v4);
            if (v5 == NULL) {
                if ((v3->f0x3c2_8 & 1) != 0) {
                    v6 = v3->f0x3b8_32;
                    if (v6 >= 1) {
                        v7 = 0;
                        for (;;) {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v7 << 2) + 850) << 16 == 0x100000) break;
                            v7 = v7 + 1;
                            if ((uint64_t)v6 == v7) goto L_b17;
                        }
                        v8 = (struct s_145d985d0_0 *)sub_144eb7510(v4, 16);
                        if (v8 != NULL) {
                            if (this->f0xad0_64 == 0) {
                                v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v10 = v9->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v10 == 0x1fffe) break;
                                    v11 = (uint64_t)(uint32_t)v10 << 2;
                                    v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                                    v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                                    v14 = v10 == v13;
                                    if (v10 == v13) {
                                        v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                                        v16 = v9->f0x28_64 + v11;
                                        *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                                        v17 = (void *)v9->f0x0_64;
                                        if (v17 == NULL) break;
                                        v18 = ((struct class_1463ca1c0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                                        if (v9->f0x18_64 != 0) {
                                            sub_14004c030(v9, v18);
                                        }
                                        ((struct class_146660100 *)((struct class_146660100 *)v18))->ctor(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2480)));
                                        v19 = v18->f0x130_32 | 1;
                                        v18->f0x130_32 = v19;
                                        *(uint32_u *)(((char *)((void *)v18)) + 2264) = 0x9e886003;
                                        v20 = v19;
                                        goto L_b37;
                                    }
                                    v10 = v14 ? v10 : v13;
                                }
                                __trap("bp");
                            }
                            v18 = (struct s_1436faf00_36 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2480)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2768)), 1);
                            v20 = v18->f0x130_32;
                        L_b37:
                            v18->f0x130_32 = v20 | 0x4000000;
                            sub_145d985d0(v8, v18);
                        }
                    }
                }
            } else if (this->f0xad0_64 != 0) {
                sub_145c32e00(v5, a2, ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2768)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2480)), 1, 0);
            }
        }
    }
L_b17:
    v21 = this->vt->vf23(this);
    if ((uint8_t)v21 == 0) {
        v21 = sub_1436fba20(this);
        if (v21 != 0) {
            v22 = this->f0x990_32;
            if (v22 == 0) {
                v23 = v21;
            } else {
                v23 = VCALL(v21, 33)(v21, a2, v22);
            }
            v24 = this->f0x994_32;
            if (v24 == 0) {
                v21 = v23;
            } else {
                v21 = VCALL(v21, 33)(v21, a2, v24);
            }
        }
    }
    if (this->f0x24_32 == 0xc3f2228a) {
        v21 = ((uint64_t)(sub_144da6540(a2->f0x9c_32)));
        if (v21 != 0) {
            v21 = *(uint64_u *)(v21 + 4224);
            if (v21 != 0) {
                *(uint8_t *)(v21 + 258) = *(uint8_t *)(v21 + 258) | 1;
            }
        }
    }
    return v21;
}

uint64_t class_1464c9a70::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x1b1_8 = a2->f0x1b1_8 | 0x40;
    if (this->f0x28_32 == 3) {
        if (this->f0x99c_32 != 0) {
            a2->f0x168_8 = 1;
            a2->f0x1c0_32 = 1;
            v2 = this->f0x99c_32;
            a2->f0x1c4_32 = v2;
            v1 = v2;
        }
    }
    return v1;
}

int32_t class_1464c9a70::vf74(void *a2)
{
    struct s_1436fb200_33 *v1;
    uint64_t v2, v13, v19;
    uint32_t v3, v5;
    struct s_1436fb200_35 *v4;
    uint128_t v6, v7, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    struct s_14075f150_0 *v8;
    int32_t v9, v18;
    float v10, v12, v17, v44, v45;
    struct s_1436fb200_34 *v11;
    void *v14;
    struct s_14075f150_0 *v16;
    struct class_1462e6510 *v20;
    uint8_t local_228[48];
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[128];

    v1 = (struct s_1436fb200_33 *)sub_1436fba20(this);
    if (v1 == NULL) {
        return 1;
    }
    if (this->f0xb80_8 == 1) {
        if ((uint8_t)sub_1451a5aa0(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0) {
            return 290;
        }
    }
    v2 = ((uint64_t)(sub_140dafa30(v1->f0x28_32, v1->f0x64_32, 0)));
    if (v2 != 0) {
        if (v2 != *(uint64_u *)a2) {
            return 73;
        }
    }
    v3 = this->f0x9a0_32;
    if (v3 != 0) {
        v4 = (struct s_1436fb200_35 *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v4 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v5 = v3;
            } else {
                sub_1455db994();
                v5 = this->f0x9a0_32;
            }
            if ((uint8_t)sub_142964c90(v4->f0x2f0_32, v4->f0x2f4_32, v5) != 0) {
                return 34;
            }
        }
    }
    if (this->f0xb74_f32 > 0.0f) {
        VCALL(v1, 16)(v1, local_1e8);
        v6 = this->f0xb74_32;
        v7 = *(uint128_t *)local_1e8;
        v8 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_178 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        local_188 = v7;
        v9 = (uint32_t)sub_14075f150(v8, ((struct s_140005030_32 *)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(local_168)), 16);
        if (v9 >= 1) {
            v10 = *(float_u *)&local_1e8[8];
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            v12 = v10 + 2.0f;
            *(uint8_t *)&local_228[47] = this->f0xb80_8;
            v13 = 0;
            do {
                v14 = (void *)(*(uint64_u *)(*(uint64_u *)(local_228 + (v13 << 3) + 192) - 32) & 0xfffffffffffffff0);
                if (v14 == NULL) goto continue_1436fb405;
                v15 = *(uint128_t *)(((char *)(v14)) + 112);
                local_1b8 = v15;
                sub_144dc3790(&local_1b8, local_1f8);
                if (v10 > *(float_u *)&local_1f8[8]) goto continue_1436fb405;
                local_1c8 = v15;
                sub_144dc3790(&local_1c8, local_1f8);
                if (*(float_u *)&local_1f8[8] > v12 || v11 == v14) goto continue_1436fb405;
                if ((uint8_t)sub_1453d8230(*(uint32_u *)(((char *)(v14)) + 156)) != 0) goto continue_1436fb405;
                if ((*(uint8_t *)&local_228[47] & 1) == 0) {
                    if ((uint8_t)sub_145d27c10(v11, ((struct s_1400016d0_33 *)(v14))) != 0) goto continue_1436fb405;
                }
                return 220;
            continue_1436fb405:
                v13 = v13 + 1;
            } while ((uint32_t)v9 != v13);
        }
    }
    if (!(this->f0xb7c_f32 > 0.0f)) {
        return 1;
    }
    VCALL(v1, 16)(v1, local_1f8);
    v16 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    v17 = f32_max_x86(this->f0xb7c_f32, this->f0xb78_f32);
    local_1a8 = *(uint128_t *)local_1f8;
    local_198 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
    v18 = (uint32_t)sub_14075f150(v16, ((struct s_140005030_32 *)(&local_1a8)), ((uint64_t)(&local_198)), ((uint64_t)(local_168)), 16);
    if (v18 < 1) {
        return 1;
    }
    v19 = 0;
    for (;;) {
        v20 = (struct class_1462e6510 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_228 + (v19 << 3) + 192) - 1780));
        if (v20 == NULL) goto continue_b30;
        class_1462e6510__vf70(v20, local_1e8);
        v21 = *(uint128_t *)local_1e8;
        v22 = *(uint128_t *)&local_1e8[16];
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v21, v22)) & 7) != 0) goto continue_b30;
        v23 = *(uint128_t *)(((char *)((void *)v20)) + 80);
        v24 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        v25 = *(uint128_t *)local_1f8;
        v26 = *(uint128_t *)(((char *)((void *)v20)) + 64);
        v27 = *(uint128_t *)(((char *)((void *)v20)) + 96);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v24);
        v30 = v_fsub32x4(v25, v29);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v26), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v30, v23), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v30, v27), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
        v37 = v_fsub32x4(v22, v21);
        v38 = v_fmul32x4(v_fadd32x4(v22, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v39 = v_fmul32x4(v37, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = v_fmul32x4(v37, u128(0xbf000000bf000000, 0xbf000000bf000000));
        v41 = v_fsub32x4(v36, v_fadd32x4(v38, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v36, v38), v40), v39)));
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = this->f0xb78_f32;
        v45 = v44 * v44;
        if (v45 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) break;
        v46 = v_fsub32x4(v_fadd32x4(u128(0x40000000, 0x0), v25), v29);
        v47 = v_shuffle32x4(v_fmul32x4(v46, v26), 0, 0, 1, 2, 7);
        v48 = v_shuffle32x4(v_fmul32x4(v46, v27), 0, 0, 1, 2, 7);
        v49 = v_shuffle32x4(v_fmul32x4(v46, v23), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v47, v49, 0, 2, 4, 6), v_shuffle32x4(v47, v49, 1, 3, 5, 7));
        v52 = v_fsub32x4(v36, v_fadd32x4(v38, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7)), v38), v40), v39)));
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if (v45 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) break;
    continue_b30:
        v19 = v19 + 1;
        if ((uint32_t)v18 == v19) {
            return 1;
        }
    }
    return 945;
}

int32_t class_1464c9a70::vf78(void *a2)
{
    uint128_t v1, v2, v3;
    struct s_1436fb710_33 *v4;
    uint32_t v5, v6;
    struct s_1436fb710_34 *v7;
    struct s_1436fb710_35 *v8;
    struct s_1436fb710_32 *v9;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    sub_144dc3790(&local_48, local_58);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_38);
    v1 = v_fsub32x4(*(uint128_t *)local_58, local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 2.25f) {
        return 9;
    }
    v4 = (struct s_1436fb710_33 *)sub_1436fba20(this);
    if (v4 == NULL) {
        return 1;
    }
    v5 = this->f0x24_32;
    if (v5 != 0x1adf5469) {
        if (v5 == 0xc3f2228a) {
            return sub_1436d2e40(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), __noarg);
        }
        if (v5 != 0x8ce3527f) {
            return 1;
        }
    }
    v6 = this->f0xb6c_32;
    if (v6 != 0) {
        if ((uint32_t)sub_144dc06c0(v6) < 250) {
            return 25;
        }
    }
    if ((uint8_t)sub_140b2a430(*(uint32_u *)(*(uint64_u *)a2 + 156), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
        return 32;
    }
    v7 = (struct s_1436fb710_34 *)VCALL(v4, 71)(v4);
    if (v7 != NULL) {
        v8 = (struct s_1436fb710_35 *)v4->f0x10_64;
        if (v8 != NULL && (v8->f0x216_8 & 0x20) == 0) {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            if ((uint8_t)sub_141147dc0(v9->f0xa0_32, v9->f0xa4_32, v7->f0xa0_32, v7->f0xa4_32) == 0) {
                return 36;
            }
        }
    }
    sub_1436fba30(this, ((struct s_140196350_32 *)(local_58)), a2, v4);
    return *(uint32_u *)&local_58[4];
}

float class_1464c9a70::vf81()
{
    if (this->f0x24_32 == 0xc3f2228a) {
        return 0.05f;
    }
    return 0.0f;
}

uint64_t class_1464c9a70::vf106()
{
    uint64_t v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   == 0) {
        v1 = sub_1436fba20(this);
        if (v1 != 0) {
            return v1;
        }
    }
    return 0;
}

void *class_1464c9a70::vf108(void *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   == 0) {
        v1 = (void *)sub_1436fba20(this);
        if (v1 != NULL) {
            VCALL(v1, 23)(v1, a2);
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

void *class_1464c9a70::vf145(void *a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (void *)sub_1436fba20(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 21)(v1, &local_28);
        v2 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = v2;
    return a2;
}

void *class_1464c9a70::vf150(void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_1436fb980_32 *v3;
    struct s_140ae3e90_0 *v4;
    uint32_t local_24;

    if (this->f0xb60_32 != 0) {
        v1 = (void *)sub_1436fba20(this);
        if (v1 != NULL) {
            VCALL(v1, 73)(v1, &local_24);
            if ((uint8_t)sub_142de6770(local_24, ((void *)(*(uint64_u *)a3)))   != 0) {
                v2 = this->f0xb60_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    if (this->f0xb64_32 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = (struct s_1436fb980_32 *)sub_1436fba20(this);
    if (v3 != NULL) {
        v4 = (struct s_140ae3e90_0 *)v3->f0x10_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_140ae3e90(v4, 1) != 0) {
                v2 = this->f0xb64_32;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

uint64_t sub_1436fba20(struct class_1464c9a70 *a1)
{
    return ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 2432)))));
}

void sub_1436fba30(struct class_1464c9a70 *a1, struct s_1436fba30_1 *a2, void *a3, struct s_1436fba30_3 *a4)
{
    uint64_t v1, v6, v15, v21, v22, v24, v26, v32;
    struct s_1436fba30_33 *v2, *v41;
    uint32_t v3, v8, v9, v12, v13, v14, v17, v18, v19, v20, v23, v27, v28, v31, v35, v36, v46;
    struct s_1436fba30_34 *v4;
    void *v5, *v39;
    struct s_1452e2b10_0 *v7;
    struct s_1436fba30_35 *v10;
    struct s_1437b5720_1 *v11;
    struct s_1436fba30_40 *v16;
    struct s_1436fba30_36 *v25;
    struct s_1436fba30_37 *v29;
    struct s_1436fba30_39 *v30;
    struct s_1436fba30_41 *v33;
    struct s_140c2a420_2 *v34, *v37, *v38;
    uint8_t v40, v44;
    struct s_1450cb0e0_0 *v42;
    struct s_1450cb0e0_0 *v43;
    bool v45;
    uint32_t local_cf4;
    uint32_t local_cf0;
    uint32_t local_cec;
    uint8_t local_ce8[136];
    uint8_t local_c58[2232];
    uint8_t local_368[400];
    uint8_t local_1d8[408];

    if (a1->f0x24_32 == 0x1adf5469) {
        if ((uint8_t)sub_1436fc080(a3, ((struct s_1401b13b0_0 *)(a4->f0x10_64))) != 0) {
            v1 = 0x1a000001e8;
            a2->f0x0_64 = v1;
            return;
        }
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1436fc1b0(v3) == 0) {
        v1 = 0x180000007a;
        a2->f0x0_64 = v1;
        return;
    }
    v4 = (struct s_1436fba30_34 *)sub_144eda700(v3);
    if (v4 == NULL) {
        v1 = 0x170000004d;
        a2->f0x0_64 = v1;
        return;
    }
    sub_142de89c0(a4, ((struct class_1466e4b68 *)(local_c58)), v2);
    v5 = ((char *)((void *)a1)) + 2480;
    sub_14286b3a0(((struct s_1400028d0_0 *)(v5)), ((struct s_1400028d0_0 *)(local_c58)));
    *(ptr_u *)local_c58 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_c58[252] = 0;
    v6 = *(uint64_u *)&local_c58[256];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_c58[248] = 0;
    *(uint64_u *)&local_c58[256] = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c58[240]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)&local_c58[232]);
    }
    v8 = a1->f0xa10_32;
    if ((uint8_t)sub_14501bbd0(v8, a1->f0xa60_8) == 0) {
        v1 = 0x1500000021;
        a2->f0x0_64 = v1;
        return;
    }
    v9 = v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
            v11 = (struct s_1437b5720_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v9 * v10->f0x8_32 + v10->f0x0_64 : 0);
        }
    } else {
        v11 = NULL;
    }
    if ((uint32_t)sub_141811db0(((struct s_1400016d0_33 *)(*(uint64_u *)a3)), v11, 0) != 0) {
        v1 = 0x140000011b;
        a2->f0x0_64 = v1;
        return;
    }
    if (a1->f0x24_32 == 0x8ce3527f) {
        v14 = v4->f0xfb0_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v16 != NULL) {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                v18 = (v17 >> 17) & 0x3ff;
                if (v18 == v14 >> 22) {
                    v19 = v16->f0x30_32;
                    v20 = v17 & v19;
                    if (v20 == v19) {
                        v21 = v16->f0x0_64;
                        if (v21 != 0) {
                            v22 = v21 + (uint32_t)v15 * v16->f0x8_32;
                            if (v22 != VCALL(a4, 71)(a4, v19, v20, v18)) {
                                v1 = 0x160000011d;
                                a2->f0x0_64 = v1;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v23 = a1->f0xa10_32;
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 != 0x1ffff) {
        v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v27 = v25->f0x30_32;
            v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            v26 = (((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
        }
    } else {
        v26 = 0;
    }
    sub_1406d5720(local_c58, *(uint32_u *)(*(uint64_u *)a3 + 156), ((void *)(v26)));
    v29 = (struct s_1436fba30_37 *)sub_1404502a0(*(uint32_u *)local_c58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_cec = 2;
    if (v29 == NULL) {
        local_cf0 = 2;
        v31 = a1->f0xa10_32;
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 != 0x1ffff) {
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) {
                v34 = NULL;
                sub_140c2a090(((void *)(*(uint64_u *)a3)), v34, ((uint64_t)(&local_cf0)));
            } else {
                v35 = v33->f0x30_32;
                v36 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                v37 = (struct s_140c2a420_2 *)((((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v32 + v33->f0x0_64 : 0);
                sub_140c2a090(((void *)(*(uint64_u *)a3)), v37, ((uint64_t)(&local_cf0)));
            }
        } else {
            v38 = NULL;
            sub_140c2a090(((void *)(*(uint64_u *)a3)), v38, ((uint64_t)(&local_cf0)));
        }
    } else {
        sub_1404500b0(((void *)(v29->f0x0_64)), ((void *)(v29->f0x8_64)), ((char *)((void *)v4)) + 0x10c90, &local_cec, 0);
    }
    v39 = ((char *)((void *)v30)) + 5192;
    v40 = (a1->f0xad0_64 != 0) | a1->f0xb68_8;
    a1->f0xb68_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v39 == 0) {
        local_cf4 = 0;
    }
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_c58)), ((void *)(*(uint64_u *)a3)), ((struct s_1400028d0_0 *)(v5)), &local_cf4);
    *(uint32_u *)&local_c58[2216] = 309;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(((char *)((void *)a1)) + 2768)));
    sub_1406d5560(local_1d8, local_c58);
    sub_141db0e90(((struct s_1406d2d80_0 *)(local_1d8)), ((struct s_1437a3260_2 *)(((char *)((void *)a1)) + 2768)), 0x9e886003);
    if (a1->f0xad0_64 == 0) {
        v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        if ((uint8_t)sub_144f474a0(v41->f0x9c_32, 0) == 0) {
            if ((uint8_t)sub_1437b57c0(v41, ((struct s_1400028d0_0 *)(v5)), 10, 0, 309, 0, 1) != 0) {
                *(uint32_u *)&local_c58[2228] = *(uint32_u *)&local_c58[2228] | 0x301;
                sub_1406d5560(local_368, local_c58);
                *(uint128_t *)local_ce8 = 0;
                *(uint64_u *)&local_ce8[16] = 0;
                *(uint64_u *)&local_ce8[24] = 0x3f80000000000000;
                *(uint128_t *)&local_ce8[32] = 0;
                *(uint64_u *)&local_ce8[48] = 0x3f8000003f800000;
                *(uint64_u *)&local_ce8[56] = 0x3f8000003f800000;
                *(uint128_t *)&local_ce8[64] = 0;
                *(uint32_u *)&local_ce8[80] = 0x1ffff;
                *(uint64_u *)&local_ce8[84] = 0;
                *(uint16_u *)&local_ce8[92] = 255;
                *(uint8_t *)&local_ce8[94] = 0;
                *(uint64_u *)&local_ce8[96] = 0x1ffff00000000;
                *(uint64_u *)&local_ce8[104] = 0x1ffff;
                *(uint32_u *)&local_ce8[112] = 0;
                *(uint64_u *)&local_ce8[120] = 0x1ffff00000000;
                *(uint64_u *)&local_ce8[128] = 0;
                sub_140a0ac80(((struct s_140a0ac80_0 *)(local_ce8)));
                sub_141db0e90(((struct s_1406d2d80_0 *)(local_368)), ((struct s_1437a3260_2 *)(local_ce8)), 0x9e886003);
                v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_ce8));
                if (v42 != NULL) {
                    a1->f0xb68_8 = 1;
                }
                v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ce8[8]));
                if (v43 != NULL) {
                    sub_1450cb0e0(v43, &local_ce8[8]);
                    v42 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_ce8));
                }
                *(uint64_u *)&local_ce8[8] = 0;
                if (v42 != NULL) {
                    sub_1450cb0e0(v42, local_ce8);
                }
            }
        }
    }
    v44 = (a1->f0xad0_64 != 0) | a1->f0xb68_8;
    if (v40 != v44 && a1->f0x23c_32 != 0) {
        a1->f0xb6c_32 = *(uint32_u *)&g_14abbef40;
    }
    v45 = v44 != 0;
    v46 = v45 ? (uint32_t)1 : 19;
    a2->f0x0_32 = v45 ? (uint32_t)1 : 178;
    a2->f0x4_32 = v46;
    ((uint64_t (*)(FD_ANYARGS))sub_14101e4e0)(local_c58, (uint8_t)v46);
    return;
}

int32_t sub_1436fc080(void *a1, struct s_1436fc080_1 *a2)
{
    uint32_t v1, v9;
    struct s_1436fc080_33 *v2;
    struct s_1436fc080_34 *v3;
    struct s_1436fc080_35 *v4;
    struct s_1436fc080_36 *v5;
    struct s_1436fc080_37 *v6;
    struct s_1436fc080_38 *v7;
    int16_t v8;
    struct s_1436fc080_39 *v10;

    if (((a2 == NULL) | (uint8_t)sub_144efb370(*(uint32_u *)(*(uint64_u *)a1 + 156))) != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_140083270(a2->f0x18c_32) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1436fc080_33 *)sub_1408e7d50(a2->f0x184_32);
        if (v2 == NULL || (int32_t)v2->f0x204_32 <= 0) {
            if ((uint8_t)sub_141d6e4e0(a2, 0xffffffff, 1) == 0) {
                if ((uint8_t)sub_1406e5e60(((void *)(a2->f0xf0_64)), a2->f0xf8_16, ((void *)(*(uint64_u *)a1)), 0, 0) != 0) {
                    return 0;
                }
                v3 = (struct s_1436fc080_34 *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a1 + 156));
                if (v3 == NULL) {
                    v1 = 0;
                } else {
                    v4 = (struct s_1436fc080_35 *)v3->f0x88_64;
                    if (v4 == NULL) {
                        v1 = 1;
                    } else {
                        v5 = (struct s_1436fc080_36 *)v4->f0x20_64;
                        if (v5 == NULL) {
                            v1 = 1;
                        } else {
                            v6 = (struct s_1436fc080_37 *)v5->f0x28_64;
                            if (v6 == NULL) {
                                v1 = 1;
                            } else {
                                v7 = (struct s_1436fc080_38 *)v6->f0x10_64;
                                v8 = v7->f0x350_32;
                                if (v8 > -1) {
                                    v9 = v7->f0x34c_32;
                                    if ((v9 >> 29) & 1) {
                                        v1 = 1;
                                    } else {
                                        if (v6->f0x118_16 == 0) {
                                            if ((v9 >> 12) & 1) {
                                                return 1;
                                            }
                                            return 0;
                                        }
                                        v10 = ((struct s_1436fc080_39 *)(*(ptr_u *)v6->f0x110_64));
                                        if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                            if ((((uint8_t)v8 >> 5) & !((v9 >> 12) & 1)) != 0) {
                                                return 0;
                                            }
                                            return 1;
                                        }
                                        if ((v9 >> 12) & 1) {
                                            v1 = 1;
                                        } else {
                                            v1 = 0;
                                        }
                                    }
                                } else {
                                    v1 = 1;
                                }
                            }
                        }
                    }
                }
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1436fc1b0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1436fc1b0_32 *v1;
    uint32_t v2;
    struct s_1436fc1b0_33 *v3;

    v1 = (struct s_1436fc1b0_32 *)sub_144da10f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1436fc1b0_33 *)sub_1452dd690(((struct class_146628a10 *)(v1->f0x650_64)));
    if (v3 != NULL) {
        if (sub_1413397d0(v3->f0x1a0_32, v3->f0x1f0_8) == 0) {
            if ((uint8_t)sub_1413c4920(v3, 1, 1, 1) == 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
