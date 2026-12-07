#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_1407f25c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/network/network_141a93990.h"
#include "americas/src/sub_story/game/audio/audio_141cf0470.h"
#include "americas/src/sub_story/game/audio/audio_143205e30.h"
#include "americas/src/sub_story/game/task/ai_1443628c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/audio/audio_145464d30.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1466582e0::vf178()
{
    struct s_1411ba140_32 *v1;
    struct s_1411ba140_33 *v2;
    struct s_1411ba140_34 *v3;
    uint32_t v4;

    if ((this->f0x814_8 & 2) == 0) {
        return ((struct class_146651560 *)((struct class_146651560 *)this))->vf178();
    }
    v1 = (struct s_1411ba140_32 *)this->f0x10_64;
    v2 = (struct s_1411ba140_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1411ba140_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 306);
    if (v3 != NULL) {
        sub_141a93990();
        if ((uint8_t)sub_1443628c0(v3->f0x4d4_32, 0x862d45ba) != 0) {
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)sub_143205e30(v1, 1) == 0), 0)) {
                this->f0x814_8 = this->f0x814_8 & 0xfd;
                return v4;
            }
        }
    }
    return 0;
}

int32_t class_146651560::vf178()
{
    if ((uint8_t)this->vf78((uint64_t)(13))   != 0 && ((this->f0x658_8 & 2) == 0 || this->f0x664_8 != 0)) {
        return 0;
    }
    return sub_1411ba270(((struct s_1400016d0_33 *)(this->f0x10_64)), ((char *)((void *)this)) + 1640);
}

uint64_t class_146651560::vf78(uint64_t x1)
{
    uint64_t rdx;

    if ((this->f0x658_8 & 2) != 0) {
        return 0;
    }
    return this->vt->vf179__purecall(this, rdx);
}

int8_t class_1466527e0__vf179(uint64_t a1, uint32_t a2)
{
    return sub_1411ba250(a2);
}

int8_t sub_1411ba250(uint32_t a1)
{
    return (a1 != 17) & (a1 != 6);
}

int8_t class_146657060::vf179(uint32_t a2)
{
    return (a2 == 2) | this->f0x6a9_8;
}

int8_t sub_1411ba270(struct s_1411ba270_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1411ba270_32 *v2;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1411ba270_32 *)sub_144dd1230(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return 0;
    }
    v3 = (struct s_144e40a00_0 *)sub_144e63d10(v1);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    if ((uint8_t)sub_140a28be0(&local_48, 203) == 0) {
        sub_144e40a00(v3, &local_58);
        v6 = local_58;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.5f)) {
            sub_144fe4920(v3, &local_68);
            v9 = local_68;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1.5f)) {
                return 0;
            }
        }
    }
    v12 = sub_1411ba380(a1, ((uint64_t)(a2)));
    if ((uint8_t)v12 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_1411ba380(struct s_1411ba380_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v7, v17, v19, v22, v23;
    uint64_t v2, v11, v28, v29, v34, v35;
    struct s_1411ba380_32 *v3;
    struct s_1411ba380_33 *v4;
    int8_t v8, v9, v10, v12, v13, v21, v32, v33;
    struct s_1411ba380_34 *v14;
    int32_t v15;
    void *v16;
    struct s_1411ba380_36 *v18;
    struct s_1411ba380_37 *v20;
    struct s_1411ba380_38 *v24;
    float v25;
    uint128_t v26, v27, v30, v31;
    uint8_t local_a5[29];
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = sub_144fa1860(v1);
    *(uint64_u *)&local_a5[21] = sub_144ef6280(v1);
    v3 = (struct s_1411ba380_32 *)sub_144da10f0(v1);
    v4 = (struct s_1411ba380_33 *)sub_144dd7540(v1);
    *(uint64_u *)&local_a5[5] = a2;
    *(uint64_u *)&local_a5[13] = v2;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v5 & 0x20) == 0 || v4->f0x898_64 == 0), 0)) {
            v6 = (a2 & 0xffffffffffffff00) | ((v4->f0x8e8_64 != 0) & (uint8_t)(v5 >> 11));
        } else {
            v6 = (a2 & 0xffffffffffffff00) | 1;
        }
        v7 = v4->f0x38_32;
        v8 = (v5 >> 21) & 1;
        if (((uint8_t)v7 & 4) != 0) {
            v9 = (uint8_t)sub_1407f25c0(v1);
            v6 = v6;
        } else {
            v9 = 0;
        }
        if ((v7 >> 22) & 1) {
            v10 = (uint8_t)sub_145464d30(v1);
            if ((uint8_t)v6 == 0) {
                v11 = sub_140aa9ed0(v1);
                v12 = 0;
            } else {
                v12 = 1;
                v11 = 0;
            }
        } else if ((uint8_t)v6 == 0) {
            v10 = 0;
            v11 = sub_140aa9ed0(v1);
            v12 = 0;
        } else {
            v10 = 0;
            v12 = 1;
            v11 = 0;
        }
    } else {
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = sub_140aa9ed0(v1);
        v12 = 0;
    }
    if (((v8 ^ 1) | (v4 == NULL)) == 0) {
        v13 = (v4->f0x569_8 & 4) >> 2;
    } else {
        v13 = 0;
    }
    if (__builtin_expect(!!((v10 | v9 | (v12 ^ 1)) != 1), 0)) {
        return 0;
    }
    *(uint32_u *)&local_a5[1] = v11;
    v14 = (struct s_1411ba380_34 *)v3->f0x650_64;
    v15 = v14->f0x10_32;
    if (v15 >= 0 && *(uint64_u *)(((char *)((void *)v14)) + ((int64_t)v15 << 3) + 32) != 0) {
        if ((uint8_t)sub_140dcf180(v1) != 0) {
            return 0;
        }
        if (sub_14501ee50(v3) == 0) {
            return 0;
        }
        v16 = (void *)sub_14501ee50(v3);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v16, 140))(v16)   != 0), 0)) {
            return 0;
        }
        v17 = *(uint64_u *)(*(uint64_u *)&local_a5[13] + 3672);
        if (((uint8_t)v17 & 8) != 0) {
            return 0;
        }
        v18 = ((struct s_140aa9af0_36 *)(*(ptr_u *)&local_a5[21]));
        if (v18 == NULL) {
            if (__builtin_expect(!!((v17 >> 29) & 1), 1)) {
                return 0;
            }
        } else {
            if ((v18->f0x57_8 & 0x40) != 0) {
                return 0;
            }
            if ((v17 >> 29) & 1 || (v18->f0xe0_32 & 0x40000000) != 0) {
                return 0;
            }
        }
    }
    v19 = a1->f0x9c_32;
    if ((uint8_t)sub_140aa9ea0(v19, 350) != 0) {
        return 0;
    }
    v20 = (struct s_1411ba380_37 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v19, 94);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_14537e520)(v20->f0x6e68_64, 94);
    }
    if ((uint8_t)sub_144da28f0(v19) != 0) {
        v22 = v19;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v19))), local_88);
        v23 = a1->f0x9c_32;
        if (((v12 & v9) | v10 | v21 | !(*(float_u *)&local_88[8] > 0.0f)) == 0) {
            v24 = (struct s_1411ba380_38 *)sub_144dd1230(v23);
            if (v24 == NULL) {
                v22 = v23;
            } else {
                v25 = v24->f0x44_f32;
                if (f32_lessgreater(v25, 0.0f)) {
                    v22 = v23;
                } else {
                    if (!f32_unordered(v25, 0.0f)) {
                        return 0;
                    }
                    v22 = v23;
                }
            }
        } else {
            v22 = v23;
        }
    }
    ((void (*)(FD_ANYARGS))sub_140aa9fb0)(v22,   &v26);
    ((void (*)(FD_ANYARGS))sub_140aaa1b0)(a1, v21, v10, v9, (uint8_t)*(uint32_u *)&local_a5[1],   &v27);
    v28 = sub_140aaa030(a1, v27, local_88, local_a5);
    v29 = sub_1411ba720(a1, v27, v26, *(uint64_u *)&local_a5[5]);
    v30 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_78 = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30);
    v32 = (uint8_t)sub_140a28be0(&local_78, 203);
    v33 = (uint8_t)v28 ^ 1;
    if ((v13 | v32 | v33) == 0) {
        v34 = sub_141cf0470(a1);
        v35 = ((uint64_t)(uint32_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
    } else {
        v35 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 & v32);
    }
    if ((uint8_t)v29 == 0) {
        return (v35 & 0xffffffffffffff00) | ((uint8_t)v35 | v33);
    }
    return 0;
}

int32_t sub_1411ba720(struct s_140aaa390_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    struct s_1411ba7e0_0 *v1;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1411ba7e0_0 *)sub_140aaa390(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1411ba7e0(v1, a2, a3, a4);
    }
    local_58 = 0;
    return sub_1411ba850(((uint64_t)(a1)), a2, a3, &local_58, ((uint64_t)(local_48)), ((uint64_t)(local_60)), ((uint64_t)(local_68)), a4);
}

int32_t sub_1411ba7e0(struct s_1411ba7e0_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = *(uint32_u *)&g_14abbef40;
    local_38 = 0;
    v2 = sub_1411ba850(a1->f0x8_64, a2, a3, &local_38, ((uint64_t)(local_28)), ((uint64_t)(local_40)), ((uint64_t)(local_48)), a4);
    a1->f0x38_8 = (a1->f0x38_8 & 0xfd) | (uint8_t)(v2 << 1);
    a1->f0x40_32 = v1;
    return v2;
}

int32_t sub_1411ba850(uint64_t a1, float a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v4, v8, v10, v11, v16, v27, v29, v33, v35, v41, v45, v46, v47, v48;
    uint128_t v2, v3, v6, v14, v23, v25;
    struct s_1411ba850_32 *v5;
    uint32_t v7, v12, v13, v15, v34, v42;
    bool v9;
    v256_t v17, v18, v19, v20, v21, v22;
    struct s_1411ba850_34 *v24;
    struct s_1411ba850_35 *v26;
    uint16_t v28, v36;
    struct s_1411ba850_38 *v30, *v32, *v40, *v44;
    void *v31, *v37, *v38, *v39, *v43;
    uint8_t local_1258[16];
    uint128_t local_1248;
    uint8_t local_1238[40];
    uint8_t local_1210[1256];
    uint8_t local_d28[40];
    uint8_t local_d00[1133];
    uint8_t local_888[400];
    uint8_t local_6f8[572];
    uint8_t local_4b8[24];
    uint8_t local_4a0[13];
    uint8_t local_488[1008];

    __chkstk();
    v1 = a8;
    sub_140aaa3c0(local_d28, ((struct s_1400016d0_33 *)(a1)), 0);
    v2 = v_fadd32x4(*(uint128_t *)local_d28, *(uint128_u *)a4);
    ((void (*)(FD_ANYARGS))sub_140aaa150)(a1, 0,   &v3);
    v4 = a1 + 156;
    v5 = (struct s_1411ba850_32 *)sub_144e63d10(*(uint32_u *)v4);
    v6 = sub_140aaaf00(((struct s_1400016d0_33 *)(a1)), v3, ((v5->f0x220_32 & 0x1000) | (v5->f0x234_32 & 0x10000000)) != 0);
    v7 = *(uint32_u *)v4;
    if ((uint8_t)sub_145464d60(v7) != 0) {
        v8 = ((uint64_t)(sub_144e58940(v7)));
    } else {
        v8 = 0;
    }
    *(uint64_u *)local_1258 = a1;
    *(uint64_u *)&local_1258[8] = v8;
    *(ptr_u *)local_4b8 = local_488;
    *(uint128_u *)&local_4b8[8] = 0;
    *(uint64_u *)local_4a0 = 0x10ffffffff;
    *(uint32_u *)&local_4a0[8] = 0;
    *(uint8_t *)&local_4a0[12] = 0;
    *(v256_u *)&local_488[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[32] = 0xffffffff00000000;
    v9 = v1 == 0;
    v10 = v9 ? (uint64_t)local_4b8 : v1;
    *(uint16_u *)&local_488[40] = 0xffff;
    *(v256_u *)&local_488[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[96] = 0xffffffff00000000;
    *(uint16_u *)&local_488[104] = 0xffff;
    *(v256_u *)&local_488[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[160] = 0xffffffff00000000;
    *(uint16_u *)&local_488[168] = 0xffff;
    *(v256_u *)&local_488[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[224] = 0xffffffff00000000;
    *(uint16_u *)&local_488[232] = 0xffff;
    *(v256_u *)&local_488[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[288] = 0xffffffff00000000;
    *(uint16_u *)&local_488[296] = 0xffff;
    *(v256_u *)&local_488[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[352] = 0xffffffff00000000;
    *(uint16_u *)&local_488[360] = 0xffff;
    *(v256_u *)&local_488[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[416] = 0xffffffff00000000;
    *(uint16_u *)&local_488[424] = 0xffff;
    *(v256_u *)&local_488[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[480] = 0xffffffff00000000;
    *(uint16_u *)&local_488[488] = 0xffff;
    *(v256_u *)&local_488[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[544] = 0xffffffff00000000;
    *(uint16_u *)&local_488[552] = 0xffff;
    *(v256_u *)&local_488[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[608] = 0xffffffff00000000;
    *(uint16_u *)&local_488[616] = 0xffff;
    *(v256_u *)&local_488[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[672] = 0xffffffff00000000;
    *(uint16_u *)&local_488[680] = 0xffff;
    *(v256_u *)&local_488[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[736] = 0xffffffff00000000;
    *(uint16_u *)&local_488[744] = 0xffff;
    *(v256_u *)&local_488[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[800] = 0xffffffff00000000;
    *(uint16_u *)&local_488[808] = 0xffff;
    *(v256_u *)&local_488[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[864] = 0xffffffff00000000;
    *(uint16_u *)&local_488[872] = 0xffff;
    *(v256_u *)&local_488[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[928] = 0xffffffff00000000;
    *(uint16_u *)&local_488[936] = 0xffff;
    *(v256_u *)&local_488[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_488[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_488[992] = 0xffffffff00000000;
    *(uint16_u *)&local_488[1000] = 0xffff;
    v11 = v10 + 32;
    v12 = *(uint32_u *)v11;
    if (v12 - 3 < 2) {
        v13 = v12;
    } else {
        *(uint32_u *)&local_888[368] = 0;
        *(uint128_u *)&local_888[376] = 0;
        *(ptr_u *)&local_888[392] = local_6f8;
        *(uint32_u *)&local_888[384] = 6;
        *(uint32_u *)&local_6f8[568] = 0;
        *(uint64_u *)&local_6f8[48] = 128;
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v6) + (as_f32((uint32_t)a3) - a2));
        sub_144f63ee0(((struct s_14010a590_0 *)(local_1238)));
        if (*(uint8_t *)(*(uint64_u *)local_1238 + 30) != 3) {
            memcpy(local_d28, local_1238, 1296);
        } else {
            v15 = *(uint32_u *)&local_1238[36];
            *(v256_u *)local_d28 = *(v256_u *)local_1238;
            *(uint64_u *)&local_d28[32] = 256;
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 2;
                if (v15 >= 257) {
                    *(uint32_u *)&local_d28[32] = v15;
                }
                memcpy(local_d00, local_1210, v16);
                *(uint32_u *)&local_d28[36] = v15;
            }
            v17 = *(v256_u *)&local_1210[1056];
            v18 = *(v256_u *)&local_1210[1088];
            v19 = *(v256_u *)&local_1210[1024];
            *(v256_u *)&local_d00[1101] = *(v256_u *)&local_1210[1101];
            *(v256_u *)&local_d00[1088] = v18;
            *(v256_u *)&local_d00[1056] = v17;
            v20 = *(v256_u *)&local_1210[1144];
            v21 = *(v256_u *)&local_1210[1176];
            *(v256_u *)&local_d00[1024] = v19;
            *(v256_u *)local_888 = v20;
            *(v256_u *)&local_888[32] = v21;
            v22 = *(v256_u *)&local_1210[1224];
            *(v256_u *)&local_888[64] = *(v256_u *)&local_1210[1208];
            *(v256_u *)&local_888[80] = v22;
        }
        *(ptr_u *)local_d28 = local_888;
        *(uint64_u *)&local_d00[1104] = 0x800200;
        *(uint64_u *)&local_d00[1096] = 0x82044003e84;
        sub_1451ae770(((struct s_140095710_0 *)(local_d28)), local_1258, 2, 1);
        *(uint64_u *)&local_d00[1112] = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v23);
        *(uint32_u *)&local_d00[1120] = v23;
        v24 = (struct s_1411ba850_34 *)sub_144febb80(local_d28);
        v25 = (uint32_t)a3;
        *(uint128_t *)local_1238 = v_fadd32x4(v2, u128(0x3f800000, 0x0));
        local_1248 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        *(uint128_t *)&local_1238[16] = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v2);
        sub_1453159b0(v24, local_1238, &local_1248);
        *(uint32_u *)&local_6f8[568] = 256;
        v26 = ((struct s_1402e61b0_35 *)(*(ptr_u *)local_d28));
        v26->f0x1f_8 = (v26->f0x1f_8 & 0xfc) | 2;
        v26->f0x8_64 = sub_1452b3730(256);
        v24->f0x60_8 = 1;
        *(uint64_u *)&local_888[376] = v10;
        if (*(uint32_u *)v11 == 3) {
            sub_144e710b0(((struct s_1400cb5a0_34 *)(v10)));
        }
        v27 = *(uint64_u *)v10;
        if (__builtin_expect(!!(v27 == 0), 0)) {
            sub_144ec6720();
            v28 = *(uint16_u *)(v10 + 28);
            v29 = (uint32_t)v28 << 6;
            v30 = (struct s_1411ba850_38 *)sub_144f97130(v29);
            if (v28 != 0 && v30 != NULL) {
                v31 = ((char *)((void *)v30)) + v29;
                v32 = v30;
                do {
                    *(v256_u *)(((char *)((void *)v32)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v32 = v256(0, 0, 0, 0);
                    v32->f0x20_64 = 0xffffffff00000000;
                    v32->f0x28_16 = 0xffff;
                    v32 = ((struct s_1411ba850_38 *)(((char *)((void *)v32)) + 64));
                } while (v32 != v31);
            }
            *(ptr_u *)v10 = v30;
            sub_144ec6670();
            *(uint8_t *)(v10 + 36) = 1;
            v27 = *(uint64_u *)v10;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d28)), ((void *)(v27)), *(uint16_u *)(v10 + 28), 0);
        *(uint64_u *)(*(uint64_u *)local_d28 + 16) = v10;
        sub_1400d0610(((struct s_140095710_0 *)(local_d28)), v10 == v1);
        *(uint64_u *)&local_6f8[48] = 128;
        *(uint32_u *)&local_888[388] = 0;
        v33 = *(uint64_u *)&local_888[392];
        if (__builtin_expect(!!((uint64_t)local_6f8 != v33 && v33 != 0), 0)) {
            sub_144d9c130(v33);
        }
        *(uint32_u *)&local_888[384] = 6;
        *(uint64_u *)&local_888[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_d28)));
        a1 = (uint64_t)local_d28;
        v13 = *(uint32_u *)v11;
    }
    if (v13 != 4) {
        v34 = (a1 & 0xffffffffffffff00) | 1;
        sub_144e510e0(((struct class_1463708a0 *)(local_4b8)));
        return v34;
    }
    v35 = v10 + 30;
    v36 = *(uint16_u *)v35;
    if (v36 != 0) {
        v37 = (void *)a6;
        v38 = (void *)a5;
        v39 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v40 = ((struct s_1411ba850_38 *)(*(ptr_u *)v10));
        v41 = v36;
        do {
            v42 = v40->f0x20_32;
            v43 = ((char *)(v39)) + ((uint32_t)(uint16_t)v42 << 4);
            if (*(uint16_u *)(((char *)(v43)) + 8) != (uint16_t)(v42 >> 16)) goto continue_b31;
            if (*(uint64_u *)v43 != 0 && !(0.15f > v40->f0x18_f32)) {
                *(uint128_t *)v38 = *(uint128_t *)v40;
                *(uint64_u *)v37 = sub_140aaaec0(v40->f0x20_32);
                *(uint64_u *)a7 = v40->f0x20_64;
                v34 = ((uint64_t)local_4a0 & 0xffffffffffffff00) | 1;
                goto L_b21;
            }
        continue_b31:
            v40 = ((struct s_1411ba850_38 *)(((char *)((void *)v40)) + 64));
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    v34 = 0;
L_b21:
    sub_144e71130(*(uint32_u *)(v9 ? (uint64_t)local_4a0 : v1 + 24));
    *(uint16_u *)v35 = 0;
    *(uint32_u *)v11 = 0;
    v44 = ((struct s_1411ba850_38 *)(*(ptr_u *)v10));
    if (v44 == NULL) {
        sub_144e510e0(((struct class_1463708a0 *)(local_4b8)));
        return v34;
    }
    v45 = (v1 != 0 ? v1 : (uint64_t)local_4b8) + 28;
    memset(v44, 0, (uint32_t)*(uint16_u *)v45 << 6);
    if (*(uint16_u *)v45 != 0) {
        v46 = 0;
        v47 = 42;
        do {
            v46 = v46 + 1;
            v48 = *(uint64_u *)v10 + v47;
            *(uint64_u *)(v48 - 10) = 0xffffffff00000000;
            *(uint8_t *)v48 = 0;
            *(uint16_u *)(v48 - 2) = 0xffff;
            v47 = v47 + 64;
        } while (v46 < *(uint16_u *)v45);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_4b8)));
    return v34;
}
