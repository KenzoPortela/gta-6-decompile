#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144712cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_14139f790.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/peds/peds_142962a70.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_142caa0f0.h"
#include "americas/src/sub_story/game/peds/peds_142caa210.h"
#include "americas/src/sub_story/game/peds/peds_142dbc880.h"
#include "americas/src/sub_story/game/task/ai_1434f13b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"
#include "americas/src/sub_story/game/peds/peds_14586a540.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

struct s_144712cb0_0 *sub_144712cb0(struct s_144712cb0_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_144712cd0(a1);
    return a1;
}

void sub_144712cd0(struct s_144712cd0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, a1);
        }
        a1->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x8_32 = 0;
    return;
}

void sub_144712d20(struct s_144712d20_0 *a1, struct s_140792c10_1 *a2)
{
    sub_140792c10(a1, a2);
    a1->f0x8_32 = 1;
    return;
}

void sub_144712d40(struct s_144712d40_0 *a1, struct s_140792c10_1 *a2)
{
    sub_140792c10(a1, a2);
    a1->f0x8_32 = 2;
    return;
}

int8_t sub_144712d60(struct s_144712d60_0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 1) {
        v1 = 3;
    } else {
        if (a2 != 2) {
            return 0;
        }
        v1 = 2;
    }
    return a1->f0x30_8 == v1;
}

int8_t sub_144712d80(struct s_144712d80_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 != 2)) == 0), 0)) {
        return a1->f0x30_8 == 2;
    }
    return 0;
}

int8_t sub_144712da0(struct s_144712da0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 != 1)) == 0), 0)) {
        return a1->f0x30_8 == 3;
    }
    return 0;
}

struct s_144712dc0_0 *sub_144712dc0(struct s_144712dc0_0 *a1)
{
    a1->f0x0_64 = 0x101010140000000;
    a1->f0x8_8 = 1;
    a1->f0x9_16 = 0;
    a1->f0xb_8 = 0;
    return a1;
}

struct class_1466dfaf0 *class_1466dfaf0::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1466dfaf0_vtbl *)((void *)&g_1466dfaf0));
    sub_144712dc0(((struct s_144712dc0_0 *)(((char *)((void *)this)) + 32)));
    sub_14586ac30(((struct s_142caa0f0_0 *)(((char *)((void *)this)) + 48)));
    sub_144712cb0(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 288)));
    this->f0x130_32 = 0x1ffff;
    return this;
}

struct class_1466dfaf0 *class_1466dfaf0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1466dfaf0_vtbl *)((void *)&g_1466dfaf0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x120_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 288);
    }
    this->f0x120_64 = 0;
    sub_142caa0f0(((struct s_142caa0f0_0 *)(((char *)((void *)this)) + 48)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_1466dfaf0::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 4) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                return 0;
            }
            sub_144712f00(this);
            break;
        case 1:
            if (a3 != 1) {
                return 0;
            }
            sub_144712f30(this);
            break;
        case 2:
            if (a3 != 1) {
                return 0;
            }
            sub_144712fc0(this);
            break;
        case 3:
            if (a3 != 1) {
                return 0;
            }
            sub_144713370(this);
            break;
        case 4:
            if (a3 != 1) {
                return 0;
            }
            sub_1447133c0(this);
            break;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

__regs_t sub_144712f00(struct class_1466dfaf0 *a1)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x10_f32;
    if (!(v1 > 0.1f) || (a1->f0x28_8 == 0 && a1->f0x25_8 != 1)) {
        return __regs(  rax,   (uint128_t)as_u32(v1));
    }
    return __tailcall(sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3));
}

void sub_144712f30(struct class_1466dfaf0 *a1)
{
    struct s_143853d00_1 *v1;
    struct s_144712f30_32 *v2;
    uint64_t v3;

    v1 = (struct s_143853d00_1 *)sub_14167ee90(a1->f0x130_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144712f30_32 *)sub_144713670(((uint64_t)(a1)), v1);
    if (v2 == NULL) {
        v3 = (uint64_t)a1->f0x25_8 * 3;
    } else {
        if (sub_144fab120(v2->f0x9c_32) == 0) {
            return;
        }
        if ((uint8_t)sub_143853d00(v2, v1) == 0) {
            return;
        }
        sub_144712d20(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v2);
        v3 = 4;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_144712fc0(struct class_1466dfaf0 *a1)
{
    struct s_144712fc0_32 *v1;
    int32_t v2, v4, v5, v8, v10, v13, v14, v21, v27, v28, v29, v31, v33;
    struct s_144712fc0_33 *v3;
    uint64_t v6, v11, v16, v17, v18, v19, v22, v30, v32, v34;
    struct s_144712fc0_34 *v7;
    struct s_144712fc0_36 *v9;
    struct s_144712fc0_37 *v12;
    struct s_144712fc0_38 *v15;
    bool v20, v35;
    void *v23, *v24;
    struct class_146216120 *v25;
    struct s_144712fc0_39 *v26;
    struct s_1450cb0e0_0 *v36;
    uint8_t local_118[91];
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (struct s_144712fc0_32 *)sub_14167ee90(a1->f0x130_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_144f8be40(v2, 0, 0) != 0) {
        return;
    }
    v3 = (struct s_144712fc0_33 *)sub_144eda820(v2);
    if (v3 == NULL) {
        v4 = 0x3fffff;
    } else if ((uint8_t)sub_142962a70(((struct s_142652dc0_0 *)(v3->f0x320_64))) == 0) {
        v4 = 0x3fffff;
    } else {
        v4 = v3->f0x318_32;
    }
    v5 = *(uint32_u *)&g_14a950688;
    v6 = *(uint64_u *)&g_14a950680;
    sub_145071840(((struct s_1400ff690_0 *)(local_118)));
    *(uint64_u *)&local_118[64] = v6;
    *(uint32_u *)&local_118[72] = v5;
    *(uint32_u *)&local_118[76] = 0xbf800000;
    *(uint32_u *)&local_118[85] = 0;
    *(uint16_u *)&local_118[89] = 0;
    *(uint32_u *)&local_118[80] = v4;
    *(uint8_t *)&local_118[84] = 1;
    sub_142caa210(((struct s_142caa0f0_0 *)(((char *)((void *)a1)) + 48)), v1, ((struct s_1404e9720_34 *)(local_118)));
    v7 = (struct s_144712fc0_34 *)a1->f0xa8_64;
    if (v7 != NULL) {
        sub_144712d20(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v7);
        v8 = v7->f0x9c_32;
        v9 = (struct s_144712fc0_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8) + 1632))), 258);
        if (v9 != NULL) {
            v10 = v9->f0x1f0_32;
            if (v10 == 0x1ffff) {
                v11 = 0;
            } else {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v13 = v10 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v11 = 0;
                } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                    v11 = 0;
                } else {
                    v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                }
            }
            if (v11 != (uint64_t)v1) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
                goto L_b30;
            }
        }
        if ((uint8_t)sub_14506d5a0(v8) != 0) {
            ((struct class_146672c60 *)((struct class_146672c60 *)local_118))->ctor(v1);
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v16 = v15->f0x20_64;
            for (;;) {
                if ((uint32_t)v16 == 0x1fffe) break;
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                v20 = v16 == v19;
                if (__builtin_expect(!!(v16 == v19), 0)) {
                    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                    v22 = v15->f0x28_64 + v17;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                    v23 = (void *)v15->f0x0_64;
                    if (v23 == NULL) break;
                    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v24);
                    }
                    ((struct class_146414ec0 *)((struct class_146414ec0 *)v24))->ctor_9(((struct s_1434f13b0_1 *)(local_118)));
                    v25 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        sub_145ca3af0(((struct s_1403315c0_1 *)(local_98)));
                        ((struct class_146216120 *)(v25))->ctor(3, ((struct s_1400016d0_33 *)(v24)), 0, 474, ((uint64_t)(local_98)), 0, 0, 0);
                        sub_140871790(v7->f0x9c_32, v25);
                    } else {
                        sub_14139f790(((struct class_146414ec0 *)(v24)));
                        v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v27 = ((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32;
                        v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                        v29 = v28 < 0xfffe0000 ? v28 + 0x20000 : (v27 & 0x1ffff) | 0x20000;
                        v30 = v26->f0x20_64;
                        v31 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                        v32 = v29 & 0x1ffff;
                        v33 = v29 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v26->f0x28_64 + (v32 << 2)) = ((uint32_t)v30 & 0x1ffff) | v33;
                            v34 = atomic_cas64((uint64_t)&v26->f0x20_64, v30, (v30 & 0xffffffff00000000) + v32 + 0x100000000);
                            v35 = v30 == v34;
                            if (v30 != v34) {
                                v30 = v35 ? v30 : v34;
                            } else {
                                break;
                            }
                        }
                        if (v26->f0x18_64 != 0) {
                            sub_140189080(v26, v24);
                        }
                    }
                    *(ptr_u *)local_118 = (void *)&g_146672c60;
                    v36 = (struct s_1450cb0e0_0 *)local_a0;
                    if (v36 == NULL) {
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
                        goto L_b30;
                    }
                    sub_1450cb0e0(v36, &local_a0);
                    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
                    goto L_b30;
                }
                v16 = v20 ? v16 : v19;
            }
            __trap("bp");
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
    }
L_b30:
    if ((int32_t)a1->f0x114_32 >= 19) {
        if (a1->f0x30_32 == 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
        }
    }
    return;
}

void sub_144713370(struct class_1466dfaf0 *a1)
{
    struct s_1447135d0_0 *v1;
    struct s_140792c10_1 *v2;
    uint64_t v3;

    v1 = (struct s_1447135d0_0 *)sub_14167ee90(a1->f0x130_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140792c10_1 *)sub_1447135d0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_144712d40(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v2);
        v3 = 4;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v3); return;
}

void sub_1447133c0(struct class_1466dfaf0 *a1)
{
    struct s_1447133c0_32 *v1;
    struct s_1447134b0_1 *v2;

    if ((uint8_t)sub_144712d60(((struct s_14003d350_38 *)(a1->f0x120_64)), a1->f0x128_32) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v1 = (struct s_1447133c0_32 *)((struct class_14666f4b0 *)((struct class_14666f4b0 *)a1))->sub_144713440();
    v2 = (struct s_1447134b0_1 *)sub_14167ee90(a1->f0x130_32);
    if ((uint8_t)sub_144713450(((struct s_140001000_32 *)(a1)), v2, ((struct s_1400016d0_33 *)(v1->f0x0_64)), v1->f0x8_32) == 0) {
        sub_144712cd0(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)));
    } else if (!(a1->f0x10_f32 > a1->f0x20_f32)) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
}

void *class_14666f4b0::sub_144713440()
{
    return ((char *)((void *)this)) + 288;
}

int32_t sub_144713450(struct s_1447134b0_0 *a1, struct s_1447134b0_1 *a2, struct s_144712d80_0 *a3, uint32_t a4)
{
    if (__builtin_expect(!!((uint8_t)sub_144712da0(a3, a4) == 0), 1)) {
        if ((uint8_t)sub_144712d80(a3, a4) != 0) {
            return sub_1447134b0(a1, a2, ((struct s_140001440_32 *)(a3)));
        }
    }
    return 0;
}

int32_t sub_1447134b0(struct s_1447134b0_0 *a1, struct s_1447134b0_1 *a2, struct s_1447134b0_2 *a3)
{
    uint64_t rbx;
    uint64_t v1, v3, v9;
    void *v2;
    uint32_t v4, v10;
    struct s_144f02e30_0 *v5;
    struct s_1447134b0_32 *v6;
    struct s_1447134b0_33 *v7;
    struct s_1447134b0_34 *v8;

    v1 = sub_144eb3780(a3->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v2 = (void *)(v1 + 64);
    if ((int32_t)sub_14575ed60(((struct s_14575ed60_0 *)(v2)), 1, 1, a2, 1, 0, 0, 1) < 1) {
        return 0;
    }
    if (sub_144eb37f0(v2) != 0 || a1->f0x2b_8 != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_144e725b0(v4) == 0) {
        return 0;
    }
    v5 = (struct s_144f02e30_0 *)sub_144f02de0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1447134b0_32 *)sub_144f02e30(v5, 0);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1447134b0_33 *)sub_144f3a220(v6->f0xe80_32);
    if (v7 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((void *)v7 == a2), 1)) {
        v3 = v4;
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v8 = (struct s_1447134b0_34 *)sub_144dd7540(v7->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if ((v8->f0x10_8 & 0x20) == 0 || v8->f0x898_64 != (uint64_t)a3) {
        v9 = ((uint64_t)(sub_1453fb7b0(v8)));
        v10 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if (v9 == (uint64_t)a3) {
            return v10;
        }
        if (__builtin_expect(!!(((uint64_t)(sub_145282ce0(v7, 1, 0, 0))) != (uint64_t)a3), 0)) {
            v10 = 0;
        }
        return v10;
    }
    v3 = v4;
    return (v3 & 0xffffffffffffff00) | 1;
}

void *sub_1447135d0(struct s_1447135d0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    struct s_1447135d0_32 *v2;
    struct s_1447135d0_33 *v3;
    struct s_1447135d0_34 *v4;
    void *v5;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1447135d0_32 *)sub_144f02e30(v1, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1447135d0_33 *)sub_144f3a220(v2->f0xe80_32);
    if ((((void *)v3 == a1) | (v3 == NULL)) != 0) {
        return NULL;
    }
    v4 = (struct s_1447135d0_34 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x898_64;
        if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) != 1) {
            return v5;
        }
        v5 = (void *)sub_1453fb7b0(v4);
        if (v5 != NULL) {
            return v5;
        }
        v5 = (void *)sub_145282ce0(v3, 1, 0, 0);
        if (v5 != NULL) {
            return v5;
        }
    }
    return NULL;
}

void *sub_144713670(uint64_t a1, struct s_144713670_1 *a2)
{
    uint32_t v1, v3, v8, v11, v12, v13, v16, v17, v20, v21;
    struct s_144713670_32 *v2;
    void *v4, *v6, *v7;
    struct s_145454950_0 *v5;
    uint64_t v9, v14, v18;
    struct s_144713670_33 *v10;
    struct s_144713670_34 *v15;
    struct s_144713670_35 *v19;
    uint8_t local_54[4];
    uint8_t local_50[24];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144713670_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (void *)v2->f0x8e8_64;
        if (((v4 == NULL) | ((v2->f0x11_8 & 8) == 0)) != 1) {
            return v4;
        }
        v4 = (void *)sub_142dbc880(((struct s_1402ee3f0_37 *)(v2)), 0);
        if (v4 != NULL) {
            return v4;
        }
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_145454950_0 *)sub_144f20050(v3);
    if (v5 == NULL) {
        return NULL;
    }
    sub_145454950(v5, ((struct s_140cac2c0_32 *)(local_50)));
    v6 = *(ptr_u *)&local_50[8];
    v7 = *(ptr_u *)&local_50[16];
    if (__builtin_expect(!!(v6 == v7), 1)) {
        return NULL;
    }
    do {
        v8 = *(uint32_u *)v6;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_144713755;
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) goto continue_144713755;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_144713755;
        v12 = v10->f0x30_32;
        if ((v11 & v12) != v12) goto continue_144713755;
        if (v10->f0x0_64 == 0) goto continue_144713755;
        *(ptr_u *)local_50 = v6;
        do {
            sub_144713870(local_54);
            v6 = ((char *)(v6)) + 4;
            for (;;) {
                if (v6 == v7) {
                    return NULL;
                }
                v13 = *(uint32_u *)v6;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                            v17 = v15->f0x30_32;
                            if ((v16 & v17) != v17) {
                                v18 = 0;
                                goto continue_b24;
                            }
                            v18 = v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64;
                            goto continue_b24;
                        }
                    }
                }
                v18 = 0;
            continue_b24:
                if (v18 == 0) {
                    v6 = ((char *)(v6)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v14 == 0x1ffff) {
                return NULL;
            }
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                return NULL;
            }
            v20 = *(uint32_u *)(v19->f0x28_64 + (v14 << 2));
            if (((v20 >> 17) & 0x3ff) != v13 >> 22) {
                return NULL;
            }
            v21 = v19->f0x30_32;
            if ((v20 & v21) != v21) {
                return NULL;
            }
        } while (v19->f0x0_64 != 0);
        break;
    continue_144713755:
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    return NULL;
}

void sub_144713870(void *a1)
{
    *(uint32_u *)a1 = 0xbf800000;
    return;
}

int32_t sub_144713880(struct s_144713880_0 *a1, struct s_1447134b0_1 *a2, struct s_144713880_2 *a3)
{
    int8_t v1, v3;
    uint64_t v2;
    struct s_144712d80_0 *v4;
    uint32_t v5;
    uint8_t local_30[12];
    uint8_t local_1c[4];

    sub_144712cb0(((struct s_1400196d0_0 *)(local_30)));
    v1 = a3->f0x30_8;
    if (v1 == 3) {
        sub_144712d20(((struct s_1400196d0_0 *)(local_30)), a3);
    } else if (v1 == 2) {
        sub_144712d40(((struct s_1400196d0_0 *)(local_30)), a3);
    }
    v2 = sub_144713450(((struct s_140001000_32 *)(a1)), a2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_30)), *(uint32_u *)&local_30[8]);
    v3 = (uint8_t)sub_144713450(((struct s_140001000_32 *)(a1)), a2, ((struct s_1400016d0_33 *)(a1->f0x120_64)), a1->f0x128_32);
    if (((v3 ^ 1) | (uint8_t)v2) == 0) {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_30));
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_30));
        if (((uint8_t)v2 & v3) == 1) {
            if (a1->f0x28_8 == 1) {
                if ((uint8_t)sub_144712d80(v4, *(uint32_u *)&local_30[8]) != 0) goto L_144713945;
                if ((uint8_t)sub_144712d80(((struct s_1400016d0_33 *)(a1->f0x120_64)), a1->f0x128_32) != 0) {
                    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    goto L_b12;
                }
            }
            sub_144713870(local_1c);
        }
    L_144713945:
        v5 = 0;
    }
L_b12:
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_30);
    }
    return v5;
}

void sub_144713970(struct s_144713970_0 *a1, struct s_144713970_1 *a2)
{
    a1->f0x28_32 = a2->f0x8_32;
    a1->f0x20_64 = a2->f0x0_64;
    return;
}

void sub_144713980(struct s_144713980_0 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_144713980_32 *v2;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x130_32 = v1;
    return;
}

int8_t sub_1447139c0(struct s_144712d60_0 *a1, uint32_t a2)
{
    return sub_144712d60(a1, a2);
}

int8_t sub_1447139d0(struct s_1447139d0_0 *a1)
{
    struct s_143853d00_1 *v1;
    struct s_1447139d0_32 *v2;
    struct s_140792c10_1 *v3;

    if (a1->f0x8_32 != 0) {
        return 0;
    }
    v1 = (struct s_143853d00_1 *)sub_14167ee90(a1->f0x130_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x28_8 != 1) {
        if (a1->f0x24_8 == 1) {
            v2 = (struct s_1447139d0_32 *)sub_144713670(((uint64_t)(a1)), v1);
            if (v2 == NULL) {
                return 0;
            }
            if (sub_144fab120(v2->f0x9c_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_143853d00(v2, v1) == 0) {
                return 0;
            }
            sub_144712d20(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v2);
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
            return 1;
        }
        if (a1->f0x25_8 != 1) {
            return 0;
        }
    }
    v3 = (struct s_140792c10_1 *)sub_1447135d0(v1);
    if (v3 != NULL) {
        sub_144712d40(((struct s_1400196d0_0 *)(((char *)((void *)a1)) + 288)), v3);
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4);
        return 1;
    }
    return 0;
}
