#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/physics/physics_140bf77d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_141791950.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/network/network_1419e61c0.h"
#include "americas/src/sub_story/game/task/ai_143411150.h"
#include "americas/src/sub_story/game/task/ai_143428da0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146404bd0::vf29()
{
    struct s_1411c99f0_32 *v1;
    uint64_t v2, v13, v14, v21, v27, v30, v33, v39;
    uint32_t v3, v4, v10, v25, v29;
    float v5, v7, v8, v34, v35;
    struct s_1411c99f0_34 *v6;
    struct s_1411c99f0_38 *v9;
    uint8_t v11, v12, v15, v16, v17, v18, v19, v20, v22;
    struct s_1411c99f0_40 *v23;
    void *v24, *v31, *v32, *v40;
    struct s_140066b50_0 *v26;
    struct s_1411c99f0_35 *v28;
    struct s_1411c99f0_42 *v36;
    struct s_1411c99f0_43 *v37;
    struct s_1411ca580_0 *v38;
    uint32_t local_cc;
    uint8_t local_c8[138];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1411c99f0_32 *)this->f0x10_64;
    v2 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
    v3 = *(uint32_u *)v2 & 0xfffffff9;
    v4 = ((this->f0xd0_32 & 0x1fc0000) != 0x240000 ? (uint32_t)0 : 6) | v3;
    *(uint32_u *)v2 = v4;
    ((void (*)(FD_ANYARGS))sub_1411ca100)(this, (uint8_t)v3, 0, (uint8_t)v4);
    v5 = this->f0x984_f32;
    v6 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_149e40e48));
    if (!(v5 > 0.0f)) {
        v7 = v5;
    } else {
        v8 = v5 - *(float_u *)&g_14abbef4c;
        this->f0x984_f32 = v8;
        v7 = v8;
    }
    if (v6 != NULL && !(0.0f >= v7)) {
        if ((v6->f0x8_8 & 2) == 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                if (sub_144e58980(v1->f0x9c_32) == 0) {
                    if ((*(uint8_t *)(sub_140d489f0(this->f0x224_32, this->f0x2cc_32) + 252) & 4) == 0) {
                        v9 = (struct s_1411c99f0_38 *)sub_1450bd950(v1->f0x9c_32);
                        if (v9 != NULL) {
                            v9->f0x14_8 = v9->f0x14_8 | 0x10;
                        }
                    }
                }
            }
        }
    }
    v10 = this->f0x7b8_64;
    if (!((v10 >> 27) & 1)) {
        v11 = this->f0xb73_8 & 6;
        if (v11 == 2) {
            if ((((this->f0x2ec_8 & 2) >> 1) & this->f0x480_8) == 0) goto L_b8;
        }
        if (__builtin_expect(!!((this->f0xa28_64 & 0x1000000000080) != 0), 0)) {
            v12 = 0;
        } else {
            v12 = 1;
            if (v11 == 0) {
                if ((v10 >> 24) & 1) {
                    v12 = 0;
                } else {
                    v13 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(v1->f0x9c_32, 128);
                    if (v13 != 0) {
                        v14 = sub_1450e52e0(((void *)(v13 + 16)), 96);
                        if ((uint32_t)v14 != 0) {
                            v12 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 96)   > 1999;
                        }
                    }
                }
            }
        }
        v15 = this->f0xb73_8 & 6;
        if (this->f0x480_8 != 1) {
            v16 = v15 != 2;
            v17 = 0;
        } else {
            v18 = this->f0x2ec_8;
            this->f0x2ec_8 = v18 & 0xbd;
            v16 = ((v18 & 0x40) | (v15 ^ 2)) != 0;
            if ((this->f0x378_8 & 1) == 0) {
                v17 = 0;
            } else {
                v17 = (*(uint8_t *)(sub_14525f310(this->f0x224_32, this->f0x2cc_32) + 254) & 8) >> 3;
            }
        }
        sub_1411ca610(this, &local_cc);
        if (__builtin_expect(!!(local_cc == 0), 0)) {
            sub_141885c60(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)this)) + 1912)));
            v19 = this->f0xb73_8;
            this->f0xa2e_8 = this->f0xa2e_8 & 0xfe;
            this->f0xb73_8 = (v19 & 0xf9) | 2;
        } else {
            sub_140afa170(((struct s_140afa170_0 *)(local_c8)), &local_cc, 5, ((struct s_14048a690_39 *)(((char *)((void *)this)) + 768)), 0);
            v20 = (*(uint8_t *)&local_c8[136] & 0xfd) | (v17 << 1);
            *(uint8_t *)&local_c8[136] = v20;
            if ((v12 & v16) == 1) {
                *(uint8_t *)&local_c8[136] = v20 | 0x10;
                *(uint8_t *)&local_c8[137] = *(uint8_t *)&local_c8[137] | 1;
            }
            v21 = sub_1411ca5b0(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)this)) + 1912)), ((struct s_14007cb10_16 *)(local_c8)));
            v22 = (this->f0xb73_8 & 0xfd) | (uint8_t)(v21 << 1);
            this->f0xb73_8 = v22;
            if ((uint8_t)v21 != 0) {
                this->f0xa2e_8 = this->f0xa2e_8 & 0xfe;
                this->f0xb73_8 = v22 & 0xfb;
            }
            v23 = (struct s_1411c99f0_40 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v23 != NULL && v23->f0x62f9_8 == 1) {
                v24 = ((char *)((void *)v23)) + 8144;
                sub_140a00ca0(((struct s_140030170_0 *)(v24)));
                sub_1411ca070(((struct s_140030170_0 *)(v24)));
                if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v24))) != 0 && v23->f0x2688_64 != 0) {
                    if (__builtin_expect(!!((*(uint8_t *)(sub_140d48a30(this->f0x224_32) + 96) & 4) != 0), 0)) {
                        sub_140a00d80(((struct s_140030170_0 *)(v24)), 0);
                    }
                    v25 = (int32_t)(this->f0xd0_32 << 7) >> 25;
                    if (v25 > 22 || !(((uint32_t)0x406000 >> (v25 & 0x1f)) & 1)) {
                        v26 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
                        if ((uint8_t)sub_140066b50(v26, 0x19d64412a) != 0) {
                            sub_141791950(((struct s_1402bbcf0_0 *)(v24)), 30);
                        } else if ((uint8_t)sub_140066b50(v26, 0x1919707e1) != 0) {
                            sub_141791950(((struct s_1402bbcf0_0 *)(v24)), 30);
                        }
                        if ((this->f0xa2f_8 & 0x40) != 0) {
                            if ((*(uint8_t *)(sub_14525f2c0(((struct class_1463ca1c0 *)(this)), v1) + 250) & 1) != 0) {
                                sub_141791950(((struct s_1402bbcf0_0 *)(v24)), 30);
                            }
                        }
                    }
                }
            }
            if (*(uint16_u *)&local_c8[130] != 0) {
                v27 = *(uint64_u *)&local_c8[120];
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            }
        }
    }
L_b8:
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) != 0x340000), 1)) {
        if ((this->f0xa2a_8 & 1) == 0 && (int8_t)this->f0x7bc_8 >= 0) {
            local_cc = 0;
            if ((uint8_t)sub_1411ca330(v1, &local_cc) != 0) {
                v28 = (struct s_1411c99f0_35 *)sub_140d489f0(this->f0x224_32, this->f0x2cc_32);
                v29 = local_cc;
                v30 = ((uint64_t)(sub_1403e9460(this)));
                v31 = (void *)v28->f0xc8_64;
                if (v31 != NULL) {
                    if (v29 == 2) {
                        v32 = ((char *)(v31)) + 8;
                        v33 = 12;
                    } else if (v29 == 1) {
                        v32 = v31;
                        v33 = 4;
                    } else {
                        if (v29 != 3) goto L_b58;
                        v32 = ((char *)(v31)) + 16;
                        v33 = 20;
                    }
                    v34 = *(float_u *)v32;
                    v35 = f32_fma(*(float_u *)(((char *)(v31)) + v33) - v34, *(float_u *)v30, v34);
                    if (v35 >= 0.0f) {
                        if (this->f0x140_f32 > v35) goto L_b63;
                    }
                }
            L_b58:
                v36 = (struct s_1411c99f0_42 *)sub_144dd79f0(v1->f0x9c_32);
                if (v36 == NULL) goto L_b12;
                v37 = (struct s_1411c99f0_43 *)v36->f0x11e8_64;
                if (v37 == NULL) goto L_b12;
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
                if ((uint8_t)sub_145156580(v37->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v37->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) goto L_b12;
                *(uint64_u *)local_c8 = 0;
                *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
                if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(((char *)((void *)v37)) + 32)), v29 == 2 ? (uint32_t)235 : 97, ((struct s_140005030_32 *)(local_c8))) == 0) goto L_b12;
                if (!(5.0f > *(float_u *)&local_c8[16])) goto L_b12;
            L_b63:
                this->f0xa2a_8 = this->f0xa2a_8 | 1;
                if (v29 == 3) {
                    this->f0xa30_8 = this->f0xa30_8 | 2;
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_1411ca080(this) != 0) {
        v38 = (struct s_1411ca580_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v38 != NULL) {
            sub_1411ca520(v38);
            v39 = this->f0xa28_64 | 0x400000000;
        } else {
            v39 = this->f0xa28_64;
        }
    } else {
        v39 = this->f0xa28_64;
        if ((v39 >> 34) & 1) {
            v40 = (void *)sub_144f013e0(v1->f0x9c_32);
            if (v40 != NULL) {
                sub_14098f850(v40);
                v39 = this->f0xa28_64 & 0xfffffffbffffffff;
            }
        }
    }
    this->f0xa28_64 = v39 & 0xffffffffdfffffff;
    sub_144ecf9b0();
    return 0;
}

void sub_1411ca070(struct s_1411ca070_0 *a1)
{
    a1->f0x42ea_8 = 1;
    return;
}

int8_t sub_1411ca080(struct class_146404bd0 *a1)
{
    uint8_t v1;
    int32_t v2;
    struct s_1411ca080_32 *v3;
    struct s_1411ca080_33 *v4;
    uint64_t v5;

    v1 = 1;
    if ((int8_t)a1->f0x7bb_8 < 0) {
        return v1;
    }
    v2 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 20;
    if (v2 > 8) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0: case 3: case 4:
        return v1;
    case 1: case 5: case 6: case 7:
        return 0;
    case 2:
        v3 = (struct s_1411ca080_32 *)a1->f0x10_64;
        break;
    case 8:
        v3 = (struct s_1411ca080_32 *)a1->f0x10_64;
        v4 = (struct s_1411ca080_33 *)sub_144f013e0(v3->f0x9c_32);
        if (v4 != NULL && (v4->f0x5a1_8 & 1) != 0) {
            return 0;
        }
        break;
    default:
        __unreachable();
    }
    v5 = sub_140d4a050(((struct class_1463ca1c0 *)(a1)), v3, 0x46757ab8);
    return (uint8_t)v5 ^ 1;
}

void sub_1411ca100(struct s_1411ca100_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v13;
    struct s_1411ca100_33 *v2;
    struct s_1411ca100_34 *v3;
    uint128_t v4, v5, v8, v9;
    uint8_t v6, v7, v10;
    float v11;
    struct s_1407e7cc0_0 *v12;
    uint64_t v14;
    void *v15;
    uint8_t local_d8[72];
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if (__builtin_expect(!!((uint8_t)sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 1)) {
        return;
    }
    if ((a1->f0xa2a_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_14342eb00(a1, __noarg, a3) == 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
        return;
    }
    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 - 26 < 2 || v1 == 10), 0)) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
        return;
    }
    if (v1 == 6) {
        v2 = (struct s_1411ca100_33 *)a1->f0x10_64;
        v3 = (struct s_1411ca100_34 *)sub_144dd7540(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0), 1)) {
            a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
            return;
        }
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_58, &local_88);
        v5 = v_fsub32x4(v4, local_88);
        v6 = a1->f0x4dc_8;
        v7 = v6;
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 1225.0f) & (v6 ^ 1);
        if (v10 != 1) {
            a1->f0x4d8_32 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = a1->f0x4dc_8;
            }
            v11 = a1->f0x4d8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x4d8_f32 = v11;
            if (v11 > 15.0f) {
                a1->f0x4dc_8 = v7 | 1;
                a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
                return;
            }
        }
        a1->f0x4dc_8 = (v7 & 0xfe) | v10;
    }
    v12 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_8c = 720;
    local_90 = 144;
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_48);
    v13 = (uint32_t)sub_1453e2820(v12, local_48, 60.0f, ((uint64_t)(&local_88)), 4, ((uint64_t)(&local_8c)), ((uint64_t)(&local_90)), 0);
    if (v13 == 0) {
        return;
    }
    v14 = 0;
    do {
        v15 = (void *)(*(uint64_u *)(*(uint64_u *)(local_d8 + (v14 << 3) + 80) - 32) & 0xfffffffffffffff0);
        if (v15 != NULL) {
            if ((uint8_t)sub_143411150(((struct s_1400016d0_33 *)(v15)), 0) != 0) {
                a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
                return;
            }
        }
        v14 = v14 + 1;
    } while (v13 != v14);
    return;
}

int32_t sub_1411ca330(struct s_1411ca330_0 *a1, void *a2)
{
    struct s_1411ca330_32 *rdi;
    uint32_t v1, v3, v7, v15, v21, v26, v27;
    uint64_t v2, v9, v10, v22, v24;
    struct s_1411ca330_33 *v4;
    bool v5;
    uint8_t v6, v14;
    void *v8, *v25;
    struct s_1411ca330_36 *v11;
    struct s_1411ca330_37 *v12;
    struct s_144fc0770_0 *v13;
    struct s_1411ca330_32 *v16;
    struct s_1452feca0_0 *v17;
    struct s_1411ca330_34 *v18;
    uint16_t v19;
    struct s_1411ca330_35 *v20, *v23;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(v2 + 130) & 4) != 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return (uint64_t)rdi;
        }
        if ((*(uint8_t *)(v2 + 270) & 4) != 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return (uint64_t)rdi;
        }
    }
    v4 = (struct s_1411ca330_33 *)sub_144fbf8e0(v1);
    v5 = v4 != NULL;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = v4->f0x10_32;
        if ((v6 & 1) != 0) {
            v7 = v4->f0x1c_32;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                v8 = (void *)v4->f0x20_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                for (;;) {
                    v11 = ((struct s_1411ca330_36 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (__builtin_expect(!!((v11->f0xfc_8 & 1) != 0), 0)) {
                        v12 = (struct s_1411ca330_37 *)v11->f0xe8_64;
                        if (v12 != NULL) {
                            v3 = v12->f0xc_32;
                            rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                            *(uint32_u *)a2 = v3;
                            return (uint64_t)rdi;
                        }
                    }
                    v10 = v10 + 8;
                    if (v9 == v10) break;
                }
            }
            if ((v6 & 2) != 0) {
                rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                v3 = 2;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
        }
    }
    v13 = (struct s_144fc0770_0 *)sub_144f3f020(v1);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = (uint8_t)sub_144fc0770(v13, 0);
        v15 = a1->f0x9c_32;
    } else {
        v15 = v1;
        v14 = 0;
    }
    v16 = (struct s_1411ca330_32 *)sub_144f3e9a0(v15, 0, 0xffffffff);
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v17 = (struct s_1452feca0_0 *)v16->f0x1e0_64;
        v18 = (struct s_1411ca330_34 *)sub_145440e00(v17, ((void *)(v16->f0x3f0_64)));
        if (v18 != NULL) {
            v19 = *(uint16_u *)&g_14929bba8;
            rdi = (struct s_1411ca330_32 *)(((uint64_t)v16 & 0xffffffffffffff00) | 1);
            if (v19 == 0) {
                v3 = 2;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
            v20 = ((struct s_14080eda0_32 *)(*(ptr_u *)&g_14929bba0));
            v21 = v18->f0x48_32;
            v22 = v19;
            v23 = v20;
            do {
                v24 = v22 >> 1;
                v25 = ((char *)((void *)v23)) + v24 * 72;
                v26 = *(uint32_u *)v25;
                v22 = v26 >= v21 ? v24 : ~v24 + v22;
                v23 = (struct s_1411ca330_35 *)(v26 < v21 ? (uint64_t)v25 + 72 : (uint64_t)v23);
            } while ((int64_t)v22 > 0);
            if ((uint64_t)v23 == (uint64_t)v20 + (uint64_t)v19 * 72 || v23->f0x0_32 != v21) {
                v3 = 2;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
            v27 = v23->f0x2c_32;
            if (v27 != 3) {
                v3 = v27;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
            v3 = (uint32_t)(v14 & (uint8_t)sub_1452fec40(v16->f0xd0_32, v17, 0)) ^ 3;
            *(uint32_u *)a2 = v3;
            return (uint64_t)rdi;
        }
        rdi = v16;
    }
    rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
    if (v14 != 0) {
        v3 = 2;
        *(uint32_u *)a2 = v3;
        return (uint64_t)rdi;
    }
    if (v5 && (v4->f0x10_8 & 1) != 0) {
        v3 = 1;
        *(uint32_u *)a2 = v3;
        return (uint64_t)rdi;
    }
    v3 = 0;
    rdi = NULL;
    *(uint32_u *)a2 = v3;
    return (uint64_t)rdi;
}

void sub_1411ca520(struct s_1411ca580_0 *a1)
{
    uint8_t local_18[16];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)&local_18[8] = 0x3ffffffffffff;
    *(uint64_u *)local_18 = 0xffffffffffffffff;
    sub_1411ca580(a1, ((struct s_14007c4d0_32 *)(local_18)));
    return;
}

int32_t sub_1411ca580(struct s_1411ca580_0 *a1, struct s_1411ca580_1 *a2)
{
    uint32_t v1;

    a1->f0x5ac_32 = a1->f0x5ac_32 | a2->f0x0_32;
    a1->f0x5b0_32 = a1->f0x5b0_32 | a2->f0x4_32;
    a1->f0x5b4_32 = a1->f0x5b4_32 | a2->f0x8_32;
    v1 = a2->f0xc_32;
    a1->f0x5b8_32 = a1->f0x5b8_32 | v1;
    return v1;
}

int8_t sub_1411ca5b0(uint32_t a1, struct s_1411ca5b0_1 *a2, struct s_140afaca0_2 *a3)
{
    struct s_140afb3d0_0 *v1;
    struct s_140afaca0_0 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_140afb3d0_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140afaca0_0 *)sub_140afb3d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_14 = a2->f0x10_32;
    if ((uint8_t)sub_140afaca0(v2, &local_14, a3, 1) != 0) {
        v3 = local_14;
        if (a2->f0x10_32 != v3) {
            a2->f0x10_32 = v3;
        }
        return 1;
    }
    return 0;
}

void sub_1411ca610(struct class_146404bd0 *a1, void *a2)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v5, v6, v8, v11, v13, v14;
    int32_t v4, v7, v12;
    struct s_1411ca610_32 *v9;
    uint8_t local_138[304];

    if (a1->f0x480_8 != 1) {
        v1 = (uint32_t)sub_1419e61c0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v2 = v1 != 3 ? (v1 == 4 ? (uint32_t)0xfddac199 : 0x2f3c95fc) : 0x2d463abe;
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x700000) {
            v3 = ((uint64_t)(sub_140bf7810(a1->f0x224_32, a1->f0x2cc_32)));
        } else {
            v4 = a1->f0x68_32;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v6 = (int64_t)v4 + 1;
                v7 = 0;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v7 << 3) + 40) = v8;
                        v7 = v7 + 1;
                    }
                    v6 = v6 - 1;
                } while (v6 > 1);
                for (;;) {
                    if (v7 == 0) break;
                    v9 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v7 << 3) + 32)));
                    v10 = v9->f0xd0_32;
                    if ((v10 & 0x7ff) == 208) {
                        v11 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((v10 & 0x1fc0000) == 0x40000);
                        v3 = ((uint64_t)(sub_143428da0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), v11)));
                        v2 = *(uint32_u *)v3;
                        *(uint32_u *)a2 = v2;
                        return;
                    }
                    v12 = v9->f0x68_32;
                    v7 = v7 - 1;
                    if (v12 < 1) continue;
                    v13 = (int64_t)v12 + 1;
                    do {
                        v14 = *(uint64_u *)(((char *)((void *)v9)) + (v13 << 3) + 16);
                        if (v14 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v7 << 3) + 40) = v14;
                            v7 = v7 + 1;
                        }
                        v13 = v13 - 1;
                    } while (v13 > 1);
                }
                v5 = 0;
            }
            v3 = ((uint64_t)(sub_143428da0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), v5)));
        }
        v2 = *(uint32_u *)v3;
    }
    *(uint32_u *)a2 = v2;
    return;
}
