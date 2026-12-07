#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/system/system_140af4ee0.h"
#include "americas/src/sub_story/game/task/ai_140af4f40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/camera/camera_140bbff80.h"
#include "americas/src/sub_story/game/task/ai_14167a620.h"
#include "americas/src/sub_story/game/frontend/frontend_14167a750.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145796700.h"
#include "americas/src/sub_story/game/renderer/renderer_145796710.h"
#include "americas/src/sub_story/game/task/ai_145796930.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t class_1465b4690::vf3(uint64_t a2, uint64_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)a2 > 4), 0)) {
        v1 = 1;
    } else {
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if ((uint32_t)a3 != 1) {
                v1 = 0;
            } else {
                sub_1416793c0(this);
                v1 = 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!((uint32_t)a3 != 1), 0)) {
                if ((uint32_t)a3 != 2) {
                    if ((uint32_t)a3 != 0) {
                        v1 = 0;
                    } else {
                        sub_1416793a0(this);
                        v1 = 0;
                    }
                } else {
                    sub_141679390(this);
                    v1 = 0;
                }
            } else {
                sub_141679420(this, a2, a3, ((uint64_t)(g_1467651b8)));
                v1 = 0;
            }
            break;
        case 2:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    v1 = 0;
                } else {
                    sub_141679400(this);
                    v1 = 0;
                }
            } else {
                sub_141679e40(this);
                v1 = 0;
            }
            break;
        case 3:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    v1 = 0;
                } else {
                    sub_141679410(this);
                    v1 = 0;
                }
            } else {
                sub_14167a0b0(this, a2, a3, ((uint64_t)(g_1467651b8)));
                v1 = 0;
            }
            break;
        case 4:
            if ((uint32_t)a3 != 1) {
                if ((uint32_t)a3 != 0) {
                    v1 = 0;
                } else {
                    sub_145796700(this);
                    v1 = 0;
                }
            } else {
                sub_145796930(this, a2, a3, ((uint64_t)(g_1467651b8)));
                v1 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    return v1;
}

void sub_141679390(struct class_1465b4690 *a1)
{
    sub_140af4f40(((char *)((void *)a1)) + 576); return;
}

void sub_1416793a0(struct class_1465b4690 *a1)
{
    a1->f0x239_8 = 0;
    a1->f0x23d_8 = 0;
    a1->f0x23b_8 = 1;
    return;
}

void sub_1416793c0(struct class_1465b4690 *a1)
{
    if (__builtin_expect(!!(a1->f0x23a_8 != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
    }
    if (__builtin_expect(!!(a1->f0x28_64 != 0), 0)) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
    }
    if (a1->f0x239_8 == 1) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    return;
}

void sub_141679400(struct class_1465b4690 *a1)
{
    a1->f0x238_8 = 0;
    return;
}

void sub_141679410(struct class_1465b4690 *a1)
{
    a1->f0x23a_16 = 256;
    return;
}

void sub_141679420(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_1450caf90_0 *v2;
    struct s_141679420_35 *v3;
    void *v4, *v12, *v13, *v14, *v16, *v17, *v20, *v24;
    uint64_t v5, v6, v7, v8, v11, v15, v23, v28, v30, v34;
    bool v9;
    uint32_t v10, v21, v25, v26, v29, v31, v32, v33;
    uint128_t v18;
    v256_t v19;
    struct s_141679420_36 *v22;
    struct s_1453b7790_0 *v27;
    uint8_t local_50[16];
    uint8_t local_40[26];

    if (__builtin_expect(!!(a1->f0x238_8 == 0), 1)) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (__builtin_expect(!!(a1->f0x1c2_8 == 1), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = __clobbered_r9;
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
            v1 = a1->f0x23d_8;
            if (v1 <= 2) {
                a1->f0x23d_8 = v1 + 1;
                return;
            }
            a1->f0x23d_8 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x23b_8 == 1), 1)) {
        v2 = (struct s_1450caf90_0 *)a1->f0x30_64;
        a1->f0x23b_8 = 0;
        if ((uint8_t)sub_140004870() == 0) {
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff400)));
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
        if (v3->f0xc_32 == v3->f0x10_32) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
            a4 = __clobbered_r9;
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        v4 = ((char *)((void *)a1)) + 80;
        v5 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v3->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v11 = v3->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v3->f0x30_32;
                v12 = (void *)v3->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v3->f0x8_32 * (uint32_t)v5;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v13);
                }
                v14 = ((char *)(v13)) + 24;
                *(ptr_u *)v13 = (void *)&g_1465b46c0;
                *(uint32_u *)(((char *)(v13)) + 8) = 1;
                *(ptr_u *)v14 = v2;
                v15 = sub_1450caf90(v2, v14);
                v16 = ((char *)(v13)) + 32;
                *(uint16_u *)(((char *)(v13)) + 16) = v15;
                sub_14057a230(((struct s_14057a230_0 *)(v16)));
                v17 = ((char *)(v13)) + 512;
                *(uint64_u *)v17 = 0;
                *(ptr_u *)v13 = (void *)&g_1465b46b8;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff400)));
                *(v256_u *)v16 = *(v256_u *)v4;
                *(uint128_u *)(((char *)(v13)) + 76) = *(uint128_u *)(((char *)((void *)a1)) + 124);
                *(uint128_t *)(((char *)(v13)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v18 = *(uint128_u *)(((char *)((void *)a1)) + 140);
                *(uint128_u *)(((char *)(v13)) + 104) = *(uint128_u *)(((char *)((void *)a1)) + 152);
                *(uint128_u *)(((char *)(v13)) + 92) = v18;
                *(v256_u *)(((char *)(v13)) + 120) = *(v256_u *)(((char *)((void *)a1)) + 168);
                v19 = *(v256_u *)(((char *)((void *)a1)) + 232);
                *(v256_u *)(((char *)(v13)) + 152) = *(v256_u *)(((char *)((void *)a1)) + 200);
                *(v256_u *)(((char *)(v13)) + 184) = v19;
                *(uint32_u *)(((char *)(v13)) + 224) = a1->f0x110_32;
                *(uint32_u *)(((char *)(v13)) + 244) = a1->f0x124_32;
                *(uint128_u *)(((char *)(v13)) + 228) = *(uint128_u *)(((char *)((void *)a1)) + 276);
                *(uint128_u *)(((char *)(v13)) + 248) = *(uint128_u *)(((char *)((void *)a1)) + 296);
                *(uint32_u *)(((char *)(v13)) + 264) = a1->f0x138_32;
                *(uint32_u *)(((char *)(v13)) + 268) = a1->f0x13c_32;
                *(uint64_u *)(((char *)(v13)) + 288) = a1->f0x150_64;
                *(uint128_t *)(((char *)(v13)) + 272) = *(uint128_t *)(((char *)((void *)a1)) + 320);
                *(uint64_u *)(((char *)(v13)) + 304) = a1->f0x160_64;
                *(uint16_u *)(((char *)(v13)) + 312) = a1->f0x168_16;
                if (v16 != v4) {
                    sub_145302dc0(((char *)(v13)) + 320, ((struct s_1400016d0_33 *)(a1->f0x170_64)));
                    sub_140872980(((char *)(v13)) + 328, ((struct s_1400016d0_33 *)(a1->f0x178_64)));
                }
                memcpy(((char *)(v13)) + 336, ((char *)((void *)a1)) + 384, 147);
                v20 = ((char *)((void *)a1)) + 576;
                *(uint32_u *)(((char *)(v13)) + 484) = a1->f0x214_32;
                *(uint32_u *)(((char *)(v13)) + 488) = a1->f0x218_32;
                *(uint32_u *)(((char *)(v13)) + 500) = a1->f0x224_32;
                *(uint64_u *)(((char *)(v13)) + 492) = a1->f0x21c_64;
                *(uint64_u *)v17 = a1->f0x40_64;
                if (a1->f0x23c_8 == 1) {
                    sub_145796710(v20, ((struct class_1465b46d0 *)(v13)));
                    goto L_b5;
                }
                sub_1416799f0(v20, v13);
                goto L_b5;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b5:
    *(uint64_u *)&local_40[8] = 0x1ffff00000001;
    *(uint32_u *)local_50 = 0;
    *(uint8_t *)&local_40[16] = 0;
    *(uint64_u *)&local_50[8] = 0;
    *(ptr_u *)local_40 = (void *)&g_1465b46c8;
    *(uint16_u *)&local_40[24] = 0;
    if ((uint8_t)sub_141679900(((char *)((void *)a1)) + 576, ((struct s_140014c20_0 *)(local_40)), ((uint64_t)(local_50)))   != 0) {
        v21 = *(uint32_u *)&local_40[12];
        if (v21 != 0x1ffff) {
            v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v23 = v21 & 0x1ffff;
            v24 = (void *)v22->f0x28_64;
            v25 = *(uint32_u *)(((char *)(v24)) + (v23 << 2));
            if ((v25 ^ v21) <= 0x1ffff) {
                v26 = v22->f0x30_32;
                if ((v25 & v26) == v26 && v22->f0x0_64 != 0) {
                    v27 = (struct s_1453b7790_0 *)a1->f0x38_64;
                    if (v27 != NULL) {
                        sub_1453b7790(v27);
                        v28 = *(uint16_u *)&local_40[24];
                        v29 = *(uint32_u *)&local_40[12];
                        if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
                            v22 = (struct s_141679420_36 *)__clobbered_r9;
                            v30 = 0;
                            goto L_b37;
                        }
                        v22 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                        v24 = (void *)v22->f0x28_64;
                        v23 = v29 & 0x1ffff;
                        v31 = v29;
                        v32 = v22->f0x30_32;
                    } else {
                        v31 = v21;
                        v32 = v26;
                        v28 = *(uint16_u *)&local_40[24];
                    }
                    v33 = *(uint32_u *)(((char *)(v24)) + (v23 << 2));
                    if ((v31 ^ v33) > 0x1ffff || (v33 & v32) != v32) {
                        v30 = 0;
                    } else {
                        v30 = (uint32_t)v23 * v22->f0x8_32 + v22->f0x0_64;
                    }
                L_b37:
                    sub_140af4f70(a1, ((void *)(v30)), v28, ((uint64_t)v22 & 0xffffffffffffff00) | 1);
                    sub_140bbff80(((char *)((void *)a1)) + 562);
                    v34 = 2;
                    goto L_b22;
                }
            }
        } else {
            v22 = (struct s_141679420_36 *)__clobbered_r9;
        }
        sub_140af4ee0(a1, __noarg, __noarg, v22);
        v34 = 0;
    L_b22:
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v34);
    }
    ((struct class_146400d48 *)((struct class_146400d48 *)local_40))->ctor();
    if (*(uint32_u *)local_50 == 0) {
        return;
    }
    for (;;) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_50)));
        if (*(uint32_u *)local_50 == 0) {
            return;
        }
    }
}

int8_t sub_141679900(void *a1, struct s_141679a30_2 *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141679a30(((struct s_141679a30_0 *)(*(uint64_u *)&g_149999bc8)), v1, a2, a3)   == 0), 1)) {
            return 0;
        }
        *(uint32_u *)a1 = 0;
    }
    sub_140af4f40(a1);
    return 1;
}

void class_146400d48::ctor()
{
    uint32_t v1, v3, v4;
    struct s_141679940_32 *v2;
    uint8_t local_20[16];

    this->vt = ((struct class_146400d48_vtbl *)((void *)&g_146400d48));
    v1 = this->f0xc_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    if (v2->f0x0_64 == 0 || this->f0x10_8 != 1) {
        return;
    }
    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_20)));
    sub_140bac760(((struct s_140bac760_0 *)(this)), 0);
    if (*(uint32_u *)local_20 != 0) {
        for (;;) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_20)));
            if (*(uint32_u *)local_20 == 0) break;
        }
    }
    return;
}

void sub_1416799f0(void *a1, void *a2)
{
    uint32_t local_1c;

    sub_140af4f40(a1);
    sub_141679b00(((struct s_141679b70_0 *)(*(uint64_u *)&g_149999bc8)), &local_1c, ((uint64_t)(a2)));
    *(uint32_u *)a1 = local_1c;
    return;
}

int32_t sub_141679a30(struct s_141679a30_0 *a1, uint32_t a2, struct s_141679a30_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_141679a30_32 *v1;
    uint32_t v2, v3, v10;
    uint64_t v4, v5, v8, v9, v12;
    uint16_t v6;
    void *v7;
    struct s_141679a30_33 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e900)));
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499ff440));
    v2 = a2 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        if (((v3 ^ (a2 << 24)) & 0x7f000000) == 0) {
            v4 = v1->f0x0_64;
            if (v4 != 0) {
                v5 = v4 + v2 * v1->f0x8_32;
                v6 = a1->f0x60_16;
                if (v6 != 0) {
                    v7 = (void *)a1->f0x58_64;
                    v8 = (uint32_t)v6 << 3;
                    v9 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v7)) + v9) == v5) {
                            v10 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
                            return v10;
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                }
                v11 = (struct s_141679a30_33 *)a1->f0x68_64;
                if (v11 != NULL && v11->f0x8_64 == v5) {
                    v10 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
                    return v10;
                }
            }
        }
    }
    v10 = (rbp & 0xffffffffffffff00) | 1;
    v12 = *(uint64_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)a3->f0x8_32 * 24 + 8);
    if (__builtin_expect(!!(v12 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
        return v10;
    }
    ((fn_t)v12)(a1, a3, a2, a4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900)));
    return v10;
}

void sub_141679b00(struct s_141679b70_0 *a1, void *a2, uint64_t a3)
{
    struct s_141679b00_32 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875e900)));
    sub_141679b70(a1, a3);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499ff440));
    v2 = (a3 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)a2 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875e900))); return;
}

void sub_141679b70(struct s_141679b70_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x60_16;
    if (__builtin_expect(!!(v1 == a1->f0x62_16), 0)) {
        v2 = (uint64_t)v1 + 16;
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 88)), v2, v1);
        v3 = a1->f0x60_16;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x58_64;
    a1->f0x60_16 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    return;
}

int8_t sub_141679bd0(struct s_141679c60_0 *a1, struct s_141679bd0_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4)
{
    struct s_141679bd0_32 *v1;
    uint16_t v2;

    v1 = (struct s_141679bd0_32 *)sub_141679c60(a1, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    sub_1453b7790(a4);
    if (__builtin_expect(!!(a2->f0x8_32 != v1->f0x8_32), 1)) {
        a2->f0xc_32 = 0x1ffff;
        v2 = 0;
    } else {
        if (a2->f0x10_8 == 1) {
            sub_140bac760(a2, 0);
        }
        a2->f0xc_32 = v1->f0xc_32;
        a2->f0x10_8 = v1->f0x10_8;
        v1->f0xc_32 = 0x1ffff;
        v1->f0x10_8 = 0;
        v2 = v1->f0x18_16;
    }
    a2->f0x18_16 = v2;
    VCALL(v1, 0)(v1, 1);
    return v1 != NULL;
}

void *sub_141679c60(struct s_141679c60_0 *a1, uint32_t a2)
{
    int16_t v1, v6;
    struct s_141679c60_32 *v2, *v3;
    uint64_t v4;
    void *v5;

    v1 = a1->f0x50_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = (struct s_141679c60_32 *)a1->f0x48_64;
    v3 = v2;
    v4 = 0;
    while (v3->f0x0_32 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return NULL;
        }
        v3 = ((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 16));
    }
    v5 = (void *)v3->f0x8_64;
    v6 = v1 - 1;
    a1->f0x50_16 = v6;
    *(uint128_u *)(((char *)((void *)v2)) + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)(((char *)((void *)v2)) + ((uint32_t)v6 << 4));
    return v5;
}

struct class_1465b46c8 *class_1465b46c8::vf0(uint32_t a2)
{
    struct s_141679cc0_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_146400d48 *)((struct class_146400d48 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff448));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t sub_141679da0(struct s_141679c60_0 *a1, struct s_141679da0_1 *a2, uint32_t a3, struct s_1453b7790_0 *a4)
{
    struct s_141679da0_32 *v1;

    v1 = (struct s_141679da0_32 *)sub_141679c60(a1, a3);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    sub_1453b7790(a4);
    if (__builtin_expect(!!(a2->f0x8_32 != v1->f0x8_32), 0)) {
        a2->f0xc_32 = 0x1ffff;
        sub_140bbff80(((char *)((void *)a2)) + 24);
        a2->f0x1c_8 = 0;
        a2->f0x1e_16 = 0;
    } else {
        if (__builtin_expect(!!(a2->f0x10_8 == 1), 0)) {
            sub_140bac760(a2, 0);
        }
        a2->f0xc_32 = v1->f0xc_32;
        a2->f0x10_8 = v1->f0x10_8;
        v1->f0xc_32 = 0x1ffff;
        v1->f0x10_8 = 0;
        a2->f0x18_64 = v1->f0x18_64;
    }
    VCALL(v1, 0)(v1, 1);
    return v1 != NULL;
}

void sub_141679e40(struct class_1465b4690 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v22, v26, v28, v29;
    struct s_141679e40_32 *v2;
    void *v6, *v7, *v16, *v18;
    struct class_146400e18 *v8;
    uint64_t v11, v17, v25;
    struct s_141679e40_36 *v13;
    int32_t v14;
    uint16_t v15;
    struct s_141679e40_34 *v19;
    struct s_140862600_1 *v20;
    struct s_141679e40_35 *v21;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_141679e40_33 *v27;
    uint8_t local_228[288];
    uint64_t local_108;
    uint8_t local_100[54];

    v1 = a1->f0x20_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    if (a1->f0x30_64 != 0) {
                        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                        if ((a1->f0x236_8 & 2) != 0) {
                            v8 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                            v9 = *(uint16_u *)(((char *)(v7)) + 76);
                            v10 = v8->f0xc_32;
                            v11 = v9 - v10;
                            if (v9 < v10) {
                                v12 = 0;
                            } else if (v10 + v8->f0x9c_32 > v9) {
                                v13 = ((struct s_141679e40_36 *)(*(ptr_u *)(v8->f0xa0_64 + (v11 << 3))));
                                v14 = v13->f0xc_32;
                                if (v14 < 1) {
                                    v12 = 0xffffffff;
                                } else {
                                    v15 = a1->f0x230_16;
                                    v16 = (void *)(v13->f0x10_64 + 12);
                                    v17 = 0;
                                    while (*(uint16_u *)v16 != v15) {
                                        v17 = v17 + 1;
                                        if ((uint64_t)v14 == v17) {
                                            v12 = 0xffffffff;
                                            goto L_b16;
                                        }
                                        v16 = ((char *)(v16)) + 24;
                                    }
                                    v12 = v17;
                                }
                            } else {
                                v12 = 0;
                            }
                        L_b16:
                            v18 = ((char *)((void *)a1)) + 80;
                            sub_14167a750(((struct s_1408fbca0_2 *)(local_228)), ((struct s_1408fbca0_2 *)(v18)));
                            *(uint8_t *)&local_100[24] = 1;
                            *(uint8_t *)&local_100[53] = 1;
                            v19 = (struct s_141679e40_34 *)a1->f0x30_64;
                            v20 = (struct s_140862600_1 *)v19->f0x20_64;
                            v21 = (struct s_141679e40_35 *)sub_144f94160(v19->f0x9c_32);
                            if (v21 == NULL) {
                                v22 = 0;
                            } else {
                                v22 = v21->f0x118_32;
                            }
                            if ((uint32_t)sub_14167a620(((struct s_140090fb0_0 *)(v7)), v12, v20, ((struct s_1400016d0_33 *)(v19)), v22, ((uint64_t)(local_228))) != 0) {
                                sub_141803d60(a1, ((void *)(a1->f0x30_64)), ((struct s_1408fbca0_2 *)(v18)));
                            }
                            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
                            if (v23 != NULL) {
                                sub_1450cb0e0(v23, local_100);
                            }
                            *(uint64_u *)local_100 = 0;
                            v24 = (struct s_1450cb0e0_0 *)local_108;
                            if (v24 != NULL) {
                                sub_1450cb0e0(v24, &local_108);
                            }
                        } else if ((uint8_t)sub_1452863c0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14ab5d000)), v7, 0) == 0) {
                            sub_141803d60(a1, ((void *)(a1->f0x30_64)), ((struct s_1408fbca0_2 *)(((char *)((void *)a1)) + 80)));
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x239_8 != 0), 1)) {
        v25 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v25);
        return;
    }
    v26 = a1->f0x20_32;
    if (v26 == 0x1ffff) {
        v25 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v25);
        return;
    }
    v27 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v28 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)(v26 & 0x1ffff) << 2));
    if ((v26 ^ v28) > 0x1ffff) {
        v25 = 0;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v25);
        return;
    }
    v29 = v27->f0x30_32;
    if ((v28 & v29) != v29 || v27->f0x0_64 == 0) {
        v25 = 0;
    } else {
        if (a1->f0x23a_8 != 1) {
            return;
        }
        v25 = 3;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v25);
    return;
}

void sub_14167a0b0(struct class_1465b4690 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v12, v23, v28, v31, v32, v33;
    struct s_14167a0b0_32 *v2;
    struct s_141802cd0_0 *v5;
    struct s_14167a0b0_33 *v6;
    uint64_t v7, v8, v9, v10, v13, v18, v29, v34, v36, v38, v39;
    bool v11;
    void *v14, *v15, *v17, *v19, *v20, *v21, *v24, *v27;
    struct s_1450caf90_0 *v16;
    struct s_14167a0b0_34 *v22;
    uint128_t v25;
    v256_t v26;
    struct s_14167a0b0_35 *v30;
    uint16_t v35;
    struct s_1453b7790_0 *v37;
    uint8_t local_58[17];
    uint8_t local_40[8];
    uint8_t local_38[16];

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v3 ^ v1) > 0x1ffff) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (v2->f0x0_64 == 0) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (a1->f0x238_8 == 0) {
        sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    if (a1->f0x23b_8 == 1) {
        v5 = (struct s_141802cd0_0 *)sub_14167a590(v1, a1->f0x24_32);
        if (__builtin_expect(!!((uint8_t)sub_141802cd0(v5) == 0), 0)) {
            a4 = __clobbered_r9;
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(a4)));
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
        a1->f0x23b_8 = 0;
        sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff400)));
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0xfffffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (__builtin_expect(!!(v7 == v10), 0)) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                v16 = (struct s_1450caf90_0 *)a1->f0x30_64;
                v17 = ((char *)(v15)) + 24;
                *(ptr_u *)v15 = (void *)&g_1465b46c0;
                *(uint32_u *)(((char *)(v15)) + 8) = 0;
                *(ptr_u *)v17 = v16;
                v18 = sub_1450caf90(v16, v17);
                v19 = ((char *)(v15)) + 32;
                *(uint16_u *)(((char *)(v15)) + 16) = v18;
                sub_14057a230(((struct s_14057a230_0 *)(v19)));
                v20 = ((char *)(v15)) + 512;
                *(uint64_u *)v20 = 0;
                *(ptr_u *)v15 = (void *)&g_1465b46b8;
                v21 = ((char *)(v15)) + 528;
                *(uint32_u *)v21 = 0x1ffff;
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                v23 = (uint32_t)(((uint64_t)v5 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                *(uint32_u *)v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1499ff400, __noarg);
                v24 = ((char *)((void *)a1)) + 80;
                *(v256_u *)v19 = *(v256_u *)v24;
                *(uint128_u *)(((char *)(v15)) + 76) = *(uint128_u *)(((char *)((void *)a1)) + 124);
                *(uint128_t *)(((char *)(v15)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 112);
                v25 = *(uint128_u *)(((char *)((void *)a1)) + 140);
                *(uint128_u *)(((char *)(v15)) + 104) = *(uint128_u *)(((char *)((void *)a1)) + 152);
                *(uint128_u *)(((char *)(v15)) + 92) = v25;
                *(v256_u *)(((char *)(v15)) + 120) = *(v256_u *)(((char *)((void *)a1)) + 168);
                v26 = *(v256_u *)(((char *)((void *)a1)) + 232);
                *(v256_u *)(((char *)(v15)) + 152) = *(v256_u *)(((char *)((void *)a1)) + 200);
                *(v256_u *)(((char *)(v15)) + 184) = v26;
                *(uint32_u *)(((char *)(v15)) + 224) = a1->f0x110_32;
                *(uint32_u *)(((char *)(v15)) + 244) = a1->f0x124_32;
                *(uint128_u *)(((char *)(v15)) + 228) = *(uint128_u *)(((char *)((void *)a1)) + 276);
                *(uint128_u *)(((char *)(v15)) + 248) = *(uint128_u *)(((char *)((void *)a1)) + 296);
                *(uint32_u *)(((char *)(v15)) + 264) = a1->f0x138_32;
                *(uint32_u *)(((char *)(v15)) + 268) = a1->f0x13c_32;
                *(uint64_u *)(((char *)(v15)) + 288) = a1->f0x150_64;
                *(uint128_t *)(((char *)(v15)) + 272) = *(uint128_t *)(((char *)((void *)a1)) + 320);
                *(uint64_u *)(((char *)(v15)) + 304) = a1->f0x160_64;
                *(uint16_u *)(((char *)(v15)) + 312) = a1->f0x168_16;
                if (v19 != v24) {
                    sub_145302dc0(((char *)(v15)) + 320, ((struct s_1400016d0_33 *)(a1->f0x170_64)));
                    sub_140872980(((char *)(v15)) + 328, ((struct s_1400016d0_33 *)(a1->f0x178_64)));
                }
                memcpy(((char *)(v15)) + 336, ((char *)((void *)a1)) + 384, 147);
                v27 = ((char *)((void *)a1)) + 576;
                *(uint32_u *)(((char *)(v15)) + 484) = a1->f0x214_32;
                *(uint32_u *)(((char *)(v15)) + 488) = a1->f0x218_32;
                *(uint32_u *)(((char *)(v15)) + 500) = a1->f0x224_32;
                *(uint64_u *)(((char *)(v15)) + 492) = a1->f0x21c_64;
                *(uint64_u *)v20 = a1->f0x40_64;
                if (__builtin_expect(!!(a1->f0x23c_8 == 1), 0)) {
                    sub_145796710(v27, ((struct class_1465b46d0 *)(v15)));
                    goto L_b17;
                }
                sub_1416799f0(v27, v15);
                goto L_b17;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b17:
    *(uint64_u *)&local_58[8] = 0x1ffff00000000;
    *(uint8_t *)&local_58[16] = 0;
    *(ptr_u *)local_58 = (void *)&g_1465b46c8;
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_140bbff60(local_40);
    *(uint8_t *)&local_40[4] = 0;
    *(uint16_u *)&local_40[6] = 0;
    if ((uint8_t)sub_141679900(((char *)((void *)a1)) + 576, ((struct s_140014c20_0 *)(local_58)), ((uint64_t)(local_38)))   != 0) {
        v28 = *(uint32_u *)&local_58[12];
        if (v28 == 0x1ffff) {
            a1->f0x236_8 = *(uint8_t *)&local_40[4];
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(__noarg)));
            v29 = 0;
        } else {
            v30 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v31 = v28 & 0x1ffff;
            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            if ((v28 ^ v32) > 0x1ffff) {
                a1->f0x236_8 = *(uint8_t *)&local_40[4];
            } else {
                v33 = v30->f0x30_32;
                if ((v32 & v33) != v33) {
                    a1->f0x236_8 = *(uint8_t *)&local_40[4];
                } else {
                    v34 = v31 * v30->f0x8_32;
                    v35 = *(uint16_u *)&local_40[6];
                    v36 = v30->f0x0_64;
                    a1->f0x236_8 = *(uint8_t *)&local_40[4];
                    if (v36 != 0) {
                        v37 = (struct s_1453b7790_0 *)a1->f0x38_64;
                        v38 = v36 + v34;
                        if (v37 != NULL) {
                            sub_1453b7790(v37);
                        }
                        a1->f0x24_32 = 0x1ffff;
                        sub_140af4f70(a1, ((void *)(v38)), v35, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_40 != 1));
                        a1->f0x232_32 = *(uint32_u *)local_40;
                        v39 = 2;
                        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v39);
                        goto L_b25;
                    }
                }
            }
            sub_140af4ee0(a1, __noarg, __noarg, ((void *)(__noarg)));
            v29 = 0;
        }
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v29);
    }
L_b25:
    ((struct class_146400d48 *)((struct class_146400d48 *)local_58))->ctor();
    while (*(uint32_u *)local_38 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
    }
    return;
}

void *sub_14167a590(uint32_t a1, uint32_t a2)
{
    struct s_14167a590_33 *v1;
    uint32_t v2, v3, v4, v7, v8, v9;
    void *v5, *v10;
    struct s_14167a590_32 *v6;

    if (__builtin_expect(!!(a2 != 0x1ffff), 0)) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v2 = a2 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a2 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                return ((char *)(v5)) + v2 * v1->f0x8_32;
            }
        }
    }
    if (a1 == 0x1ffff) {
        return NULL;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v7 = a1 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if (__builtin_expect(!!((a1 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)), 1)) {
        v10 = NULL;
    } else {
        v10 = (void *)(v7 * v6->f0x8_32 + v6->f0x0_64);
    }
    return v10;
}
