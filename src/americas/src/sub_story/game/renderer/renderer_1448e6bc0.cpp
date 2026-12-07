#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/scene/scene_14003a520.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/system/system_14032bdf0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_140779260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a690.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/audio/audio_1422caa20.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"

uint64_t class_146699ce0::vf2(struct s_1431a14d0_1 *a2)
{
    int8_t v1;
    struct s_1448e6bc0_32 *v2, *v4;
    void *v3;
    uint32_t v5;
    uint64_t v6;
    uint16_t v7;

    v1 = a2->f0x14_8;
    if (v1 == 3) {
        v2 = (struct s_1448e6bc0_32 *)this->f0x90_64;
        if (v2 != NULL) {
            v2->f0x850_32 = 0;
        }
    } else {
        if (v1 != 0) {
            return v1;
        }
        v2 = (struct s_1448e6bc0_32 *)this->f0x90_64;
        if (v2 == NULL) {
            this->f0x98_8 = this->f0x98_8 & 0xe7;
            return (uint64_t)v2;
        }
        v3 = ((char *)((void *)v2)) + 1696;
        sub_1448e8210(((struct s_1448e8210_0 *)(v3)), a2->f0x10_32);
        sub_1448e82d0(((struct s_140779260_0 *)(this->f0x90_64 + 1776)), a2->f0x10_32);
        v4 = (struct s_1448e6bc0_32 *)this->f0x90_64;
        v4->f0x850_32 = 0;
        v5 = v4->f0x330_32;
        v2 = (struct s_1448e6bc0_32 *)(uint64_t)((uint32_t)(uint16_t)v5 << 4);
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            this->f0x98_8 = this->f0x98_8 & 0xe7;
            return (uint64_t)v2;
        }
        v2 = ((struct s_1448e6bc0_32 *)(*(ptr_u *)v6));
        if (v2 == NULL) {
            this->f0x98_8 = this->f0x98_8 & 0xe7;
            return (uint64_t)v2;
        }
        v7 = v4->f0x334_16;
        if (v7 != 0xfffe) {
            v2 = (struct s_1448e6bc0_32 *)sub_1403dc2f0(v2, v7);
            if ((uint16_t)(uint64_t)v2 == 0xffff) {
                this->f0x98_8 = this->f0x98_8 & 0xe7;
                return (uint64_t)v2;
            }
        }
        if (v4->f0x344_8 != 1) {
            v4->f0x344_8 = 1;
        } else {
            v4->f0x330_64 = 0xffffffff00000000;
            v4->f0x338_64 = 0xffffffff00000000;
            v4->f0x340_32 = 0;
            v2 = (struct s_1448e6bc0_32 *)0xffffffff00000000;
        }
        this->f0x98_8 = this->f0x98_8 & 0xe7;
    }
    return (uint64_t)v2;
}

void class_146699ce0::vf11(struct s_1448e6ce0_1 *a2)
{
    struct s_1448e6ce0_32 *v1;
    struct s_1448e6ce0_33 *v2;
    uint32_t v3, v4, v8, v10, v12, v14, v16, v23, v24, v25, v26, v28, v29, v35;
    uint8_t v5;
    struct s_1448e6ce0_34 *v6;
    uint64_t v7, v9, v31, v34, v37;
    bool v11, v13, v18, v22, v27, v33, v36, v38, v41;
    int64_t v15, v17, v19, v20, v21, v30, v32, v39, v40;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = (struct s_1448e6ce0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1448e6ce0_33 *)a2->f0x8_64;
    v3 = v1->f0x900_32;
    v4 = a2->f0x10_32;
    if (v3 == v4 && a2->f0x28_8 != 1) {
        return;
    }
    v5 = *(uint8_t *)(((char *)((void *)v2)) + *(uint8_t *)&g_14a952378 + 192);
    if (v5 == 255) {
        v6 = NULL;
    } else {
        v6 = ((struct s_140014250_35 *)(*(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v5 << 3) + 16)));
    }
    v1->f0x900_32 = v4;
    v7 = a2->f0x20_64;
    v1->f0x908_64 = v7;
    if (v4 != 3) {
        sub_1414b2d80(((struct s_14002cd70_0 *)(sub_14036f1a0(((void *)(v6->f0x30_64))))), &g_149fedda8, 0); return;
    }
    if (v3 == 3) {
        return;
    }
    *(ptr_u *)local_68 = (void *)&g_14669fb40;
    *(uint32_u *)&local_68[8] = 3;
    *(uint64_u *)&local_68[16] = v7;
    local_48 = (uint64_t)&g_1461981b8;
    *(ptr_u *)&local_68[24] = &local_48;
    if (a2->f0x2b_8 == 1) {
        v8 = v2->f0x90_32;
        for (;;) {
            v9 = v8;
            if ((v8 & 0x1ff0000) == 0) {
                v10 = atomic_cas32((uint64_t)&v2->f0x90_32, v8, v8 + 1);
                v11 = v8 == v10;
                if (v8 == v10) break;
                v8 = v11 ? v9 : (uint64_t)v10;
            } else {
                v12 = atomic_cas32((uint64_t)&v2->f0x90_32, v8, v8 + 256);
                v13 = v8 == v12;
                if (__builtin_expect(!!(v8 != v12), 1)) {
                    v8 = v13 ? v9 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)v2->f0x98_64 >> 7) & 0xffffff;
                v15 = v2->f0x98_64;
                v16 = v14;
                while (v16 != 0) {
                    if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                        pause();
                        v15 = v2->f0x98_64;
                    } else {
                        v17 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                        v18 = v15 == v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) goto L_b26;
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = v2->f0x98_64;
                do {
                    local_70 = v20;
                    for (; v20 <= 4294967295; v20 = local_70) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 152, 1, &local_70) != 0) goto L_b26;
                    }
                    v21 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (local_70 != (uint64_t)v20);
            L_b26:
                v8 = v9;
            }
        }
    }
    sub_140b7bb80(((struct s_1404b09f0_33 *)(v6)), ((uint64_t)(local_68)), 0);
    if (a2->f0x2b_8 == 1) {
        v23 = atomic_add32((uint64_t)&v2->f0x90_32, 0xffffffff);
        v24 = v23 - 1;
        if ((uint8_t)v24 == 0) {
            if ((v24 & 0xff0000) == 0) {
                if ((v24 & 0xff00) != 0) {
                    v25 = v2->f0x90_32;
                    for (;;) {
                        v26 = atomic_cas32((uint64_t)&v2->f0x90_32, v25, v25 & 0xffff00ff);
                        v27 = v25 == v26;
                        v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                        if (v25 != v26) {
                            v25 = v28;
                        } else {
                            break;
                        }
                    }
                    v29 = (v28 >> 8) & 0xff;
                    if (v29 != 0) {
                        v30 = v2->f0x98_64;
                        v31 = (uint64_t)v29 << 32;
                        local_70 = v30;
                        for (;;) {
                            if (v30 < 0) {
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 152, v29, &local_70) != 0) break;
                                v30 = local_70;
                            } else {
                                v32 = atomic_cas64((uint64_t)&v2->f0x98_64, (uint64_t)v30, v30 + v31);
                                v33 = v30 == v32;
                                v30 = v33 ? v30 : v32;
                                if (local_70 == (uint64_t)v30) break;
                                local_70 = v30;
                            }
                        }
                    }
                }
            } else {
                v34 = v24;
                for (;;) {
                    if (((uint32_t)v34 & 0xff0000) == 0) break;
                    v35 = atomic_cas32((uint64_t)&v2->f0x90_32, (uint32_t)v34, (uint32_t)(v34 - 0x10000));
                    v36 = (uint32_t)v34 == v35;
                    v37 = v36 ? (uint64_t)(uint32_t)v34 : (uint64_t)v35;
                    v38 = (uint32_t)v34 != v35;
                    if (v38) {
                        v34 = v37;
                    } else {
                        v39 = v2->f0xa0_64;
                        for (;;) {
                            local_70 = v39;
                            for (;;) {
                                if (v39 > -1) {
                                    v40 = atomic_cas64((uint64_t)&v2->f0xa0_64, (uint64_t)v39, (uint64_t)(v39 + 4294967296));
                                    v41 = v39 == v40;
                                    v39 = v41 ? v39 : v40;
                                    if (local_70 == (uint64_t)v39) goto break_b44;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(((char *)((void *)v2)) + 160, 1, &local_70) != 0) goto break_b44;
                                v39 = local_70;
                            }
                        }
                    }
                break_b44:
                    if (!v38) break;
                }
            }
        }
    }
    sub_1453f8770(((struct s_14002cd70_0 *)(sub_14036f1a0(((void *)(v6->f0x30_64))))), ((struct s_140003c30_33 *)(&g_14ab440c8)));
    return;
}

int8_t class_146699ce0::vf26()
{
    uint8_t v1;
    uint64_t v2;

    if ((this->f0x98_8 & 2) != 0) {
        v1 = 1;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   == 0) {
        v1 = 0;
    } else {
        v2 = this->vt->vf16(this);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t class_146699ce0::vf27()
{
    uint8_t v1;
    uint64_t v2;

    if ((this->f0x98_8 & 4) != 0) {
        v1 = 1;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf17)(this)   == 0) {
        v1 = 0;
    } else {
        v2 = this->vt->vf16(this);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

uint64_t sub_1448e7080(void *a1)
{
    void *v1;

    v1 = (void *)sub_144e62f40(a1);
    return VCALL(v1, 13)(v1);
}

int8_t sub_1448e70a0(void *a1, struct s_1448e70a0_1 *a2)
{
    uint8_t v1;
    uint128_t v2;
    void *v3;

    if (*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) != 9) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14161a690)(a2,   &v2);
        v3 = *(ptr_u *)a1;
        *(float_u *)v3 = 1.0f - as_f32((uint32_t)v2);
        v1 = 1;
    }
    return v1;
}

float sub_1448e70f0(float a1, float a2, float a3)
{
    float v1, v2, v3;

    v1 = f32_min_x86(a1, a3);
    v2 = f32_max_x86(0.0f, a2);
    v3 = 1.0f / a1;
    return f32_fma(v3, v1 + v2, -2.0f) * ((v2 - v1) * v3);
}

void sub_1448e7130(uint64_t a1, void *a2, void *a3)
{
    int32_t v1, v2, v3;

    v1 = a1 - 15;
    if (!(v1 > 7)) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0;
            v3 = 16;
            break;
        case 1:
            v2 = 15;
            v3 = 17;
            break;
        case 2:
            v2 = 16;
            v3 = 18;
            break;
        case 3:
            v3 = 19;
            v2 = 17;
            break;
        case 4:
            v3 = 22;
            v2 = 17;
            break;
        case 5:
            v2 = 26;
            v3 = 26;
            break;
        case 6:
            v2 = 26;
            v3 = 26;
            break;
        case 7:
            v2 = 19;
            v3 = 26;
            break;
        default:
            __unreachable();
        }
    } else {
        if ((uint32_t)a1 != 0) {
            v2 = 26;
            v3 = 26;
        } else {
            v2 = 26;
            v3 = 15;
        }
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_1448e71b0(uint64_t a1, void *a2, void *a3)
{
    int32_t v1, v2, v3;

    v1 = a1 - 15;
    if (!(v1 > 7)) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 0;
            v3 = 16;
            break;
        case 1:
            v3 = 17;
            v2 = 16;
            break;
        case 2:
            v3 = 18;
            v2 = 16;
            break;
        case 3:
            v2 = 17;
            v3 = 19;
            break;
        case 4:
            v2 = 18;
            v3 = 20;
            break;
        case 5:
            v2 = 19;
            v3 = 21;
            break;
        case 6:
            v2 = 20;
            v3 = 22;
            break;
        case 7:
            v2 = 21;
            v3 = 26;
            break;
        default:
            __unreachable();
        }
    } else {
        if ((uint32_t)a1 != 0) {
            v2 = 26;
            v3 = 26;
        } else {
            v2 = 26;
            v3 = 15;
        }
    }
    *(uint32_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_1448e7240(struct s_1448e7240_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16;
    struct s_1448e7240_32 *v2;
    uint32_t v3;
    uint64_t v10;
    uint128_t local_c8;
    uint8_t local_b8[64];

    sub_1406a1d70(a1, &local_c8);
    v1 = local_c8;
    v3 = a1->f0x10_32;
    v2 = (struct s_1448e7240_32 *)a1->f0x0_64;
    sub_14536b740(v2, a1->f0x8_64, ((struct s_14029a420_1 *)(local_b8)));
    v4 = *(uint128_t *)local_b8;
    v5 = *(uint128_t *)&local_b8[16];
    v6 = *(uint128_t *)&local_b8[32];
    v7 = *(uint128_t *)&local_b8[48];
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(v2, 30)(v2, v3);
        VCALL(v2, 33)(v2, (uint32_t)v10, local_b8);
        v8 = *(uint128_t *)local_b8;
        v9 = *(uint128_t *)&local_b8[16];
    }
    v11 = (uint32_t)v1;
    v12 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4, v7)));
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v16 = v_fadd32x4(v15, v15);
    *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fadd32x4(v9, v12)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    return;
}

int8_t sub_1448e73c0(uint64_t a1, uint32_t a2, struct s_1448e73c0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a3->f0x0_64;
    v2 = (uint8_t)sub_1422cae90(a1, a2, v1, a3->f0x8_32) ^ 1;
    return v2;
}

uint64_t sub_1448e73e0(struct s_1448e73e0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7, v11, v15;
    struct s_1448e73e0_33 *v2, *v6, *v10, *v14;
    uint64_t v4, v8, v12, v16, v19, v20, v22;
    void *v5;
    struct s_1448e73e0_32 *v9, *v13, *v17, *v18;
    uint8_t v21;
    uint8_t local_1e8[12];
    uint8_t local_1d8[12];
    uint8_t local_1c8[20];
    uint8_t local_1b0[40];
    uint8_t local_188[293];

    *(uint128_t *)&local_188[80] = 0;
    *(uint64_u *)&local_188[96] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint32_u *)&local_188[128] = 0;
    *(v256_u *)&local_188[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[176] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[216] = 0x3f800000;
    *(uint64_u *)&local_188[224] = 0;
    *(uint64_u *)&local_188[232] = 0x3f80000000000000;
    *(uint64_u *)&local_188[240] = 0;
    *(uint64_u *)&local_188[248] = 0x3c23d70a3f800000;
    *(uint64_u *)&local_188[256] = 0x3f80000000000000;
    *(uint32_u *)&local_188[264] = 0x3a83126f;
    *(uint128_u *)&local_188[268] = 0;
    *(uint64_u *)&local_188[284] = 0x3f000000;
    *(uint8_t *)&local_188[292] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14062f270(0) == 0), 0)) {
        *(uint64_u *)&local_1b0[32] = 0;
        *(v256_u *)local_1b0 = v256(0, 0, 0, 0);
    } else {
        sub_14062f280(((struct s_14062f280_0 *)(local_1b0)));
    }
    v1 = a5;
    v2 = ((struct s_1448e73e0_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v3 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0.0, u128(0x3f80000000000000, 0x3c23d70a3f800000), u128(0x3f80000000000000, 0x0))   << 2));
    v4 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v2->f0x10_64 + 128))), v3);
    *(uint64_u *)local_1e8 = a1->f0x8_64;
    *(uint32_u *)&local_1e8[8] = v4;
    sub_14505ef20(((struct s_14001cf40_32 *)(local_1e8)), ((struct s_14001cf40_32 *)(local_1d8)));
    v5 = *(ptr_u *)local_1d8;
    *(uint32_u *)local_1c8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 30))(v5, *(uint32_u *)&local_1d8[8]);
    v6 = ((struct s_1448e73e0_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v7 = *(uint32_u *)(g_14669fec0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v8 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v6->f0x10_64 + 128))), v7);
    v9 = (struct s_1448e73e0_32 *)a1->f0x8_64;
    *(uint32_u *)&local_1c8[4] = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 30))(v9, (uint32_t)v8);
    v10 = ((struct s_1448e73e0_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v11 = *(uint32_u *)(g_14669fec8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v12 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v10->f0x10_64 + 128))), v11);
    v13 = (struct s_1448e73e0_32 *)a1->f0x8_64;
    *(uint32_u *)&local_1c8[8] = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 30))(v13, (uint32_t)v12);
    v14 = ((struct s_1448e73e0_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v15 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v16 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v14->f0x10_64 + 128))), v15);
    v17 = (struct s_1448e73e0_32 *)a1->f0x8_64;
    *(uint32_u *)&local_1c8[12] = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 30))(v17, (uint32_t)v16);
    v18 = (struct s_1448e73e0_32 *)a1->f0x8_64;
    v19 = VCALL(v18, 4)(v18, *(uint32_u *)(g_14669f8e0 + ((int64_t)(int32_t)a1->f0x18_32 << 2)));
    v20 = VCALL(v18, 30)(v18, (uint32_t)v19);
    *(uint32_u *)&local_1c8[16] = v20;
    *(uint128_t *)&local_188[144] = *(uint128_t *)a2;
    *(uint8_t *)&local_188[288] = 0;
    if (a3 == 0) {
        v21 = *(uint8_t *)&local_188[292];
    } else {
        *(uint64_u *)local_1b0 = a3;
        *(v256_u *)&local_1b0[8] = v_add64x4(v_shuffle64x4(zext256_64(a3), zext256_64(a3), 0, 0, 0, 0), *(v256_u *)&g_146181d60);
        v21 = *(uint8_t *)&local_188[292];
        *(uint64_u *)&local_188[240] = a3 + 128;
    }
    *(uint32_u *)&local_188[248] = a4;
    *(uint32_u *)&local_188[256] = v1;
    *(uint8_t *)&local_188[289] = 0;
    *(uint32_u *)&local_188[260] = 0x3f800000;
    *(uint8_t *)&local_188[292] = v21 | 0x10;
    sub_144e0b820(((struct class_146696f80 *)(a1->f0x8_64 + 16)), ((struct s_14478e820_2 *)(local_1c8)));
    v22 = *(uint64_u *)&local_188[96];
    if (v22 != 0) {
        v22 = ((fn_t)v22)(local_188);
    }
    return v22;
}

uint64_t sub_1448e76f0(void *a1, void *a2, uint8_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_58;
    uint128_t local_48;

    v1 = a5;
    if (a3 == 0) {
        v2 = 0;
    } else {
        sub_140b22f60();
        v2 = (uint64_t)&g_149e45050;
    }
    local_48 = *(uint128_t *)a2;
    v3 = *(ptr_u *)a1;
    local_58 = v1;
    return VTCALL(v3, 12)(a1, &local_48, v2);
}

int32_t class_14669a6e0::vf2(uint8_t a2)
{
    struct s_1448e7760_32 *v1;
    uint32_t v2;

    v1 = (struct s_1448e7760_32 *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = a2;
    } else {
        v2 = a2 + v1->f0x1d4_32;
    }
    return v2;
}

int32_t class_14669a6e0::vf4(uint32_t a2)
{
    return sub_1401b55e0(((struct class_146699e40 *)(this->f0x8_64)), a2);
}

uint64_t class_14669a6e0::vf11(uint64_t a2, uint32_t a3)
{
    struct class_1463ce850 *v1;
    uint8_t local_20[8];

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v1->vt->vf54(v1, local_20, this->f0x10_64, a3);
    this->vt->vf14(this, a2, local_20);
    return a2;
}

struct s_1448e77e0_1 *sub_1448e77e0(void *a1, struct s_1448e77e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint8_t v2;
    struct s_1401b5a00_0 *v3;

    v1 = VCALL(a1, 25)(a1);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
        if (v2 != 255) {
            v3 = ((struct s_140005d90_0 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
            if (v3 != NULL) {
                v4 = sub_1401b5a00(v3, a3);
                if ((uint32_t)v4 != -1) {
                    sub_145510df0(a2, a1, (uint32_t)v4, (uint64_t)a3 | 0x7fffffff00000000);
                    return a2;
                }
            }
        }
    }
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0xffffffff;
    return a2;
}

uint64_t sub_1448e7870(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1448e7870_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v4, v15;
    uint128_t local_98;
    uint8_t local_88[12];
    uint128_t local_78;

    VCALL(a1, 6)(a1, local_88, 0);
    v1 = *(uint32_u *)&local_88[8];
    v2 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_88));
    if (__builtin_expect(!!(v1 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, &local_78);
        v3 = local_78;
    }
    v5 = v_fadd32x4(v3, v3);
    v6 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v3, v3, 3, 3, 7, 7);
    v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v5, v_fmul32x4(v9, v7));
    v12 = v_fmuladd32x4(v_fneg32x4(v7), v10, v_fmul32x4(v6, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v6, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a2)) + 16) = v14;
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = VCALL(a1, 19)(a1, &local_98, a3, v14);
    *(uint128_t *)(((char *)(a2)) + 48) = local_98;
    return v15;
}

void *sub_1448e79b0(void *a1, uint64_t a2)
{
    void *v1, *v14;
    int16_t v2;
    uint128_t v3, v4, v9, v13;
    uint32_t v5, v7, v8, v10, v11, v12;
    struct class_146696f80 *v6;
    uint16_t local_da;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)&local_d8[24] = a2;
    v2 = ((uint16_t (*)(FD_ANYARGS))VTCALL(v1, 5))(a1, 0);
    local_da = v2;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        v4 = 0;
        do {
            VCALL(a1, 6)(a1, &local_88, v5);
            *(uint128_t *)local_d8 = local_88;
            v6 = ((struct class_146696f80 *)(*(ptr_u *)local_d8));
            v7 = *(uint32_u *)&local_d8[8];
            v8 = (uint32_t)sub_14536b190(v6, v7);
            if (v8 == 0) {
                v9 = 0;
                goto continue_b5;
            }
            v10 = 0;
            v9 = 0;
            do {
                sub_1451e9330(v6, v7, ((struct s_14031f560_33 *)(local_b8)), v10);
                sub_14536b780(*(uint64_u *)&local_b8[8], &local_98);
                v9 = v_fadd32x4(v9, local_98);
                v11 = v10 + 1;
                v10 = v11;
            } while (v8 != v10);
        continue_b5:
            v3 = v_fadd32x4(v9, v3);
            sub_1412bc1d0(((struct s_14001cf40_32 *)(local_d8)), local_b8);
            v4 = v_fmuladd32x4(v9, *(uint128_u *)local_b8, v4);
            v12 = v5 + 1;
            v5 = v12;
        } while ((uint16_t)v5 != local_da);
    }
    v13 = rcpps(v3);
    v14 = *(ptr_u *)&local_d8[24];
    *(uint128_t *)v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v4);
    return v14;
}

void *sub_1448e7b10(struct s_1448e7b10_0 *a1, void *a2, uint32_t a3)
{
    struct s_144e05fa0_0 *v1;
    uint32_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_144e05fa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(v1) == a3), 0)) {
        v2 = 0xde7ecd51;
    } else if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_144da1090(v1, a3, local_1c))) + 28);
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

uint128_t sub_1448e7b60(struct s_1448e7b60_0 *a1, int32_t a2, void *a3)
{
    struct s_1448e7b60_32 *v1;
    uint128_t v2;
    void *v3, *v6, *v8, *v10;
    uint64_t v4;
    int16_t v5, v9;
    uint32_t v7;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = (struct s_1448e7b60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        *(uint64_u *)a3 = 0;
        *(uint64_u *)(((char *)(a3)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a3)) + 16) = 0;
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x0_64;
        v4 = (int64_t)a2 << 1;
        v5 = *(uint16_u *)(((char *)(v3)) + (int64_t)(int32_t)v1->f0x1d8_32 * 96 + v4 + 48);
        if (v5 == -1) {
            v6 = (void *)sub_144da1090(v1, (uint32_t)a2, local_28);
            v7 = a2;
        } else {
            v6 = ((char *)(v3)) + (int64_t)v5 * 48;
            v7 = a2;
        }
        *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)(((char *)(v6)) + 16);
        v8 = (void *)v1->f0x0_64;
        v9 = *(uint16_u *)(((char *)(v8)) + (int64_t)(int32_t)v1->f0x1d8_32 * 96 + v4 + 48);
        if (v9 == -1) {
            v10 = (void *)sub_144da1090(v1, v7, local_24);
        } else {
            v10 = ((char *)(v8)) + (int64_t)v9 * 48;
        }
        v2 = *(uint128_t *)v10;
        *(uint128_t *)a3 = v2;
    }
    return v2;
}

void *sub_1448e7c30(struct s_1448e7c30_0 *a1, void *a2, int32_t a3)
{
    struct s_1448e7c30_32 *v1;
    uint128_t v2;
    void *v3, *v5;
    int16_t v4;
    uint8_t local_c[4];

    v1 = (struct s_1448e7c30_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v3 = (void *)v1->f0x0_64;
        v4 = *(uint16_u *)(((char *)(v3)) + (int64_t)(int32_t)v1->f0x1d8_32 * 96 + ((int64_t)a3 << 1) + 48);
        if (v4 == -1) {
            v5 = (void *)sub_144da1090(v1, (uint32_t)a3, local_c);
        } else {
            v5 = ((char *)(v3)) + (int64_t)v4 * 48;
        }
        v2 = *(uint128_t *)(((char *)(v5)) + 32);
    }
    *(uint128_t *)a2 = v2;
    return a2;
}

struct s_1448e7cb0_1 *sub_1448e7cb0(void *a1, struct s_1448e7cb0_1 *a2, void *a3)
{
    uint64_t v1, v3, v6, v12;
    uint8_t v2, v4;
    struct s_140005d90_0 *v5;
    uint32_t v7, v11;
    uint128_t v8, v9, v10;
    struct s_1448e7cb0_33 *v13;
    struct s_1448e7cb0_35 *v14;
    int16_t v15, v16;
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint8_t local_98[32];
    uint8_t local_78[32];

    ((struct class_146681060 *)((struct class_146681060 *)local_98))->ctor();
    v1 = *(uint64_u *)a3;
    v2 = ((uint32_t)(v1 >> 32) == 0x7fffffff) | (v1 == 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = VCALL(a1, 25)(a1, v2);
        if (v3 == 0) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df40 + 192);
        if (v4 == 255) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v5 = ((struct s_140005d90_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
        if (v5 == NULL) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v6 = VCALL(a1, 13)(a1);
        v7 = *(uint32_u *)a3;
        if ((uint8_t)sub_14003a110(v5, v7, local_ac) == 0) {
            a2->f0x10_8 = 255;
            return a2;
        }
        sub_14003a520(v5, local_a8, local_98, v7, (uint32_t)v6);
        VCALL(a1, 17)(a1, local_78);
        v8 = *(uint128_u *)&local_78[16];
        v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_98[16]);
        v10 = v_fadd32x4(v9, v9);
    } else {
        sub_144e3ba40(v1, local_78);
        v11 = *(uint32_u *)local_78;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v13 = ((struct s_1448e7cb0_33 *)(*(ptr_u *)v12));
        if (v13 == NULL) {
            a2->f0x10_8 = 255;
            return a2;
        }
        v14 = ((struct s_140039400_35 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
        if (v14 == NULL) {
            a2->f0x10_8 = 255;
            return a2;
        }
        if (v14->f0x10_8 == 6) {
            v15 = *(uint16_u *)&local_78[4];
            if (v15 != 0xfffe) {
                v16 = (uint16_t)sub_1403dc2f0(v13, v15);
                if (v16 == 0xffff || v16 >= v14->f0x9a_16) {
                    a2->f0x10_8 = 255;
                    return a2;
                }
                v14 = ((struct s_140039400_35 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)v16 << 3))));
                if (v14 == NULL) {
                    a2->f0x10_8 = 255;
                    return a2;
                }
            }
        }
        v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 32), *(uint128_u *)(((char *)((void *)v14)) + 48));
    }
    *(uint128_t *)a2 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    a2->f0x10_8 = 3;
    return a2;
}

void sub_1448e7e70(struct s_1448e7e70_0 *a1, struct s_1448e7e70_1 *a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26;

    v1 = a2->f0x10_8;
    v2 = 255;
    if (__builtin_expect(!!(v1 > 14), 1)) {
        a1->f0x10_8 = v2;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v3 = a2->f0x14_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v2 = 0;
        goto L_b5;
    case 1:
        v5 = a2->f0x2c_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v_fsub32x4(*(uint128_u *)&a2->f0x14_32, v6);
        v4 = v_shuffle32x4(v6, v_fadd32x4(v7, v7), 0, 4, -1, -1);
        v2 = 1;
        goto L_b5;
    case 2:
        v4 = v_shuffle32x4((uint128_t)a2->f0x70_64, (uint128_t)a2->f0x78_32, 0, 1, 4, -1);
        v2 = 2;
        goto L_b5;
    case 3:
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        if ((int8_t)a2->f0x11_8 < 0) {
            v9 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
        } else {
            v9 = 0;
        }
        v10 = v_fsub32x4(v8, *(uint128_u *)(((char *)((void *)a2)) + 48));
        v2 = 3;
        goto L_b4;
    case 4: case 5:
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v4 = v_shuffle32x4(v_fsub32x4(v11, *(uint128_u *)(((char *)((void *)a2)) + 48)), v11, 0, 1, 2, 7);
        v2 = 5;
        goto L_b5;
    case 6: case 11: case 12:
        a1->f0x10_8 = v2;
        return;
    case 7:
        v12 = a2->f0x2c_32;
        v4 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v2 = 7;
        goto L_b5;
    case 8:
        v13 = a2->f0x2c_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_shuffle32x4(0x3f800000, v_fsub32x4(*(uint128_u *)&a2->f0x14_32, v14), 0, 4, 1, 5);
        v16 = v_shuffle32x4(v14, 0, 4, 1, 6, 7);
        v2 = 8;
        break;
    case 9:
        v17 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        v4 = v_shuffle32x4(v_fsub32x4(v17, *(uint128_u *)(((char *)((void *)a2)) + 64)), v_fsub32x4(v17, *(uint128_u *)(((char *)((void *)a2)) + 48)), 0, 5, -1, -1);
        v2 = 9;
        goto L_b5;
    case 10:
        v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v18 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a2)) + 64)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v2 = 10;
        goto L_b4;
    case 13:
        v20 = a2->f0x2c_32;
        v4 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v2 = 13;
        goto L_b5;
    case 14:
        v21 = a2->f0x80_32;
        v22 = a2->f0x2c_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = a2->f0x74_32;
        v25 = a2->f0x70_32;
        v26 = a2->f0x7c_32;
        v15 = v_shuffle32x4(v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 0, 0, 0, 0)), (uint128_t)a2->f0x78_32, 0, 4, 2, 3);
        v16 = v_shuffle32x4(0, v_fmuladd32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 0, 0, 0, 0)), 4, 1, 2, 3);
        v2 = 14;
        break;
    default:
        __unreachable();
    }
    v4 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    goto L_b5;
L_b4:
    v4 = v_shuffle32x4(v10, v9, 0, 1, 2, 7);
L_b5:
    a1->f0x10_8 = v2;
    *(uint128_t *)a1 = v4;
    return;
}

uint64_t sub_1448e7fe0(struct s_1448e7fe0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v9;
    uint128_t v3, v4, v5, v6, v8;
    uint32_t v7, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (void *)a1->f0x8_64;
    v2 = VCALL(v1, 50)(v1, a1->f0x10_8);
    if ((uint32_t)v2 != 0) {
        v3 = (uint128_t)as_u32((float)(int64_t)(uint64_t)(uint32_t)v2);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = rcpps(v4);
        v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5), *(uint128_u *)a3);
        v7 = 0;
        do {
            sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_58)), v7);
            v8 = *(uint128_t *)a2;
            local_78 = v6;
            local_68 = v8;
            v9 = sub_1408c89f0(((struct s_14001cf40_32 *)(local_58)), &local_68, &local_78);
            v10 = v7 + 1;
            v7 = v10;
        } while ((uint32_t)v2 != v7);
        v2 = v9;
    }
    return v2;
}

void *class_14669b2b0::vf3(void *a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    this->vt->vf1(this, &local_38);
    this->vt->vf2(this, &local_48);
    v1 = local_38;
    v2 = local_48;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    return a2;
}

void sub_1448e8110(struct s_1448e8110_0 *a1, struct s_1451e8ce0_0 *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = a1->f0x10_32;
    v2 = a1->f0x10_32;
    local_18 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    sub_14170b660(((void *)(a1->f0x8_64)), v2, a2, &local_18);
    return;
}

uint64_t class_146696f80::vf11(uint64_t a2, uint32_t a3)
{
    struct class_1463ce850 *v1;
    uint8_t local_20[8];

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v1->vt->vf53(v1, local_20, *(uint64_u *)(this->f0x3b30_64 + 16), a3);
    this->vt->vf14(this, a2, local_20);
    return a2;
}

int8_t sub_1448e8190(struct s_1448e8190_0 *a1, struct s_1448e8190_1 *a2)
{
    uint8_t v1, v3;
    void *v2;

    if (*(uint32_u *)(VCALL(a2, 16)(a2)   + 96) != 9) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x0_64;
        *(uint8_t *)v2 = 1;
        v3 = a2->f0x60_8;
        if (v3 == 2) {
            v2 = (void *)a1->f0x8_64;
            *(uint32_u *)v2 = 2;
        } else if (v3 == 1) {
            v2 = (void *)a1->f0x8_64;
            *(uint32_u *)v2 = 1;
        } else if (v3 != 0) {
            *(uint8_t *)v2 = 0;
        } else {
            v2 = (void *)a1->f0x8_64;
            *(uint32_u *)v2 = 0;
        }
        v1 = 1;
    }
    return v1;
}

void *class_146699e40__vf61(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    return a2;
}

void sub_1448e8210(struct s_1448e8210_0 *a1, float a2)
{
    float v1, v2;
    uint128_t v3, v4;
    uint64_t v5;

    v1 = a1->f0x44_f32;
    if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
        return;
    }
    v2 = a2 + a1->f0x48_f32;
    a1->f0x48_f32 = v2;
    if (a1->f0x4c_8 != 255) {
        if ((uint8_t)(a1->f0x4d_8 - 1) <= 1 && v2 > v1) {
            v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), 0));
            v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
            *(uint128_t *)a1 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
            *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
            a1->f0x4c_16 = 255;
            a1->f0x48_32 = 0;
            a1->f0x30_64 = 0;
            *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f8000003f800000;
            *(uint64_u *)(((char *)((void *)a1)) + 64) = 0;
            a1->f0x4e_8 = 0;
        }
    }
    return;
}

void sub_1448e82d0(struct s_1448e82d0_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x8_f32;
    if (__builtin_expect(!!(v1 > a2), 0)) {
        v2 = v1 - a2;
    } else {
        a1->f0x0_64 = 0;
        a1->f0xc_8 = 0;
        v2 = 0.0f;
    }
    a1->f0x8_f32 = v2;
    return;
}
