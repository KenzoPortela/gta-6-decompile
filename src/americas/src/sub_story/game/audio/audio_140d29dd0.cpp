#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d29dd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/physics/physics_1406525e0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/audio/audio_140d2a5d0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ab50.h"
#include "americas/src/sub_story/game/audio/audio_140d2abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2abf0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_140d2b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b75940.h"
#include "americas/src/sub_story/game/script/script_1420f5380.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"

int32_t class_1466264d0::vf30()
{
    struct s_140d29dd0_32 *v1, *v5, *v6, *v18;
    struct s_140d29dd0_33 *v2, *v4, *v7, *v13, *v17;
    uint32_t v3, v23;
    uint8_t v8, v22;
    void *v9, *v14, *v21;
    uint128_t v10;
    uint64_t v11, v12;
    double v15, v16;
    struct s_140d29dd0_34 *v19;
    bool v20;
    uint8_t local_e8[16];
    uint8_t local_d8[104];

    v1 = (struct s_140d29dd0_32 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_140d2a200(v1);
    }
    v2 = (struct s_140d29dd0_33 *)this->f0x580_64;
    if (v2 != NULL) {
        v3 = (uint32_t)sub_140d2a200(v2);
        if (v3 != 7) {
            if (v3 == 5) {
                if (this->f0x578_64 != 0) {
                    v4 = (struct s_140d29dd0_33 *)this->f0x580_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   != 0) {
                        sub_1410c5a00(((struct class_1466264d0 *)(this->f0x578_64)), *(uint64_u *)(this->f0x580_64 + 1128));
                    }
                }
            } else if (v3 == 6) {
                v5 = (struct s_140d29dd0_32 *)this->f0x578_64;
                if (v5 != NULL) {
                    sub_140d2acc0(v5);
                    v6 = (struct s_140d29dd0_32 *)this->f0x578_64;
                    if (v6 != NULL) {
                        VCALL(v6, 0)(v6, 1);
                    }
                }
                this->f0x578_64 = this->f0x580_64;
                this->f0x580_64 = 0;
                if (this->f0x599_8 == 1) {
                    this->f0x599_8 = 0;
                } else {
                    this->f0x599_8 = 1;
                }
            }
        } else {
            sub_140d2acc0(((struct class_1466264d0 *)(this->f0x580_64)));
            v7 = (struct s_140d29dd0_33 *)this->f0x580_64;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
            }
            this->f0x580_64 = 0;
        }
    }
    *(uint128_t *)local_e8 = 0;
    v8 = (uint8_t)sub_140d2a0e0(((struct s_140069d60_32 *)(this->f0x8_64)), ((struct s_1412df150_1 *)(local_e8)));
    if (this->f0x598_8 != v8) {
        v9 = (void *)this->f0x10_64;
        VCALL(v9, 37)(v9,   &v10);
        this->f0x588_64 = v10;
        this->f0x598_8 = v8;
    }
    v11 = sub_140d2a490(this);
    v12 = sub_140d2a160(this);
    v13 = (struct s_140d29dd0_33 *)this->f0x580_64;
    if (((uint8_t)v12 & (uint8_t)v11) == 1) {
        if (v13 == NULL) {
            sub_140d2abc0(((struct s_140d2abc0_0 *)(local_d8)));
            v14 = *(ptr_u *)local_e8;
            *(uint64_u *)local_d8 = (uint8_t)sub_144dd33e0(v14, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_e8[8])), 96, 2) != 0 ? (uint64_t)v14 : 0;
            if (this->f0x481_8 == 1) {
                *(uint64_u *)&local_d8[96] = this->f0x478_64;
            }
            if (this->f0x480_8 == 1) {
                v15 = *(double_u *)&local_d8[96];
                v16 = this->f0x470_f64;
                *(uint64_u *)&local_d8[96] = v_select64x2((uint128_t)(uint64_t)-(int32_t)!(0.0 <= v15), (uint128_t)as_u64(v16), (uint128_t)as_u64(f64_min_x86(v15, v16)));
            }
            v17 = (struct s_140d29dd0_33 *)((struct class_1466261a0 *)(this))->sub_140d2ac60(((struct s_140d2ac60_1 *)(local_d8)));
            this->f0x580_64 = (uint64_t)v17;
            if (v17 != NULL) {
                sub_140d2b3a0(v17, ((struct s_1400668b0_32 *)(local_d8)));
            }
        }
    } else if (v13 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 13))(v13)   == 0) {
            sub_1410c5a00(((struct class_1466264d0 *)(this->f0x580_64)), 0.0);
        }
    }
    v18 = (struct s_140d29dd0_32 *)this->f0x578_64;
    if (v18 == NULL || v18->f0x458_32 != 7) {
        return 0;
    }
    v19 = (struct s_140d29dd0_34 *)this->f0x8_64;
    if (this->f0x599_8 != 1) {
        if (v19->f0xb0_8 != 0) {
            return 1;
        }
        v20 = v19->f0xb1_8 == 0;
    } else {
        if (v19->f0x98_8 != 0) {
            return 1;
        }
        v20 = v19->f0x99_8 == 0;
    }
    v21 = (void *)this->f0x10_64;
    v22 = (v21 == NULL) | v20;
    if (v22 != 0) {
        v23 = 0;
    } else {
        v23 = ((uint8_t (*)(FD_ANYARGS))VCALL(v21, 25))(v21, v22);
    }
    return v23;
}

int32_t sub_140d2a0e0(struct s_140d2a0e0_0 *a1, struct s_144ffdf80_2 *a2)
{
    struct s_144dd3390_0 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144dd3390_0 *v4;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    v1 = (struct s_144dd3390_0 *)sub_144ddb100(2);
    sub_144ffdf80(v1, a1->f0x88_32, ((struct s_1412df150_1 *)(local_28)));
    if (*(uint64_u *)local_28 == 0) {
        v2 = ((uint64_t)local_28 & 0xffffffffffffff00) | 2;
    } else {
        v3 = sub_140652660(local_28, __noarg, __noarg);
        v4 = (struct s_144dd3390_0 *)sub_144ddb100(2);
        sub_144ffdf80(v4, *(uint32_u *)((uint8_t)v3 == 0 ? (uint64_t)a1 + 164 : (uint64_t)a1 + 140), a2);
        v2 = v3;
    }
    return v2;
}

int8_t sub_140d2a160(struct class_1466264d0 *a1)
{
    uint8_t v1, v8;
    void *v2, *v6;
    uint64_t v3;
    int32_t v4;
    double v5;
    uint128_t v7;

    v1 = a1->f0x599_8;
    if (v1 != a1->f0x598_8) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 != 1 ? (uint64_t)v2 + 160 : (uint64_t)v2 + 184;
        v4 = *(uint32_u *)(v1 == 1 ? (uint64_t)v2 + 180 : (uint64_t)v2 + 156);
        if (v4 > 0) {
            v5 = as_f64((uint64_t)sub_140d2a5d0(a1, (uint32_t)v4));
        } else {
            v5 = (double)*(float_u *)v3;
        }
        v6 = (void *)a1->f0x10_64;
        v7 = VCALL(v6, 37)(v6);
        v8 = as_f64((uint64_t)v7) - a1->f0x588_f64 >= v5;
    } else {
        v8 = 0;
    }
    return v8;
}

int32_t sub_140d2a200(struct s_140d2a200_0 *a1)
{
    void *v1, *v3;
    uint128_t v2, v4;
    uint32_t v5, v6;
    uint16_t local_12;

    if (a1->f0x458_32 == 0) {
        a1->f0x458_32 = 7;
    }
    if (a1->f0x480_8 == 1) {
        v1 = (void *)a1->f0x10_64;
        v2 = VCALL(v1, 39)(v1);
        if (as_f64((uint64_t)v2) >= a1->f0x470_f64) {
            sub_144524e10(a1);
        }
    }
    if (a1->f0x481_8 == 1) {
        v3 = (void *)a1->f0x10_64;
        v4 = VCALL(v3, 39)(v3);
        if (as_f64((uint64_t)v4) >= a1->f0x478_f64) {
            sub_140d2ae80(a1);
        }
    }
    v5 = a1->f0x458_32;
    if (v5 == 2) {
        sub_140d2abf0(a1);
        v6 = a1->f0x458_32;
    } else {
        v6 = v5;
    }
    if (v6 == 3) {
        sub_140d2aee0(a1);
        v6 = a1->f0x458_32;
    }
    if (v6 == 4) {
        sub_140d2b020(a1, &local_12);
        sub_144ddb0c0(local_12);
        v6 = a1->f0x458_32;
    }
    if (v6 == 5) {
        sub_140d2ab50(a1);
        v6 = a1->f0x458_32;
    }
    if (v6 == 6) {
        sub_140d2a350(a1);
        v6 = a1->f0x458_32;
    }
    if (v6 == 7) {
        sub_140d2ad40(a1);
        sub_140d2ad80(a1, 0.0);
    }
    sub_140d2a3b0(a1);
    return a1->f0x458_32;
}

void sub_140d2a350(struct s_140d2a350_0 *a1)
{
    if (a1->f0x458_32 != 6) {
        return;
    }
    if (a1->f0x18_64 == 0) {
        if ((uint8_t)sub_1420f5380(a1) != 0) {
            a1->f0x458_32 = 7;
            return;
        }
    }
    if (a1->f0x488_8 == 0) {
        sub_141b75940(a1);
        a1->f0x488_8 = 1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 30))(a1)   != 0) {
        a1->f0x458_32 = 7;
    }
    return;
}

void sub_140d2a3b0(struct s_140d2a3b0_0 *a1)
{
    uint64_t v1, v3;
    struct s_1414ea9b0_0 *v2;
    uint128_t v4;
    uint8_t local_28[16];

    if (a1->f0x458_32 - 2 > 4) {
        return;
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 100)) == 0) {
        return;
    }
    v1 = sub_144524e60(a1);
    v2 = (struct s_1414ea9b0_0 *)a1->f0x20_64;
    if (((v2 != NULL) | ((uint8_t)v1 ^ 1)) != 0) {
        if (((uint8_t)v1 | (v2 == NULL)) == 0) {
            sub_1414ea9b0(v2, 0);
            a1->f0x20_64 = 0;
            return;
        }
    } else {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(*(uint32_u *)(a1->f0x8_64 + 100), ((char *)((void *)a1)) + 32, ((uint64_t)(local_28)), 0xffffffff);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_28)));
        v3 = *(uint64_u *)&local_28[8];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = (struct s_1414ea9b0_0 *)a1->f0x20_64;
    }
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 4097) != 1) {
        v4 = 0;
    } else {
        v4 = 0x3f800000;
    }
    sub_145320c60(((struct s_140bf0090_32 *)(v2)), 0x15d3903, v4);
    return;
}

int8_t sub_140d2a490(struct class_1466264d0 *a1)
{
    void *v1, *v7, *v9, *v10, *v12;
    uint8_t v2;
    bool v3;
    uint64_t v4, v5;
    float v6;
    int32_t v8;
    double v11;
    uint128_t v13;
    struct s_140d2a490_32 *v14;

    if (a1->f0x578_64 != 0) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x599_8;
        v3 = v2 != 1;
        v4 = v2 == 1 ? (uint64_t)v1 + 144 : (uint64_t)v1 + 168;
        v5 = v3 ? (uint64_t)v1 + 172 : (uint64_t)v1 + 148;
        if (*(uint8_t *)(v3 ? (uint64_t)v1 + 176 : (uint64_t)v1 + 152) != 0) {
            return 0;
        }
        v6 = *(float_u *)v5;
        v7 = ((char *)(v1)) + 177;
        v8 = *(uint32_u *)v4;
        if (*(uint8_t *)(v3 ? (uint64_t)v7 : (uint64_t)v1 + 153) != 0) {
            v9 = (void *)a1->f0x10_64;
            if (v9 != NULL) {
                v10 = *(ptr_u *)v9;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v10, 25))(v9, (uint32_t)v8, v10, v7)   != 0) {
                    return 0;
                }
            }
        }
        if (v8 < 0) {
            if (!(v6 >= 0.0f)) {
                v11 = 0.0;
            } else {
                v11 = (double)v6;
            }
        } else {
            v11 = as_f64((uint64_t)sub_140d2a5d0(a1, (uint32_t)v8));
        }
        v12 = (void *)a1->f0x10_64;
        v13 = VCALL(v12, 37)(v12);
        v14 = (struct s_140d2a490_32 *)a1->f0x578_64;
        return !(f64_fma((double)*(float_u *)&g_14abbef4c, -2.0, v11) > as_f64((uint64_t)v13) - v14->f0x468_f64);
    }
    return 1;
}
