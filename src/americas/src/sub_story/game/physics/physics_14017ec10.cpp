#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d20.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8fe50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145037a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/network/network_145125940.h"
#include "americas/src/sub_story/game/system/system_1451733d0.h"
#include "americas/src/sub_story/game/system/system_1455a5cb0.h"
#include "americas/src/sub_story/game/system/system_1455a5e60.h"
#include "americas/src/sub_story/game/network/network_1455d89b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1466d1590::vf1(struct s_14017ec10_1 *a2, struct s_140005030_32 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v6, v18, v34;
    struct s_14017ec10_32 *v2;
    struct s_14017ec10_33 *v3;
    struct s_14017ec10_34 *v4;
    uint32_t v5, v9, v10, v11, v12, v13, v14, v15, v17, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v32, v33, v35, v36;
    void *v7;
    float v8, v16, v21, v31;
    struct s_14017f2a0_0 *v19;
    uint128_t v37, v38, v39, v40, v41;
    uint128_t local_68;

    if (__builtin_expect(!!(this->f0x58_64 == 0), 0)) {
        return sub_140397460(((struct s_140070be0_32 *)(a2)));
    }
    if (this->f0x50_64 == 0) {
        return sub_140397460(((struct s_140070be0_32 *)(a2)));
    }
    v1 = a5;
    v2 = (struct s_14017ec10_32 *)sub_144ed1510(a3->f0x0_32);
    if (v2 != NULL && v2->f0x70_32 == 1) {
        return sub_14017f170(((struct s_14017f170_0 *)(v2)));
    }
    v3 = (struct s_14017ec10_33 *)this->f0x50_64;
    if (v3 != NULL) {
        v4 = (struct s_14017ec10_34 *)sub_14017f0a0(((struct s_14017f0a0_0 *)(&g_14a9246f0)), v3->f0x1c_32);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (v4->f0x4_8 != 0) {
                return (uint64_t)v4;
            }
            if ((a2->f0x3bc_8 & 0x10) == 0) {
                v5 = v4->f0xc_32;
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 576);
                v6 = sub_14017f1c0(this, ((struct s_140032130_34 *)(a3)), &local_68, a4, v5);
                if ((uint8_t)v6 == 0) {
                    return v6;
                }
            }
            v7 = ((char *)((void *)a3)) + 4;
            if (v4->f0x5_8 != 0) goto L_b9;
            v8 = as_f32(v4->f0x8_32);
            goto L_b8;
        }
    }
    if ((a2->f0x3bc_8 & 0x10) == 0) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 576);
        v4 = (struct s_14017ec10_34 *)sub_14017f1c0(this, ((struct s_140032130_34 *)(a3)), &local_68, a4, 0x3f800000);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
    }
    v8 = 1.0f;
    v7 = ((char *)((void *)a3)) + 4;
L_b8:
    v9 = a2->f0x2a4_32 * 0x2c9277b5 + 0xac564b05;
    v10 = (lshr32(v9, (uint8_t)((uint8_t)(v9 >> 28) + 4)) ^ v9) * 0x108ef2d9;
    v11 = *(uint32_u *)v7;
    v12 = (uint32_t)(((v10 >> 22) ^ v10) + (uint64_t)((v11 >> 2) + (v11 << 6)) + 0xffffffff9e3779b9) ^ v11;
    v13 = v12 * 0x19660d + 0x7110b0d0;
    v14 = v12 * 0x17385ca9 + 0xa3117a85;
    v15 = ((v14 >> 16) ^ v14) * 0x19660d + ((v13 >> 16) ^ v13);
    v16 = as_f32(((v15 >> 9) ^ (v15 >> 25)) | 0x3f800000);
    if (__builtin_expect(!!(v16 + -1.0f > v8 * this->f0x18_f32), 0)) {
        return (uint64_t)as_u32(v16);
    }
L_b9:
    v17 = a3->f0x0_32;
    if (v17 != 0) {
        v18 = v17;
    } else {
        sub_14017f080(a3, this);
        v18 = a3->f0x0_32;
    }
    v19 = (struct s_14017f2a0_0 *)sub_144ed1510(v18);
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        return this->vt->vf2(this, a3);
    }
    v20 = *(uint32_u *)v7;
    v21 = this->f0x68_f32;
    v22 = v20 * 0x19660d;
    v23 = v20 * 0x17385ca9;
    v24 = v22 + 0x3056c064;
    v25 = v23 + 0x890e19ed;
    v26 = ((v25 >> 16) ^ v25) * 0x19660d + ((v24 >> 16) ^ v24);
    v27 = v23 + 0xc69b189d;
    v28 = v23 + 0xefc238c1;
    v30 = v22 + 0xd092113e;
    v29 = v22 + 0x2227b1fc;
    v31 = this->f0x70_f32;
    v32 = ((v27 >> 16) ^ v27) * 0x19660d + ((v29 >> 16) ^ v29);
    v34 = this->f0x78_64;
    v33 = (v28 >> 16) ^ v28;
    v35 = v33 * 0x19660d + ((v30 >> 16) ^ v30);
    v36 = v35 * 0x19660d + v33;
    v37 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)v34)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v38 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v36 >> 16) ^ v36) << 32) | ((v35 >> 16) ^ v35)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v39 = (uint32_t)v38;
    v40 = v_fmul32x4(v_sitof32x4(v_lshr32x4((uint128_t)v34, 24)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v41 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
    v4 = (struct s_14017ec10_34 *)sub_14017f2a0(v19, ((struct s_14017f2a0_1 *)(a2)), v1, this->f0x10_32, this->f0x14_32, f32_fma(this->f0x6c_f32 - v21, as_f32(((v26 >> 9) ^ (v26 >> 25)) | 0x3f800000) + -1.0f, v21), f32_fma(this->f0x74_f32 - v31, as_f32(((v32 >> 9) ^ (v32 >> 25)) | 0x3f800000) + -1.0f, v31), (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0)), v_fmuladd32x4(u128(0xbb808081bb808081, 0xbb808081bb808081), v_sitof32x4(pshufb((uint128_t)v34, u128(0x8080800780808006, 0x8080800580808004))), v37), v37), insert128(v41, as_u32(f32_fma(as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3)), as_f32((uint32_t)v41) - as_f32((uint32_t)v40), as_f32((uint32_t)v40))), 0, 32), 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400));
    return (uint64_t)v4;
}

void sub_14017f080(struct s_14017f080_0 *a1, struct class_1466d1590 *a2)
{
    a1->f0x0_32 = (uint32_t)sub_14017f570(a2, a1->f0x4_32);
    return;
}

void *sub_14017f0a0(struct s_14017f0a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v10, v12, v18;
    uint32_t v2, v4, v14, v17, v19;
    bool v5;
    struct s_14017f0a0_0 *v6;
    uint16_t v7, v16;
    void *v8, *v13;
    struct s_14017f0a0_32 *v9, *v11;
    struct s_14017f0a0_33 *v15;

    v1 = sub_145037ab0();
    v2 = a1->f0x0_32;
    if (v2 != (uint32_t)v1 + 1) {
        v3 = v2;
        for (;;) {
            if ((int32_t)v3 > 0) goto continue_14017f0cc;
            v4 = atomic_cas32((uint64_t)a1, (uint32_t)v3, (uint32_t)(v3 - 1));
            v5 = (uint32_t)v3 == v4;
            if (v5) break;
        continue_14017f0cc:
            pause();
            v3 = a1->f0x0_32;
        }
        v6 = a1;
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x60_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (struct s_14017f0a0_32 *)a1->f0x58_64;
        v10 = v7;
        v11 = v9;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= a2 ? v12 : ~v12 + v10;
            v11 = (struct s_14017f0a0_32 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v7 << 4)) {
            v8 = NULL;
        } else if (v11->f0x0_32 != a2) {
            v8 = NULL;
        } else {
            v15 = (struct s_14017f0a0_33 *)v11->f0x8_64;
            if (v15 == NULL) {
                v8 = NULL;
            } else {
                v16 = v15->f0x8_16;
                if (v16 == 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)v15->f0x0_64;
                    v17 = a1->f0x134_32;
                    v18 = v16;
                    while (*(uint32_u *)v8 != v17) {
                        if (v18 == 1) {
                            v8 = NULL;
                            break;
                        }
                        v8 = ((char *)(v8)) + 20;
                        v18 = v18 - 1;
                    }
                }
            }
        }
    }
    if (v6 != NULL) {
        v19 = atomic_add32((uint64_t)v6, 1);
    }
    return v8;
}

int32_t sub_14017f170(struct s_14017f170_0 *a1)
{
    float v1, v3;
    bool v2, v4;

    v1 = a1->f0x68_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        v3 = a1->f0x6c_f32;
        v4 = f32_unordered(v3, 1.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v3, 1.0f) && !v4 && *(uint8_t *)(a1->f0x88_64 + 752) != 1), 1)) {
            a1->f0x74_8 = a1->f0x74_8 | 4;
            return sub_1451259d0(((struct s_1451259d0_0 *)(a1)));
        }
    }
    a1->f0x268_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x74_8 = a1->f0x74_8 | 4;
    return sub_1451259d0(((struct s_1451259d0_0 *)(a1)));
}

int32_t sub_14017f1c0(struct class_1466d1590 *a1, struct s_14017f1c0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rsi;
    uint16_t v1, v8, v10;
    uint32_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint64_t v9, v12;
    bool v11;
    uint128_t local_38;

    v1 = a1->f0x20_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v2;
    }
    v3 = as_f32(a5) * a1->f0x1c_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(*(uint128_t *)(((char *)(a4)) + 240), v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v3 * v3) {
        return v2;
    }
    if (a1->f0x24_8 == 1) {
        local_38 = v4;
        if ((uint8_t)sub_144da2150(a4, ((struct s_140005a50_0 *)(&local_38))) == 0) {
            return v2;
        }
    }
    v8 = a2->f0x8_16;
    if (v8 != 0xffff) {
        v2 = (rsi & 0xffffffffffffff00) | (uint8_t)(v8 < v1);
    } else {
        v9 = a1->f0x22_16;
        for (;;) {
            if ((uint16_t)v9 >= v1) break;
            v10 = atomic_cas16((uint64_t)&a1->f0x22_16, (uint16_t)v9, (uint16_t)((uint32_t)v9 + 1));
            v11 = (uint16_t)v9 == v10;
            v12 = v11 ? v9 : (v9 & 0xffffffffffff0000) | v10;
            if ((uint16_t)v9 == (uint16_t)v12) {
                a2->f0x8_16 = v9;
                return v2;
            }
            v9 = v12;
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_14017f2a0(struct s_14017f2a0_0 *a1, struct s_14017f2a0_1 *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a8;
    v3 = a7;
    a1->f0x7c_32 = a6;
    a1->f0x80_32 = v3;
    a1->f0x78_32 = v2;
    sub_14017f380(((struct s_14017f380_0 *)(a1)), ((void *)(a2->f0x1090_64)));
    a1->f0x68_32 = as_u32(a4);
    a1->f0x6c_32 = v1;
    a1->f0x70_32 = 1;
    a1->f0x268_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x74_8 = a1->f0x74_8 | 2;
    *(uint64_u *)(((char *)((void *)a1)) + 576) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 584) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0xff7fffffff7fffff;
    sub_14017f470(a1);
    VCALL(a1, 11)(a1, a2, a3);
    return sub_1451259d0(((struct s_1451259d0_0 *)(a1)));
}

void sub_14017f380(struct s_14017f380_0 *a1, void *a2)
{
    a1->f0x384_8 = (uint8_t)sub_14017f3b0(*(uint8_t *)(a1->f0x90_64 + 1043), a2, ((void *)(a1->f0xa8_64)));
    return;
}

int8_t sub_14017f3b0(uint8_t a1, void *a2, void *a3)
{
    void *rax;
    void *v1;

    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            if (a2 != NULL) {
                v1 = ((char *)(a2)) + 8;
                return *(uint8_t *)v1 ^ 1;
            }
            a3 = (void *)sub_145037a50();
            rax = a3;
        }
        v1 = ((char *)(a3)) + 4;
        return *(uint8_t *)v1 ^ 1;
    }
    return 0;
}

uint64_t class_1466d0cb0::vf11(struct s_1401803e0_1 *a2, uint64_t a3)
{
    struct s_14017f3f0_32 *v1, *v2;

    v1 = (struct s_14017f3f0_32 *)this->f0x90_64;
    if (__builtin_expect(!!(v1->f0x411_8 == 2), 0)) {
        sub_14017fcf0(v1, ((struct s_144f3da30_2 *)(a2)), this, ((void *)(a3)), 0);
        v2 = (struct s_14017f3f0_32 *)this->f0x90_64;
        v1 = (struct s_14017f3f0_32 *)sub_1401803e0(((struct s_1401294b0_1 *)(v2)), a2, ((struct class_1466d0d20 *)(this)), ((struct s_1401803e0_3 *)(sub_145037a40(this))), 0, a3, 0, 1);
    }
    return (uint64_t)v1;
}

void sub_14017f470(struct s_14017f470_0 *a1)
{
    struct s_14017f470_32 *v1;
    uint32_t v2, v5, v6;
    struct s_14017f470_33 *v3;
    struct s_14017f470_34 *v4;
    struct s_14017f470_35 *v7;
    struct s_1400f7d20_0 *v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x74_8 = a1->f0x74_8 & 0x7f;
    v1 = (struct s_14017f470_32 *)a1->f0x90_64;
    v2 = v1->f0x180_64;
    if (__builtin_expect(!!(!((v2 >> 19) & 1)), 1)) {
        return;
    }
    v3 = ((struct s_14017f470_33 *)(*(ptr_u *)(v1->f0x188_64 + ((uint64_t)popcnt32(v2 & 0x7ffff) << 3))));
    if (v3 == NULL || v3->f0x1d9_8 != 1) {
        return;
    }
    v4 = (struct s_14017f470_34 *)sub_144e36e50(((struct s_14052fd70_32 *)(a1->f0x98_64)));
    if (v4 == NULL) {
        sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)v3)) + 16)), &local_48);
    } else {
        v5 = v4->f0x28_32;
        if (v5 == 0) {
            sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)v3)) + 16)), &local_48);
        } else {
            v6 = v3->f0x30_32;
            v7 = ((struct s_14017f470_35 *)(*(ptr_u *)(v4->f0x20_64 + ((uint64_t)(v6 % v5) << 3))));
            for (; v7 != NULL; v7 = ((struct s_14017f470_35 *)(v7->f0x10_64))) {
                if (v6 != v7->f0x0_32) continue;
                v8 = (struct s_1400f7d20_0 *)v7->f0x8_64;
                sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)v3)) + 16)), &local_48);
                if (v8 == NULL) {
                    local_38 = local_48;
                    goto L_14017f515;
                }
                local_28 = local_48;
                sub_1400f7d20(v8, &local_38, &local_28);
                goto L_14017f515;
            }
            sub_144f902b0(((struct s_140e067c0_0 *)(((char *)((void *)v3)) + 16)), &local_48);
        }
    }
    local_38 = local_48;
L_14017f515:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 3) != 0) {
        a1->f0x74_8 = a1->f0x74_8 | 0x80;
    }
    return;
}

int32_t sub_14017f570(struct class_1466d1590 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2, *v11, *v19, *v28;
    uint32_t v3, v5, v20, v22;
    uint64_t v4, v6, v7, v8, v10, v12, v14, v15, v16, v17, v18, v21, v23, v24, v25, v27, v29, v31, v32;
    bool v9, v26;
    uint16_t v13, v30;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x80_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14a92ea30;
        v3 = 2048;
        for (;;) {
            v4 = *(uint64_u *)(((char *)(v2)) + 1024);
            if (v4 != -1) {
                v5 = 0;
            } else {
                v4 = *(uint64_u *)(((char *)(v2)) + 1032);
                if (v4 != -1) {
                    v5 = 1;
                } else {
                    v4 = *(uint64_u *)(((char *)(v2)) + 1040);
                    if (v4 != -1) {
                        v5 = 2;
                    } else {
                        v4 = *(uint64_u *)(((char *)(v2)) + 1048);
                        if (v4 != -1) {
                            v5 = 3;
                        } else {
                            v4 = *(uint64_u *)(((char *)(v2)) + 1056);
                            if (v4 == -1) {
                                v4 = *(uint64_u *)(((char *)(v2)) + 1064);
                                if (__builtin_expect(!!(v4 != -1), 1)) {
                                    v5 = 5;
                                } else {
                                    v4 = *(uint64_u *)(((char *)(v2)) + 1072);
                                    if (v4 != -1) {
                                        v5 = 6;
                                    } else {
                                        v4 = *(uint64_u *)(((char *)(v2)) + 1080);
                                        if (v4 == -1) {
                                            return 0;
                                        }
                                        v5 = 7;
                                    }
                                }
                            } else {
                                v5 = 4;
                            }
                        }
                    }
                }
            }
            v6 = ctz64(~v4);
            v7 = (uint64_t)v2 + ((uint64_t)v5 << 3) + 1024;
            v8 = atomic_cas64(v7, v4, v4 | ((uint64_t)1 << (v6 & 0x3f)));
            v9 = v4 == v8;
            if (!v9) goto continue_14017f93a;
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = *(ptr_u *)&g_14a92ea48;
            v12 = v6 + (v5 << 6);
            v13 = *(uint16_u *)(((char *)(v2)) + (v12 << 1));
            if (v11 != NULL) {
                ((struct class_1466d0d20 *)((struct class_1466d0d20 *)((uint64_t)v11 + v12 * 0x6100)))->ctor(a1, a2);
                v2 = *(ptr_u *)&g_14a92ea30;
            }
            v14 = (uint64_t)v2 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 1088;
            v15 = atomic_or64(v14, v10);
            v16 = (uint32_t)v12;
            v17 = v13;
            v18 = 1;
            return sub_14501ac30(v16, v17, v18);
        continue_14017f93a:
            if (v3 == 1) {
                return 0;
            }
            v3 = v3 - 1;
        }
    } else {
        v19 = *(ptr_u *)&g_14a92ea28;
        v20 = 2048;
        for (;;) {
            v21 = *(uint64_u *)(((char *)(v19)) + 2048);
            if (__builtin_expect(!!(v21 != -1), 1)) {
                v22 = 0;
            } else {
                v21 = *(uint64_u *)(((char *)(v19)) + 2056);
                if (v21 != -1) {
                    v22 = 1;
                } else {
                    v21 = *(uint64_u *)(((char *)(v19)) + 2064);
                    if (v21 != -1) {
                        v22 = 2;
                    } else {
                        v21 = *(uint64_u *)(((char *)(v19)) + 2072);
                        if (v21 != -1) {
                            v22 = 3;
                        } else {
                            v21 = *(uint64_u *)(((char *)(v19)) + 2080);
                            if (v21 != -1) {
                                v22 = 4;
                            } else {
                                v21 = *(uint64_u *)(((char *)(v19)) + 2088);
                                if (v21 != -1) {
                                    v22 = 5;
                                } else {
                                    v21 = *(uint64_u *)(((char *)(v19)) + 2096);
                                    if (v21 == -1) {
                                        v21 = *(uint64_u *)(((char *)(v19)) + 2104);
                                        if (v21 != -1) {
                                            v22 = 7;
                                        } else {
                                            v21 = *(uint64_u *)(((char *)(v19)) + 2112);
                                            if (v21 != -1) {
                                                v22 = 8;
                                            } else {
                                                v21 = *(uint64_u *)(((char *)(v19)) + 2120);
                                                if (v21 != -1) {
                                                    v22 = 9;
                                                } else {
                                                    v21 = *(uint64_u *)(((char *)(v19)) + 2128);
                                                    if (v21 != -1) {
                                                        v22 = 10;
                                                    } else {
                                                        v21 = *(uint64_u *)(((char *)(v19)) + 2136);
                                                        if (v21 != -1) {
                                                            v22 = 11;
                                                        } else {
                                                            v21 = *(uint64_u *)(((char *)(v19)) + 2144);
                                                            if (v21 != -1) {
                                                                v22 = 12;
                                                            } else {
                                                                v21 = *(uint64_u *)(((char *)(v19)) + 2152);
                                                                if (v21 != -1) {
                                                                    v22 = 13;
                                                                } else {
                                                                    v21 = *(uint64_u *)(((char *)(v19)) + 2160);
                                                                    if (v21 != -1) {
                                                                        v22 = 14;
                                                                    } else {
                                                                        v21 = *(uint64_u *)(((char *)(v19)) + 2168);
                                                                        if (v21 == -1) {
                                                                            return 0;
                                                                        }
                                                                        v22 = 15;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v22 = 6;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v23 = ctz64(~v21);
            v24 = (uint64_t)v19 + ((uint64_t)v22 << 3) + 2048;
            v25 = atomic_cas64(v24, v21, v21 | ((uint64_t)1 << (v23 & 0x3f)));
            v26 = v21 == v25;
            if (!v26) goto continue_14017f90c;
            v27 = (uint64_t)1 << ((uint8_t)v23 & 0x3f);
            v28 = *(ptr_u *)&g_14a92ea40;
            v29 = v23 + (v22 << 6);
            v30 = *(uint16_u *)(((char *)(v19)) + (v29 << 1));
            if (v28 != NULL) {
                ((struct class_1466d0cb0 *)((struct class_1466d0cb0 *)((uint64_t)v28 + v29 * 1424)))->ctor(a1, a2);
                v19 = *(ptr_u *)&g_14a92ea28;
            }
            v31 = (uint64_t)v19 + ((uint64_t)((uint32_t)v29 >> 6) << 3) + 2176;
            v32 = atomic_or64(v31, v27);
            v16 = (uint32_t)v29;
            v17 = v30;
            v18 = 0;
            return sub_14501ac30(v16, v17, v18);
        continue_14017f90c:
            if (v20 == 1) {
                return 0;
            }
            v20 = v20 - 1;
        }
    }
}

struct class_1466d0d20 *class_1466d0d20::ctor(struct class_1466d1590 *a2, uint32_t a3)
{
    ((struct class_1466d0c20 *)((struct class_1466d0c20 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1466d0d20_vtbl *)((void *)&g_1466d0d20));
    sub_14017f9f0(((struct s_14017f9f0_0 *)(((char *)((void *)this)) + 912)));
    this->f0x60a8_32 = 0xffff;
    this->f0x60b8_64 = 0;
    this->f0x60c0_32 = 0;
    this->f0x26c_32 = 0xffff;
    this->f0x60ac_64 = 0;
    this->f0x60cc_64 = 0xc8000000c800;
    this->f0x60b4_32 = 0;
    this->f0x60d4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x60e0) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x60ec) = 0;
    return this;
}

struct s_14017f9f0_0 *sub_14017f9f0(struct s_14017f9f0_0 *a1)
{
    a1->f0x0_64 = 64;
    a1->f0x2908_64 = 64;
    a1->f0x2b10_64 = 64;
    a1->f0x2d18_64 = 64;
    *(uint128_u *)(((char *)((void *)a1)) + 0x2d60) = 0;
    a1->f0x2d6d_64 = 0;
    a1->f0x2d78_64 = 64;
    a1->f0x5680_64 = 64;
    a1->f0x5888_64 = 64;
    a1->f0x5a90_64 = 64;
    *(uint128_u *)(((char *)((void *)a1)) + 0x5ad8) = 0;
    a1->f0x5ae5_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x5af0) = 0;
    a1->f0x5b00_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x5b08) = 0;
    a1->f0x5b10_32 = 64;
    return a1;
}

struct class_1466d0cb0 *class_1466d0cb0::ctor(struct class_1466d1590 *a2, uint32_t a3)
{
    struct class_1466d0cb0 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    ((struct class_1466d0c20 *)((struct class_1466d0c20 *)self))->ctor(a2, a3);
    self->vt = ((struct class_1466d0cb0_vtbl *)((void *)&g_1466d0cb0));
    self->f0x390_64 = 0;
    self->f0x398_32 = 0;
    self->f0x39c_32 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3a4_32 = 0;
    *(v256_u *)&self->f0x3a8_32 = v256(0, 0, 0, 0);
    self->f0x3d0_32 = 0x3f800000;
    self->f0x3c8_64 = 0;
    self->f0x3d4_16 = 0;
    self->f0x3f0_64 = 0;
    v1 = ((char *)((void *)self)) + 1024;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    v2 = ((char *)((void *)self)) + 1040;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0;
    v3 = ((char *)((void *)self)) + 1056;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f800000;
    v4 = ((char *)((void *)self)) + 1072;
    *(uint128_t *)v4 = 0;
    v5 = ((char *)((void *)self)) + 1088;
    *(uint64_u *)v5 = 0x3f800000;
    *(uint64_u *)(((char *)(v5)) + 8) = 0;
    v6 = ((char *)((void *)self)) + 1104;
    *(uint64_u *)v6 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v6)) + 8) = 0;
    v7 = ((char *)((void *)self)) + 1120;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x3f800000;
    self->f0x568_16 = 0;
    self->f0x560_64 = 0;
    self->f0x480_32 = 0;
    v8 = ((char *)((void *)self)) + 1136;
    *(uint128_t *)v8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1160) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0x56a_16 = 0;
    }
    self->f0x390_32 = 0;
    self->f0x394_32 = 0;
    self->f0x398_32 = 0;
    self->f0x39c_32 = 0;
    self->f0x3a0_32 = 0;
    self->f0x3a4_32 = 0;
    self->f0x3a8_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 940) = v256(0, 0, 0, 0);
    self->f0x3cc_64 = 0x3f80000000000000;
    self->f0x3d4_16 = 0;
    self->f0x3d8_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 988) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 996) = 0;
    *(uint128_t *)&self->f0x3f0_64 = 0;
    *(uint64_u *)v1 = 0x3f800000;
    *(uint64_u *)(((char *)(v1)) + 8) = 0;
    *(uint64_u *)v2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v2)) + 8) = 0;
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x3f800000;
    *(uint128_t *)v4 = 0;
    *(uint64_u *)v5 = 0x3f800000;
    *(uint64_u *)(((char *)(v5)) + 8) = 0;
    *(uint64_u *)v6 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v6)) + 8) = 0;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)(((char *)(v7)) + 8) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    return self;
}

void sub_14017fcf0(struct s_14017fcf0_0 *a1, struct s_144f3da30_2 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[144];

    v1 = a5;
    local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_c8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_144f3d9c0(((struct s_144f3da30_0 *)(a1)), ((struct s_144f3da30_1 *)(local_a8)), a2, a3, ((uint64_t)(a4)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
    if (a1->f0x190_16 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x188_64 + (v2 << 3));
            VCALL(v3, 14)(v3, local_a8);
            v2 = v2 + 1;
        } while (v2 < a1->f0x190_16);
    }
    return;
}

struct class_1466d0c20 *class_1466d0c20::ctor(struct class_1466d1590 *a2, uint32_t a3)
{
    struct class_1466d0c20 *self = this;
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19, *v20, *v21, *v22, *v23, *v24, *v33;
    struct s_14017fd90_37 *v25;
    uint32_t v26, v27, v28, v29, v30, v31, v32;

    self->vt = ((struct class_1466d0c20_vtbl *)((void *)&g_1466d0c20));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        self->f0x74_32 = 0;
    }
    self->f0x78_32 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (self->f0x88_64 != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            sub_140038160(((void *)(*(uint64_u *)v2)), ((char *)((void *)self)) + 136);
        }
    } else {
        self->f0x88_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (self->f0x90_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = *(ptr_u *)v1;
            }
            sub_140038160(((void *)(*(uint64_u *)v3)), ((char *)((void *)self)) + 144);
        }
    } else {
        self->f0x90_64 = 0;
    }
    sub_1401802c0(((char *)((void *)self)) + 192);
    sub_1401802c0(((char *)((void *)self)) + 352);
    v4 = ((char *)((void *)self)) + 512;
    *(uint64_u *)v4 = 0x3f800000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    v5 = ((char *)((void *)self)) + 528;
    *(uint64_u *)v5 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v5)) + 8) = 0;
    v6 = ((char *)((void *)self)) + 544;
    *(uint64_u *)v6 = 0;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x3f800000;
    v7 = ((char *)((void *)self)) + 560;
    *(uint128_t *)v7 = 0;
    v8 = ((char *)((void *)self)) + 608;
    *(uint128_t *)v8 = 0;
    self->f0x270_16 = 0;
    v9 = ((char *)((void *)self)) + 576;
    *(uint64_u *)v9 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x7f7fffff7f7fffff;
    v10 = ((char *)((void *)self)) + 592;
    *(uint64_u *)v10 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v10)) + 8) = 0xff7fffffff7fffff;
    self->f0x272_8 = 0;
    v11 = ((char *)((void *)self)) + 640;
    *(uint64_u *)v11 = 0x3f800000;
    *(uint64_u *)(((char *)(v11)) + 8) = 0;
    v12 = ((char *)((void *)self)) + 656;
    *(uint64_u *)v12 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v12)) + 8) = 0;
    v13 = ((char *)((void *)self)) + 672;
    *(uint64_u *)v13 = 0;
    *(uint64_u *)(((char *)(v13)) + 8) = 0x3f800000;
    v14 = ((char *)((void *)self)) + 688;
    *(uint128_t *)v14 = 0;
    v15 = ((char *)((void *)self)) + 736;
    *(uint128_t *)v15 = 0;
    self->f0x2f0_16 = 0;
    v16 = ((char *)((void *)self)) + 704;
    *(uint64_u *)v16 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v16)) + 8) = 0x7f7fffff7f7fffff;
    v17 = ((char *)((void *)self)) + 720;
    *(uint64_u *)v17 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v17)) + 8) = 0xff7fffffff7fffff;
    self->f0x2f2_8 = 0;
    v18 = ((char *)((void *)self)) + 768;
    *(uint64_u *)v18 = 0x3f800000;
    *(uint64_u *)(((char *)(v18)) + 8) = 0;
    v19 = ((char *)((void *)self)) + 784;
    *(uint64_u *)v19 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v19)) + 8) = 0;
    v20 = ((char *)((void *)self)) + 800;
    *(uint64_u *)v20 = 0;
    *(uint64_u *)(((char *)(v20)) + 8) = 0x3f800000;
    v21 = ((char *)((void *)self)) + 816;
    *(uint128_t *)v21 = 0;
    self->f0x370_8 = 0;
    v22 = ((char *)((void *)self)) + 864;
    *(uint128_t *)v22 = 0;
    v23 = ((char *)((void *)self)) + 832;
    *(uint64_u *)v23 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v23)) + 8) = 0x7f7fffff7f7fffff;
    v24 = ((char *)((void *)self)) + 848;
    *(uint64_u *)v24 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v24)) + 8) = 0xff7fffffff7fffff;
    self->f0x371_16 = 0;
    self->f0x380_32 = a2->f0x80_8 == 1;
    *(uint128_u *)&self->f0x88_64 = *(uint128_u *)&a2->f0x50_64;
    v25 = (struct s_14017fd90_37 *)a2->f0x50_64;
    self->f0x98_64 = (uint64_t)a2;
    self->f0xa0_64 = ((uint64_t)(sub_14017f0a0(((struct s_14017f0a0_0 *)(&g_14a9246f0)), v25->f0x1c_32)));
    self->f0xa8_64 = sub_140180310(((struct s_14017f0a0_0 *)(&g_14a9246f0)), *(uint32_u *)(self->f0x90_64 + 1048));
    v26 = a3 * 0x19660d + 0x896d73d4;
    v27 = a3 * 0x17385ca9 + 0x1eca6bcd;
    v28 = ((v27 >> 16) ^ v27) * 0x19660d + ((v26 >> 16) ^ v26);
    v29 = (v28 >> 16) ^ v28;
    self->f0x10_32 = v29;
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 40) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 48) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 64) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 72) = 0x3f800000;
    self->f0x74_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0, 0, 0, 0);
    v30 = v29 * 0x19660d + 0x69203864;
    v31 = v29 * 0x17385ca9 + 0x5d6289ed;
    self->f0x7c_64 = 0x3f8000003f800000;
    v32 = ((v31 >> 16) ^ v31) * 0x19660d + ((v30 >> 16) ^ v30);
    self->f0x84_f32 = as_f32(((v32 >> 9) ^ (v32 >> 25)) | 0x3f800000) + -1.0f;
    *(uint64_u *)v4 = 0x3f800000;
    *(uint64_u *)(((char *)(v4)) + 8) = 0;
    *(uint64_u *)v5 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v5)) + 8) = 0;
    *(uint64_u *)v6 = 0;
    *(uint64_u *)(((char *)(v6)) + 8) = 0x3f800000;
    *(uint128_t *)v7 = 0;
    *(uint128_t *)v8 = 0;
    self->f0x270_16 = 0;
    *(uint64_u *)v9 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v10 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v10)) + 8) = 0xff7fffffff7fffff;
    self->f0x272_8 = 0;
    *(uint64_u *)v11 = 0x3f800000;
    *(uint64_u *)(((char *)(v11)) + 8) = 0;
    *(uint64_u *)v12 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v12)) + 8) = 0;
    *(uint64_u *)v13 = 0;
    *(uint64_u *)(((char *)(v13)) + 8) = 0x3f800000;
    *(uint128_t *)v14 = 0;
    self->f0x2f0_16 = 0;
    *(uint128_t *)v15 = 0;
    *(uint64_u *)v16 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v16)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v17 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v17)) + 8) = 0xff7fffffff7fffff;
    self->f0x2f2_8 = 0;
    *(uint64_u *)v18 = 0x3f800000;
    *(uint64_u *)(((char *)(v18)) + 8) = 0;
    *(uint64_u *)v19 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(v19)) + 8) = 0;
    *(uint64_u *)v20 = 0;
    *(uint64_u *)(((char *)(v20)) + 8) = 0x3f800000;
    *(uint128_t *)v21 = 0;
    *(uint128_t *)v22 = 0;
    self->f0x370_8 = 0;
    *(uint64_u *)v23 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v23)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)v24 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v24)) + 8) = 0xff7fffffff7fffff;
    self->f0x371_16 = 0;
    self->f0x384_8 = 0;
    self->f0xb0_64 = 0;
    if (*(uint64_u *)(self->f0x88_64 + 64) != 0) {
        v33 = (void *)sub_144f97130(160);
        if (__builtin_expect(!!(v33 != NULL), 0)) {
            sub_1401802c0(v33);
        }
        self->f0xb0_64 = (uint64_t)v33;
    }
    self->f0x70_32 = 0;
    return self;
}

void *sub_1401802c0(void *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0;
    *(uint64_u *)(((char *)(a1)) + 32) = 0;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3f800000;
    *(v256_u *)(((char *)(a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 128) = v256(0, 0, 0, 0);
    return a1;
}

uint64_t sub_140180310(struct s_140180310_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v10, v12, v18;
    uint32_t v2, v4, v14, v17, v19;
    bool v5;
    struct s_140180310_0 *v6;
    uint16_t v7, v16;
    void *v8, *v13;
    struct s_140180310_32 *v9, *v11;
    struct s_140180310_33 *v15;

    v1 = sub_145037ab0();
    v2 = a1->f0x0_32;
    if (v2 != (uint32_t)v1 + 1) {
        v3 = v2;
        for (;;) {
            if ((int32_t)v3 > 0) goto continue_14018033c;
            v4 = atomic_cas32((uint64_t)a1, (uint32_t)v3, (uint32_t)(v3 - 1));
            v5 = (uint32_t)v3 == v4;
            if (v5) break;
        continue_14018033c:
            pause();
            v3 = a1->f0x0_32;
        }
        v6 = a1;
    } else {
        v6 = NULL;
    }
    v7 = a1->f0x78_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (struct s_140180310_32 *)a1->f0x70_64;
        v10 = v7;
        v11 = v9;
        do {
            v12 = v10 >> 1;
            v13 = ((char *)((void *)v11)) + (v12 << 4);
            v14 = *(uint32_u *)v13;
            v10 = v14 >= a2 ? v12 : ~v12 + v10;
            v11 = (struct s_140180310_32 *)(v14 < a2 ? (uint64_t)v13 + 16 : (uint64_t)v11);
        } while ((int64_t)v10 > 0);
        if ((uint64_t)v11 == (uint64_t)v9 + ((uint32_t)v7 << 4)) {
            v8 = NULL;
        } else if (v11->f0x0_32 != a2) {
            v8 = NULL;
        } else {
            v15 = (struct s_140180310_33 *)v11->f0x8_64;
            if (v15 == NULL) {
                v8 = NULL;
            } else {
                v16 = v15->f0x8_16;
                if (v16 == 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)v15->f0x0_64;
                    v17 = a1->f0x134_32;
                    v18 = v16;
                    while (*(uint32_u *)v8 != v17) {
                        if (v18 == 1) {
                            v8 = NULL;
                            break;
                        }
                        v8 = ((char *)(v8)) + 24;
                        v18 = v18 - 1;
                    }
                }
            }
        }
    }
    if (v6 != NULL) {
        v19 = atomic_add32((uint64_t)v6, 1);
    }
    return (uint64_t)v8;
}

uint64_t sub_1401803e0(struct s_1401803e0_0 *a1, struct s_1401803e0_1 *a2, struct s_1401803e0_2 *a3, struct s_1401803e0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint64_t v1, v7, v19;
    struct s_1455a5e60_0 *v2;
    void *v3, *v10, *v16, *v17, *v18;
    uint128_t v4, v9, v11, v12, v13, v14;
    uint32_t v5, v15, v21;
    uint8_t v6, v8, v23, v24, v25, v26;
    struct s_1401803e0_32 *v20;
    bool v22;
    uint8_t local_14a;
    uint8_t local_149;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[144];

    v1 = a1->f0x180_64;
    if (!((v1 >> 28) & 1)) {
        return v1;
    }
    v1 = popcnt32((uint32_t)v1 & 0xfffffff);
    v2 = ((struct s_1455a5e60_0 *)(*(ptr_u *)(a1->f0x188_64 + (v1 << 3))));
    if (v2 == NULL) {
        return v1;
    }
    v3 = ((char *)((void *)a4)) + 64;
    v4 = *(uint128_t *)v3;
    v5 = a7;
    v6 = a8;
    v7 = a6;
    local_149 = a4->f0x7a_8;
    v8 = a4->f0x7b_8;
    *(uint128_t *)&a4->f0x80_64 = 0;
    __unknown("unlifted vcvtps2ph",   u128(0x3f80000000000000, 0x0),   u128(0x3f80000000000000, 0x0),   &v9);
    local_14a = v8;
    a4->f0x90_64 = v9;
    *(uint64_u *)(((char *)((void *)a4)) + 152) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a4)) + 160) = 0x3f800000;
    a4->f0xa8_32 = 0xffffffff;
    a4->f0xac_16 = 0x3c00;
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v10 = ((char *)((void *)a4)) + 16;
    *(v256_u *)v10 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a4)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a4)) + 56) = 0x7fc0000000000000;
    *(uint128_t *)v3 = 0;
    local_138 = u128(0x3f800000, 0x0);
    sub_1455d89b0(((struct s_14005bce0_47 *)(a4)), &local_138);
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   0,   &v11);
    v12 = (uint64_t)v11;
    *(uint128_u *)(((char *)((void *)a4)) + 88) = v_shuffle64x2(v12, v12, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v13);
    a4->f0x70_64 = 0xffff000000000000;
    a4->f0x68_64 = v13;
    a4->f0x78_32 = 0xffff;
    a4->f0x7c_8 = 0;
    if (v6 != 0) {
        a4->f0x8a_8 = a4->f0x8a_8 | 0x80;
    }
    local_128 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    local_118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144f3d9c0(((struct s_144f3da30_0 *)(a1)), ((struct s_144f3da30_1 *)(local_108)), ((struct s_144f3da30_2 *)(a2)), a3, v7, ((uint64_t)(&local_128)), ((uint64_t)(&local_118)));
    a4->f0x88_16 = a2->f0x3b8_16;
    a4->f0x80_64 = a2->f0x3b0_64;
    a4->f0x8c_32 = 0xffffffff;
    local_148 = 0;
    sub_144eb9160(((struct s_14013e810_0 *)(a4)), &local_148);
    v14 = *(uint128_t *)(((char *)((void *)a3)) + 560);
    *(uint128_t *)v10 = v_shuffle32x4(v14, *(uint128_u *)v10, 0, 1, 2, 7);
    *(uint128_t *)a4 = v_shuffle32x4(v14, *(uint128_u *)a4, 0, 1, 2, 7);
    a4->f0x1c_32 = 0;
    a4->f0xa0_32 = (uint32_t)sub_1455a5cb0(a3, ((struct s_1402ce860_32 *)(a2)));
    v15 = a1->f0x180_64;
    if ((int8_t)v15 <= -1) {
        v16 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v15 & 0x7f) << 3));
        if (v16 != NULL) {
            VCALL(v16, 11)(v16, local_108, a4);
            v15 = a1->f0x180_64;
        }
    }
    if ((v15 >> 19) & 1) {
        v17 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v15 & 0x7ffff) << 3));
        if (v17 != NULL) {
            VCALL(v17, 11)(v17, local_108, a4);
            v15 = a1->f0x180_64;
        }
    }
    if ((v15 >> 20) & 1) {
        v18 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v15 & 0xfffff) << 3));
        if (v18 != NULL) {
            VCALL(v18, 11)(v18, local_108, a4);
            v15 = a1->f0x180_64;
        }
    }
    v19 = a5;
    if ((v15 >> 17) & 1) {
        v20 = ((struct s_1401803e0_32 *)(*(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v15 & 0x1ffff) << 3))));
        if (v20 != NULL) {
            v21 = v20->f0x48_32;
            if (v20->f0x56_8 != 1) {
                if (v21 == 0) {
                    VCALL(v20, 11)(v20, local_108, a4);
                    goto L_140180787;
                }
                if (((uint32_t)a4->f0x8a_16 & 0x80) != 0) {
                    VCALL(v20, 11)(v20, local_108, a4);
                    goto L_140180787;
                }
            } else {
                v22 = v21 != 0;
                v23 = (v20->f0x74_32 == 0) & v22;
                v24 = a4->f0x8a_8 >> 7;
                v25 = v24;
                if (v24 == 0 && v23 != 0) {
                    v25 = (a3->f0x74_8 & 4) >> 2;
                }
                if (v25 != 0 || !v22) {
                    if (v23 == 0) {
                        VCALL(v20, 11)(v20, local_108, a4);
                        goto L_140180787;
                    }
                    a3->f0x84_32 = 0;
                    VCALL(v20, 11)(v20, local_108, a4);
                    goto L_140180787;
                }
            }
            v26 = local_14a;
            a4->f0x7a_8 = local_149;
            a4->f0x7b_8 = v26;
            *(uint128_t *)v3 = v_shuffle32x4(v4, *(uint128_u *)v3, 4, 5, 6, 3);
            sub_1451733d0(v20, ((struct s_14213dfc0_1 *)(local_108)), a4);
        }
    }
L_140180787:
    ((void (*)(FD_ANYARGS))sub_1455a5e60)(v2, a2, a3, a4, v19, v5,   &v1);
    return v1;
}
