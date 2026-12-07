#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/stats/stats_1414e9b80.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1463d64f0::vf1()
{
    uint64_t v1, v3, v5, v6;
    struct s_140066b50_0 *v2;
    struct s_141520710_33 *v4;
    uint8_t v7, v11, v12, v14;
    struct s_141520710_34 *v8;
    bool v9;
    uint32_t v10;
    uint128_t v13;
    float v15, v16;
    void *v17;
    uint32_t local_24;

    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
    sub_141520990(this);
    if (this->f0x40_8 == 0) {
        this->f0x42_8 = 0;
        this->f0x44_8 = 0;
    } else {
        v3 = sub_140066b50(v2, 0x9f7b50e0);
        v4 = (struct s_141520710_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
        v5 = sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32);
        if ((uint8_t)v3 != 0 || (uint8_t)v5 == 0) {
            local_24 = this->f0x3c_32;
            sub_14027f120(v2, 0x1493c1cd8, &local_24);
            v6 = sub_140d110c0(((struct s_1400016d0_33 *)(this->f0x10_64)), 1);
            v7 = 1;
            if ((uint8_t)v6 == 0) {
                if ((uint8_t)sub_140d110c0(((struct s_1400016d0_33 *)(this->f0x10_64)), 2) == 0) {
                    v7 = (uint8_t)sub_140d110c0(((struct s_1400016d0_33 *)(this->f0x10_64)), 3);
                }
            }
            v8 = (struct s_141520710_34 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
            v9 = (uint8_t)v3 == 0;
            if (v9) {
                if (v7 == 0) {
                    v10 = 0;
                    goto L_b10;
                }
                v11 = v8->f0x40_8;
            } else {
                v12 = v8->f0x40_8;
                v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v12;
                if (v7 == 0 || v12 != 0) goto L_b10;
                v11 = v10;
            }
            if ((v11 & 1) == 0 || this->f0x28_32 != 1) {
                v10 = 0;
            } else {
                v10 = this->f0x1c_32 == 0;
            }
        L_b10:
            if (((this->f0x44_8 | (uint8_t)v10) & 1) != 0) {
                v13 = 0;
            } else {
                v13 = local_24;
            }
            this->f0x38_32 = v13;
            if (this->f0x20_32 != 0 || (((this->f0x24_32 == 1) | (uint8_t)v10) & 1) == 0) {
                v14 = 0;
            } else {
                v14 = 1;
                if (this->f0x41_8 == 0) {
                    if (v9) {
                        v15 = as_f32((uint32_t)v13) - f32_min_x86(this->f0x34_f32, f32_min_x86(this->f0x2c_f32, this->f0x30_f32));
                        v16 = as_f32((uint32_t)(~insert128(v13, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), v15)), 0, 32)));
                        this->f0x38_f32 = v16;
                        v14 = 0.0f >= v16;
                    } else {
                        this->f0x38_32 = 0;
                    }
                }
            }
            this->f0x42_8 = v14;
            if ((uint8_t)sub_140066b50(v2, 0x9384c281) != 0) {
                this->f0x42_8 = 1;
            }
            if (this->f0x44_8 == 1 && this->f0x42_8 == 1) {
                v17 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156)))) + 8144);
                sub_1409d4f50(((struct s_140030170_0 *)(v17)), 64);
                ((void (*)(FD_ANYARGS))sub_140a00ca0)(v17, 64);
                ((void (*)(FD_ANYARGS))sub_140bd3520)(v17, 64);
            }
            this->f0x44_8 = 0;
        } else {
            this->f0x44_8 = 1;
        }
    }
    if (this->f0x42_8 == 0) {
        this->f0x43_8 = 0;
    }
    sub_140264ac0(v2, 0x52df1b86, ((char *)((void *)this)) + 66, 1);
    v1 = this->f0x20_64;
    this->f0x18_64 = v1;
    return v1;
}

void sub_141520990(struct class_1463d64f0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v21;
    struct s_141520990_33 *v2;
    void *v3, *v9;
    uint8_t v4, v10, v18, v19, v22;
    struct s_141520990_34 *v5;
    struct s_141520990_35 *v6;
    uint32_t v7, v15, v27, v32, v33;
    struct s_140066b50_0 *v8;
    struct s_141520990_36 *v11;
    struct s_141520990_32 *v12, *v14, *v25;
    struct s_144fb4f10_0 *v13;
    float v16, v17, v26;
    struct s_141520f60_0 *v20;
    bool v23;
    struct s_141520990_37 *v24;
    uint128_t v28, v29, v30;
    struct s_141520990_38 *v31;
    uint8_t local_88[12];
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141520990_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    a1->f0x20_32 = v2->f0x149c_32;
    a1->f0x24_64 = v2->f0x14_64;
    a1->f0x41_8 = 0;
    v3 = (void *)sub_144f3a1d0(*(uint32_u *)v1);
    v4 = 1;
    if (v3 != NULL) {
        v5 = (struct s_141520990_34 *)sub_144f3a100(v3, 0, 0);
        if (v5 != NULL) {
            v6 = (struct s_141520990_35 *)v5->f0x28_64;
            if (v6 != NULL) {
                v7 = v6->f0x4_32;
                if (v7 != 1) {
                    if (v7 == 8) {
                        v4 = 0;
                        goto L_b6;
                    }
                    if (v7 != 4) goto L_b6;
                }
                if ((uint8_t)sub_1450aae20(v5->f0xc4_32) != 0) {
                    v4 = 0;
                } else if (v7 == 8) {
                    v4 = 0;
                }
            }
        }
    }
L_b6:
    v8 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)))));
    if ((uint8_t)sub_140066b50(v8, 0xfd5dd0aa) != 0) {
        v9 = ((char *)((void *)a1)) + 64;
        *(uint8_t *)v9 = 0;
    } else {
        v10 = (uint8_t)sub_140066b50(v8, 0x1fd5dd0aa);
        a1->f0x40_8 = v10 ^ 1;
        if (v10 != 0 || a1->f0x42_8 != 0) {
            v9 = ((char *)((void *)a1)) + 64;
        } else {
            v11 = (struct s_141520990_36 *)v2->f0x1640_64;
            if (v11 == NULL || v11->f0x52_8 != 1) {
                v9 = ((char *)((void *)a1)) + 64;
            } else {
                v9 = ((char *)((void *)a1)) + 64;
                *(uint8_t *)v9 = 0;
            }
        }
    }
    if ((uint8_t)sub_140066b50(v8, 0x9384c281) != 0) {
        a1->f0x43_8 = 1;
    }
    if (*(uint8_t *)v9 == 1 && a1->f0x43_8 == 0 && a1->f0x42_8 == 0) {
        v12 = (struct s_141520990_32 *)a1->f0x10_64;
        v13 = (struct s_144fb4f10_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v12);
        if (v13 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 81))(v12)   == 0) {
                rbp = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v12, 21)(v12))), ((struct s_14002cac0_1 *)(local_88)), 0xe3e181a);
                if (*(uint8_t *)local_88 == 0) {
                    rbp = 0xffffffff;
                } else {
                    rbp = *(uint32_u *)&local_88[4];
                }
            }
            v14 = (struct s_141520990_32 *)a1->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 81))(v14)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v14, 21)(v14))), ((struct s_14002cac0_1 *)(local_88)), 0x8801c767);
                if (*(uint8_t *)local_88 == 0) {
                    v15 = 0xffffffff;
                } else {
                    v15 = *(uint32_u *)&local_88[4];
                }
                if ((uint32_t)rbp != -1) {
                    if (v15 != -1) {
                        sub_144fb4f10(v13, local_88, (uint32_t)rbp);
                        v16 = *(float_u *)&local_88[8];
                        sub_144fb4f10(v13, local_68, v15);
                        v17 = v16 - *(float_u *)&local_68[8];
                        *(uint8_t *)v9 = 0.2f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17);
                        rbp = (uint64_t)local_68;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)v9 == 1) {
        if ((uint8_t)sub_141520ea0(v8) != 0) {
            *(uint32_u *)local_88 = 0;
            sub_14027f120(v8, 0x5f1f63a3, local_88);
            if (*(float_u *)&g_149a62878 >= *(float_u *)local_88) {
                a1->f0x41_8 = 1;
            } else {
                *(uint8_t *)v9 = 0;
            }
        }
    }
    v18 = *(uint8_t *)v9;
    v19 = v18;
    if (v18 == 1) {
        v20 = (struct s_141520f60_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v20 != NULL) {
            v21 = sub_141520f60(v20);
            v22 = (uint8_t)v21 & *(uint8_t *)v9;
            *(uint8_t *)v9 = v22;
            v19 = v22;
        }
    }
    v23 = v19 == 0;
    if (!v23) {
        v24 = (struct s_141520990_37 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0xffffffff);
        if (v24 != NULL) {
            if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(v24->f0x1e0_64)), ((void *)(v24->f0x3f0_64))) != 0) {
                *(uint8_t *)v9 = 0;
                goto L_b34;
            }
        }
    }
    if (!v23) {
        if ((uint8_t)sub_140066b50(v8, 0x2f63244) != 0) {
            *(uint32_u *)local_88 = 0;
            if ((uint8_t)sub_14027f120(v8, 0x6dd7cd66, local_88) != 0) {
                if (7.5f > *(float_u *)local_88) {
                    *(uint8_t *)v9 = 0;
                }
            }
        }
    }
L_b34:
    if (*(uint8_t *)v9 == 1) {
        if ((uint8_t)sub_140d110c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1) == 0) {
            if ((uint8_t)sub_140d110c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 2) == 0) {
                if ((uint8_t)sub_140d110c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 3) == 0) goto L_b38;
            }
        }
        *(uint32_u *)local_88 = 0;
        sub_14027f120(v8, 0xc822bf3b, local_88);
        v25 = (struct s_141520990_32 *)a1->f0x10_64;
        v26 = *(float_u *)local_88 + -0.6981317f;
        v27 = v25->f0x9c_32;
        v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < -1.5707964f), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), insert128(0xbeb2b8c2, as_u32(f32_min_x86(-0.34906584f, v26)), 0, 32));
        local_78 = *(uint128_t *)(((char *)((void *)v25)) + 112);
        if (as_f32((uint32_t)v28) > as_f32((uint32_t)sub_141521ab0(v25, &local_78, v27))) {
            *(uint8_t *)v9 = 0;
        }
    }
L_b38:
    if (*(uint8_t *)v9 == 0) {
        a1->f0x2c_64 = 0;
    } else {
        v29 = *(uint32_u *)&g_14abbef4c;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (struct s_141520990_38 *)sub_144edcaf0(v2);
        v32 = a1->f0x20_32;
        v33 = (v32 ^ v31->f0xc_32) | (a1->f0x18_32 ^ v32);
        a1->f0x2c_64 = v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v33 & 0xffffffffffffff00) | (uint8_t)(a1->f0x24_32 == a1->f0x1c_32)), (uint8_t)(v33 == 0), 32, 8), 31), 31) & v_fadd32x4((uint128_t)a1->f0x2c_64, v30);
        if (v4 == 0) {
            a1->f0x34_32 = 0;
        } else {
            a1->f0x34_f32 = as_f32((uint32_t)v30) + a1->f0x34_f32;
        }
    }
    return;
}

int8_t sub_141520ea0(struct s_140066b50_0 *a1)
{
    uint64_t v1, v2;
    bool v3;
    uint128_t v4;
    float v5;

    if ((uint8_t)sub_14044d3a0(a1, 0x85f13c30) != 0) {
        v1 = sub_140066b50(a1, 0x85f13c30);
        v2 = sub_140066b50(a1, 0x50a7be76);
        v3 = (uint8_t)v1 != 0;
        if (v3) {
            v4 = 0;
        } else {
            v4 = 0x42c80000;
        }
        if (v3 || (uint8_t)v2 == 0) {
            return 1.1920929e-7f >= as_f32((uint32_t)v4);
        }
    } else if ((uint8_t)sub_140066b50(a1, 0x50a7be76) == 0) {
        v5 = 1.1920929e-7f;
        return v5 >= as_f32((uint32_t)0x42c80000);
    }
    if ((uint8_t)sub_1401ff310(a1, 0x5330fc5d) == 0) {
        v5 = 2.0f;
        return v5 >= as_f32((uint32_t)0x42c80000);
    }
    v4 = sub_1401ff510(a1, 0x5330fc5d);
    return 2.0f >= as_f32((uint32_t)v4);
}

int32_t sub_141520f60(struct s_141520f60_0 *a1)
{
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1, v4, v6;
    uint32_t v2, v12;
    struct s_141520f60_32 *v3;
    uint64_t v5, v9, v17;
    float v7, v13, v14, v15, v18, v19, v20, v22, v23;
    uint128_t v8, v11, v16;
    struct s_141520f60_33 *v10;
    bool v21;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0xb78_8;
    if ((v1 & 1) != 0) {
        v2 = (rbx & 0xffffffffffffff00) | ((v1 & 2) >> 1);
    } else {
        v3 = (struct s_141520f60_32 *)a1->f0x928_64;
        v4 = (uint8_t)(v3->f0xc_8 - 1) < 2;
        v5 = (rax & 0xffffffffffffff00) | v4;
        v6 = (v3 != NULL) & v4;
        if (v6 == 1) {
            v7 = v3->f0xb0_f32;
            v8 = v3->f0xc4_32;
            v9 = a1->f0x8_64 & 0xfffffffffffffff0;
            v10 = (struct s_141520f60_33 *)sub_144d9f7c0(*(uint32_u *)(v9 + 156));
            if (v10 == NULL) {
                v11 = (uint128_t)as_u32(v7);
                v5 = sub_141521190(a1, v8, v11);
                return (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
            }
            v12 = v10->f0x14_32;
            if (v12 != 1) {
                if (v12 == 3) {
                    v13 = a1->f0x5f4_f32;
                    local_98 = *(uint128_t *)(v9 + 112);
                    sub_144dc3790(&local_98, local_b8);
                    if ((int32_t)(as_u32(v13) & 0x7fffffff) > 2139095039) {
                        v11 = (uint128_t)as_u32(v7);
                        v5 = sub_141521190(a1, v8, v11);
                        return (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
                    }
                    v14 = *(float_u *)&local_b8[8];
                    v15 = v13 - v14;
                    if (!(2.0f > f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15))) {
                        v11 = (uint128_t)as_u32(v7);
                        v5 = sub_141521190(a1, v8, v11);
                        return (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
                    }
                    v16 = ((float (*)(FD_ANYARGS))sub_143c5a340)(v10,   &v17);
                    v18 = v15 - as_f32((uint32_t)v16) + v3->f0x28_f32 + v3->f0xb0_f32;
                    v19 = v13 + 0.2f - v14;
                    if (!(v19 >= v18)) {
                        v8 = (uint128_t)as_u32(v19);
                        v11 = (uint128_t)as_u32(v18);
                        v5 = sub_141521190(a1, v8, v11);
                        return (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
                    }
                    v5 = (v17 & 0xffffffffffffff00) | 1;
                    return (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
                }
            } else {
                v8 = v3->f0xc0_32;
            }
            v20 = a1->f0x648_f32;
            v21 = (int32_t)(as_u32(v20) & 0x7fffffff) > 2139095039;
            if (v12 > 1) {
                v11 = (uint128_t)as_u32(v7);
                v5 = sub_141521190(a1, v8, v11);
                return (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
            }
            if (v20 != -1000000.0f && !v21) {
                local_a8 = *(uint128_t *)(v9 + 112);
                sub_144dc3790(&local_a8, local_b8);
                v22 = v3->f0x28_f32;
                v23 = *(float_u *)&local_b8[8] - v20;
                v11 = (uint128_t)as_u32(v22 + v7 - as_f32((uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(v22, v23))));
            } else {
                v11 = (uint128_t)as_u32(v7);
            }
            v5 = sub_141521190(a1, v8, v11);
        }
        v2 = (rbx & 0xffffffffffffff00) | (v6 & (uint8_t)v5);
    }
    return v2;
}

int32_t sub_141521190(struct s_141521190_0 *a1, float a2, float a3)
{
    void *v1, *v17, *v18, *v26;
    uint128_t v2, v4, v16, v39;
    float v3, v5;
    uint64_t v6, v7, v9, v19, v20, v21, v22, v24, v28, v30, v31, v34, v40;
    uint32_t v8, v29, v33;
    v256_t v10, v11, v12, v13, v14, v15;
    uint16_t v23, v37, v38;
    struct s_141521190_40 *v25, *v27;
    struct s_141521190_35 *v32;
    struct s_141521190_37 *v35;
    struct s_141521190_39 *v36;
    uint8_t local_1138[16];
    uint8_t local_1128[16];
    uint128_t local_1118;
    uint8_t local_1108[40];
    uint8_t local_10e0[8];
    uint8_t local_10d8[2032];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_1118 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_1118, local_1128);
    v2 = *(uint128_t *)local_1128;
    v3 = *(float_u *)&local_1128[8] + -0.2f;
    v4 = (uint128_t)as_u32(v3 + a2);
    *(float_u *)&local_1128[8] = v3 + a3;
    v5 = a1->f0x648_f32;
    if (((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v5), 0xc9742400) & (uint32_t)v_fcmp_olt32x4(v4, (uint128_t)as_u32(v5))) & 1) != 0) {
        v4 = (uint128_t)as_u32(v5 + 1e-6f);
    }
    v6 = *(uint64_u *)(a1->f0x860_64 + 256) & 0xffffffdf7df3eb3f;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    v7 = v6 | 0x80;
    sub_1405ca410(((struct s_14010a590_0 *)(local_1108)));
    if (*(uint8_t *)(*(uint64_u *)local_1108 + 30) != 3) {
        memcpy(local_8d8, local_1108, 1280);
    } else {
        v8 = *(uint32_u *)&local_1108[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1108;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8d8[32] = v8;
            }
            memcpy(local_8b0, local_10e0, v9);
            *(uint32_u *)&local_8d8[36] = v8;
        }
        v10 = *(v256_u *)&local_10d8[1016];
        v11 = *(v256_u *)&local_10d8[1093];
        v12 = *(v256_u *)&local_10d8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_10d8[1048];
        v13 = *(v256_u *)&local_10d8[1136];
        *(v256_u *)&local_8b0[1101] = v11;
        *(v256_u *)&local_8b0[1088] = v12;
        *(v256_u *)&local_8b0[1024] = v10;
        v14 = *(v256_u *)&local_10d8[1168];
        *(v256_u *)local_438 = v13;
        v15 = *(v256_u *)&local_10d8[1200];
        *(v256_u *)&local_438[32] = v14;
        *(v256_u *)&local_438[64] = v15;
    }
    v16 = *(uint128_t *)local_1128;
    *(ptr_u *)local_8d8 = local_438;
    v17 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_1108 = v_shuffle32x4(v2, v4, 0, 1, 4, 3);
    *(uint128_t *)&local_1108[16] = v16;
    *(uint64_u *)local_1138 = 0x3e4ccccd3e4ccccd;
    *(uint64_u *)&local_1138[8] = 0x3e4ccccd3e4ccccd;
    sub_1453159b0(v17, local_1108, local_1138);
    *(uint64_u *)&local_8b0[1096] = v7;
    sub_144f64030(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(v1)), 0);
    *(uint64_u *)&local_8b0[1104] = 0x800000;
    *(ptr_u *)&local_438[376] = local_1108;
    *(ptr_u *)local_1108 = local_10d8;
    *(uint128_u *)&local_1108[8] = 0;
    *(uint64_u *)&local_1108[24] = 0x20ffffffff;
    *(uint32_u *)&local_1108[32] = 0;
    *(uint8_t *)&local_1108[36] = 0;
    *(v256_u *)&local_10d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[40] = 0xffff;
    *(v256_u *)&local_10d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[104] = 0xffff;
    *(v256_u *)&local_10d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[168] = 0xffff;
    *(v256_u *)&local_10d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[232] = 0xffff;
    *(v256_u *)&local_10d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[296] = 0xffff;
    *(v256_u *)&local_10d8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[360] = 0xffff;
    *(v256_u *)&local_10d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[424] = 0xffff;
    *(v256_u *)&local_10d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[488] = 0xffff;
    *(v256_u *)&local_10d8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[552] = 0xffff;
    *(v256_u *)&local_10d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[616] = 0xffff;
    *(v256_u *)&local_10d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[680] = 0xffff;
    *(v256_u *)&local_10d8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[744] = 0xffff;
    *(v256_u *)&local_10d8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[808] = 0xffff;
    *(v256_u *)&local_10d8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[872] = 0xffff;
    *(v256_u *)&local_10d8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[936] = 0xffff;
    *(v256_u *)&local_10d8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1000] = 0xffff;
    *(v256_u *)&local_10d8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1064] = 0xffff;
    *(v256_u *)&local_10d8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1128] = 0xffff;
    *(v256_u *)&local_10d8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1192] = 0xffff;
    *(v256_u *)&local_10d8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1256] = 0xffff;
    *(v256_u *)&local_10d8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1320] = 0xffff;
    *(v256_u *)&local_10d8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1384] = 0xffff;
    *(v256_u *)&local_10d8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1448] = 0xffff;
    *(v256_u *)&local_10d8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1512] = 0xffff;
    *(v256_u *)&local_10d8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1576] = 0xffff;
    *(v256_u *)&local_10d8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1640] = 0xffff;
    *(v256_u *)&local_10d8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1704] = 0xffff;
    *(v256_u *)&local_10d8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1768] = 0xffff;
    *(v256_u *)&local_10d8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1832] = 0xffff;
    *(v256_u *)&local_10d8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1896] = 0xffff;
    *(v256_u *)&local_10d8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[1960] = 0xffff;
    *(v256_u *)&local_10d8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10d8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10d8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10d8[2024] = 0xffff;
    if (*(uint32_u *)&local_1108[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_1108[24]);
        *(uint16_u *)&local_1108[30] = 0;
        *(uint32_u *)&local_1108[32] = 0;
        v18 = *(ptr_u *)local_1108;
        if (v18 == NULL) goto L_b37;
        memset(v18, 0, (uint32_t)*(uint16_u *)&local_1108[28] << 6);
        if (*(uint16_u *)&local_1108[28] != 0) {
            v19 = 0;
            v20 = 42;
            do {
                v19 = v19 + 1;
                v21 = *(uint64_u *)local_1108 + v20;
                *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                *(uint8_t *)v21 = 0;
                *(uint16_u *)(v21 - 2) = 0xffff;
                v20 = v20 + 64;
            } while (v19 < *(uint16_u *)&local_1108[28]);
        }
    }
    v22 = *(uint64_u *)local_1108;
    if (v22 == 0) {
    L_b37:
        sub_144ec6720();
        v23 = *(uint16_u *)&local_1108[28];
        v24 = (uint32_t)v23 << 6;
        v25 = (struct s_141521190_40 *)sub_144f97130(v24);
        if (v23 != 0 && v25 != NULL) {
            v26 = ((char *)((void *)v25)) + v24;
            v27 = v25;
            do {
                *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
            } while (v27 != v26);
        }
        *(ptr_u *)local_1108 = v25;
        sub_144ec6670();
        *(uint8_t *)&local_1108[36] = 1;
        v22 = *(uint64_u *)local_1108;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v22)), *(uint16_u *)&local_1108[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_1108;
    v28 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    v29 = ((uint64_t)local_1108 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v28 != 0) {
        if (*(uint16_u *)&local_1108[30] != 0) {
            v30 = 32;
            v31 = 0;
            for (;;) {
                v32 = (struct s_141521190_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1108 + v30));
                if (v32 == NULL) break;
                if (!(((uint32_t)28 >> (v32->f0x30_32 & 0x1f)) & 1)) break;
                sub_144e43940(((struct s_14016a100_0 *)(local_1138)), ((struct s_14002cd70_0 *)(v32->f0x38_64)));
                v33 = *(uint32_u *)local_1138;
                v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
                if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) goto continue_b25;
                v35 = ((struct s_141521190_37 *)(*(ptr_u *)v34));
                if (v35 == NULL) goto continue_b25;
                v36 = ((struct s_140039400_35 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
                if (v36 == NULL) goto continue_b25;
                if (v36->f0x10_8 == 6) {
                    v37 = *(uint16_u *)&local_1138[4];
                    if (v37 != 0xfffe) {
                        v38 = (uint16_t)sub_1403dc2f0(v35, v37);
                        if (v38 == 0xffff || v38 >= v36->f0x9a_16) goto continue_b25;
                        v36 = ((struct s_140039400_35 *)(*(ptr_u *)(v36->f0x70_64 + ((uint64_t)v38 << 3))));
                        if (v36 == NULL) goto continue_b25;
                    }
                }
                v39 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v36)) + 32), *(uint128_u *)(((char *)((void *)v36)) + 48));
                if (as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3)) * as_f32((uint32_t)v39) * as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) > 0.5f) break;
            continue_b25:
                v31 = v31 + 1;
                if (v31 >= *(uint16_u *)&local_1108[30]) goto L_b28;
                v30 = v30 + 64;
            }
            v29 = 0;
        }
    }
L_b28:
    sub_144e510e0(((struct class_1463708a0 *)(local_1108)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v40 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v40 && v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v29;
}

uint128_t sub_141521ab0(struct s_141521ab0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v6, v9, v17;
    struct s_141521ab0_32 *v2;
    struct s_141521ab0_37 *v3;
    uint32_t v4;
    uint64_t v5, v7, v8, v10, v13;
    struct s_141521ab0_33 *v11;
    struct s_141521ab0_38 *v12;
    struct s_141521ab0_34 *v14;
    struct s_141521ab0_35 *v15;
    float v16;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_141521ab0_32 *)sub_144da6540(a3);
    if (v2 != NULL) {
        v3 = (struct s_141521ab0_37 *)v2->f0x10c8_64;
        if (v3 != NULL) {
            v4 = v3->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v4, v3->f0x1010_8) != 0) {
                v5 = sub_144de7c70(v4);
                if (v5 != 0) {
                    *(uint64_u *)local_58 = 0x3f800000;
                    *(uint64_u *)&local_58[8] = 0;
                    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_58[24] = 0;
                    *(uint64_u *)&local_58[32] = 0;
                    *(uint64_u *)&local_58[40] = 0x3f800000;
                    local_a8 = *(uint128_t *)(v5 + 112);
                    sub_144dc3790(&local_a8, &local_68);
                    local_b8 = v1;
                    sub_144dc3790(&local_b8, &local_78);
                    v6 = local_68;
                    v7 = (uint64_t)local_d8;
                    v8 = (uint64_t)local_58;
                    v9 = local_78;
                    v10 = (uint64_t)local_c8;
                    goto L_b16;
                }
            }
        }
    }
    v11 = (struct s_141521ab0_33 *)sub_144da6540(a3);
    if (v11 != NULL) {
        v12 = (struct s_141521ab0_38 *)v11->f0x10b0_64;
        if (v12 != NULL) {
            v13 = ((uint64_t)(sub_1452cd380(((struct s_1400016d0_33 *)(v12->f0x4e0_64)))));
            if (v13 != 0) {
                *(uint64_u *)local_58 = 0x3f800000;
                *(uint64_u *)&local_58[8] = 0;
                *(uint64_u *)&local_58[16] = 0x3f80000000000000;
                *(uint64_u *)&local_58[24] = 0;
                *(uint64_u *)&local_58[32] = 0;
                *(uint64_u *)&local_58[40] = 0x3f800000;
                local_e8 = *(uint128_t *)(v13 + 112);
                sub_144dc3790(&local_e8, &local_88);
                local_f8 = v1;
                sub_144dc3790(&local_f8, &local_98);
                v6 = local_88;
                v7 = (uint64_t)local_118;
                v8 = (uint64_t)local_58;
                v9 = local_98;
                v10 = (uint64_t)local_108;
                goto L_b16;
            }
        }
    }
    v14 = (struct s_141521ab0_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v14 != NULL) {
        v15 = (struct s_141521ab0_35 *)v14->f0x1eb0_64;
        if (v15 != NULL) {
            return v15->f0x3a8_32;
        }
    }
    v16 = *(float_u *)(((char *)(sub_145073c10())) + 408);
    if (!(v16 > -1.0f)) {
        v17 = 0xbfc90fdb;
    } else {
        if (1.0f > v16) {
            return asinf(v16);
        }
        v17 = 0x3fc90fdb;
    }
    return v17;
L_b16:
    *(uint128_t *)v7 = v6;
    *(uint128_t *)v10 = v9;
    v17 = sub_1404f74a0(((void *)(v10)), ((void *)(v7)), ((void *)(v8)));
    return v17;
}
