#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/script/script_141534ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_143bfe0d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc0550.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14154c9b0(void *a1, uint64_t a2, uint32_t a3, struct class_1465358a0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12;
    uint32_t v3, v11;
    int8_t v4, v14;
    struct s_14154c9b0_32 *v5;
    bool v10;
    void *v13;
    struct s_14154c9b0_33 *v15;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf41d + v1);
        if (v4 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff), 0)) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab288));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (__builtin_expect(!!(v6 == v9), 0)) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                a4 = ((struct class_1465358a0 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465358a0 *)(a4))->ctor();
                goto L_b11;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
L_b11:
    v14 = *(uint8_t *)(g_14abbf41d + v1);
    if (v14 != 255) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab288));
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v14) << 1)) = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_14154cb20(struct s_14154cb20_0 *a1, uint64_t a2, struct s_14154cb20_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_1465358a0 *)((struct class_1465358a0 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_14154cb70(struct s_14154cb70_0 *a1, uint64_t a2)
{
    struct s_14154cb70_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_14154cb70_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 54) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 424)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab288));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_1465358a0 *class_1465358a0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465358a0_vtbl *)((void *)&g_1465358a0));
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    sub_14154cc70(((struct s_14007da30_36 *)(((char *)((void *)this)) + 88)));
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    this->f0x80_64 = (uint64_t)&g_146535fd0;
    this->f0xf8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    this->f0xe8_8 = 0;
    this->f0x100_8 = this->f0x100_8 & 0xfe;
    this->f0x102_16 = 255;
    return this;
}

struct s_14154cc70_0 *sub_14154cc70(struct s_14154cc70_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x1d_64 = 0;
    return a1;
}

void class_1465358a0::vf1()
{
    void *v1;
    uint8_t v2;
    struct s_14154cc90_34 *v3;
    struct s_14154cc90_35 *v4;
    struct s_14154cc90_36 *v5;
    uint32_t v6, v8, v12, v25;
    uint64_t v7, v10, v14, v17, v19, v21, v22, v26, v29, v32;
    uint16_t v9;
    struct s_14154cc90_51 *v11;
    struct s_14154cc90_52 *v13;
    struct s_14154cc90_42 *v15;
    struct s_14154cc90_43 *v16;
    struct s_14154cc90_45 *v18;
    struct s_14154cc90_46 *v20;
    struct s_1412c54b0_0 *v23;
    struct s_14154cc90_33 *v24;
    struct s_14154cc90_37 *v27;
    int32_t v28;
    struct s_14154cc90_48 *v30;
    struct s_14154cc90_49 *v31;
    struct s_14154cc90_39 *v33;
    struct s_14154cc90_40 *v34;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    sub_14154d1d0(this);
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 48);
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            return;
        }
        v3 = (struct s_14154cc90_34 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
        v4 = (struct s_14154cc90_35 *)sub_144ef6450(v3->f0x15c_16);
        v5 = (struct s_14154cc90_36 *)v3->f0x88_64;
        if (v5 != NULL) {
            v6 = v5->f0x90_32;
            if (v6 != 0) {
                v7 = v6;
                goto L_b9;
            }
        }
        v8 = v4->f0x40_32;
        if (__builtin_expect(!!(v8 == 0), 1)) {
            v9 = v3->f0x3c_32;
            if ((v9 >> 11) & 1) {
                local_268 = *(uint128_t *)(((char *)(v1)) + 112);
                sub_144dc3790(&local_268, local_218);
                *(v256_u *)local_238 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_218[16] = 0;
                *(uint8_t *)&local_218[24] = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v10 = *(uint64_u *)&g_14ab77214;
                *(uint32_u *)&local_218[56] = 109;
                *(uint128_u *)&local_218[40] = 0;
                *(uint128_u *)&local_218[28] = 0;
                *(uint32_u *)&local_218[40] = 128;
                *(uint32_u *)&local_218[60] = 2;
                *(uint64_u *)&local_218[64] = v10;
                v11 = (struct s_14154cc90_51 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v13 = (struct s_14154cc90_52 *)sub_144f93d60(v11->f0x24_32, ((void *)(v11->f0x28_64)), 103);
                    if (v13 == NULL) {
                        v12 = 0;
                    } else {
                        v12 = v13->f0x10_32;
                    }
                }
                v7 = v12;
            } else {
                if (!((v9 >> 10) & 1)) goto L_b11;
                local_278 = *(uint128_t *)(((char *)(v1)) + 112);
                sub_144dc3790(&local_278, local_218);
                *(v256_u *)local_238 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_218[16] = 0;
                *(uint8_t *)&local_218[24] = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v14 = *(uint64_u *)&g_14ab77214;
                *(uint32_u *)&local_218[56] = 109;
                *(uint128_u *)&local_218[40] = 0;
                *(uint128_u *)&local_218[28] = 0;
                *(uint32_u *)&local_218[40] = 128;
                *(uint32_u *)&local_218[60] = 2;
                *(uint64_u *)&local_218[64] = v14;
                v15 = (struct s_14154cc90_42 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
                if (v15 == NULL) {
                    v7 = 0;
                } else {
                    v16 = (struct s_14154cc90_43 *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 103);
                    if (v16 == NULL) {
                        v7 = 0;
                    } else {
                        v7 = v16->f0x18_32;
                    }
                }
            }
            if ((uint32_t)v7 == 0) goto L_b11;
        } else {
            v7 = v8;
        }
    L_b9:
        if ((uint32_t)v7 == 0x11ca4541) {
            local_288 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_288, local_218);
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_218[16] = 0;
            *(uint8_t *)&local_218[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_218[56] = 109;
            *(uint128_u *)&local_218[40] = 0;
            *(uint128_u *)&local_218[28] = 0;
            *(uint32_u *)&local_218[40] = 128;
            *(uint32_u *)&local_218[60] = 2;
            *(uint64_u *)&local_218[64] = v17;
            v18 = (struct s_14154cc90_45 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
            if (v18 == NULL) {
                v19 = 0x11ca4541;
                sub_14154d1b0(((struct s_140050480_35 *)(this)), v19);
            } else {
                v20 = (struct s_14154cc90_46 *)sub_144f93d60(v18->f0x24_32, ((void *)(v18->f0x28_64)), 103);
                if (v20 == NULL) {
                    v21 = 0x11ca4541;
                    sub_14154d1b0(((struct s_140050480_35 *)(this)), v21);
                } else {
                    v22 = v20->f0x8_32;
                    sub_14154d1b0(((struct s_140050480_35 *)(this)), v22);
                }
            }
        } else {
            sub_14154d1b0(((struct s_140050480_35 *)(this)), v7);
        }
    L_b11:
        if ((uint8_t)sub_140e8d610(((struct s_1400016d0_33 *)(v1))) != 0) {
            sub_14154d820();
        }
    } else {
        v23 = (struct s_1412c54b0_0 *)sub_144f855e0(*(uint32_u *)(((char *)(v1)) + 156));
        if (v23 != NULL) {
            v24 = (struct s_14154cc90_33 *)sub_1412c54b0(v23);
            if (v24 != NULL) {
                v25 = v24->f0x98_32;
                if (v25 != 0) {
                    v26 = v25;
                    sub_14154d1b0(((struct s_140050480_35 *)(this)), v26);
                    return;
                }
            }
        }
        v27 = ((struct s_14043b7d0_35 *)(*(ptr_u *)(((char *)(v1)) + 32)));
        if (v27 == NULL) {
            return;
        }
        v28 = v27->f0x410_32;
        if (__builtin_expect(!!(v28 < 0), 0)) {
            local_248 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_248, local_218);
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_218[16] = 0;
            *(uint8_t *)&local_218[24] = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_218[56] = 109;
            *(uint128_u *)&local_218[40] = 0;
            *(uint128_u *)&local_218[28] = 0;
            *(uint32_u *)&local_218[40] = 128;
            *(uint32_u *)&local_218[60] = 2;
            *(uint64_u *)&local_218[64] = v29;
            v30 = (struct s_14154cc90_48 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
            if (v30 == NULL) {
                v26 = 0;
            } else {
                v31 = (struct s_14154cc90_49 *)sub_144f93d60(v30->f0x24_32, ((void *)(v30->f0x28_64)), 103);
                if (v31 == NULL) {
                    v26 = 0;
                } else {
                    v26 = v31->f0x10_32;
                }
            }
        } else {
            if (!(((uint32_t)v28 >> 27) & 1)) {
                return;
            }
            local_258 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_258, local_218);
            *(v256_u *)local_238 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_218[16] = 0;
            *(uint8_t *)&local_218[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_218[56] = 109;
            *(uint128_u *)&local_218[40] = 0;
            *(uint128_u *)&local_218[28] = 0;
            *(uint32_u *)&local_218[40] = 128;
            *(uint32_u *)&local_218[60] = 2;
            *(uint64_u *)&local_218[64] = v32;
            v33 = (struct s_14154cc90_39 *)sub_140ba5010(((struct s_140004850_16 *)(local_238)));
            if (v33 == NULL) {
                v26 = 0;
            } else {
                v34 = (struct s_14154cc90_40 *)sub_144f93d60(v33->f0x24_32, ((void *)(v33->f0x28_64)), 103);
                if (v34 == NULL) {
                    v26 = 0;
                } else {
                    v26 = v34->f0x18_32;
                }
            }
        }
        if ((uint32_t)v26 != 0) {
            sub_14154d1b0(((struct s_140050480_35 *)(this)), v26);
        }
    }
    return;
}

void sub_14154d1b0(struct s_14154d1b0_0 *a1, uint32_t a2)
{
    if (a1->f0x14_32 != a2) {
        sub_143bfe0d0(((struct s_14136d2e0_45 *)(a1)), a2);
        a1->f0x14_32 = a2;
    }
    return;
}

uint64_t sub_14154d1d0(struct s_14154d1d0_0 *a1)
{
    struct s_1401139d0_1 *v1;

    v1 = (struct s_1401139d0_1 *)sub_1403503d0(a1->f0x8_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_1401139d0_1 *)sub_144fc0550(v1);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((int32_t (*)(FD_ANYARGS))sub_14154d220)(a1, v1, 0);
            return ((int8_t (*)(FD_ANYARGS))sub_14154d240)(a1, v1, 0);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_14154d220(struct s_14154d220_0 *a1, struct s_14154d290_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x40_64 != (uint64_t)a2);
    sub_14154d290(((struct s_14154d290_0 *)(((char *)((void *)a1)) + 56)), a2);
    return v1;
}

int8_t sub_14154d240(struct s_14154d240_0 *a1, struct s_14154d240_1 *a2)
{
    void *v1;
    uint64_t v2;

    a1->f0x30_16 = a2->f0x146_16;
    v1 = (void *)a1->f0x50_64;
    sub_14154d290(((struct s_14154d290_0 *)(((char *)((void *)a1)) + 72)), ((struct s_140032130_34 *)(a2)));
    if (v1 != a2) {
        v2 = ((uint64_t)(sub_1403503d0(a1->f0x8_64)));
        if (v2 != 0) {
            sub_14154d520(v2);
        }
    }
    return v1 != a2;
}

void sub_14154d290(struct s_14154d290_0 *a1, struct s_14154d290_1 *a2)
{
    struct s_14154d290_1 *v1;
    struct s_14154d290_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_14154d290_32 *v20;
    struct s_14154d290_33 *v30;

    if (__builtin_expect(!!(a1->f0x8_64 == (uint64_t)a2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14154d290_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 != 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_14154d520(uint64_t a1)
{
    struct s_14154d520_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 == a1), 0)) {
        memset(g_1492d9980, 0, (uint64_t)*(uint32_u *)&g_1492d997c << 3);
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = ((uint64_t)v2 << 3) + (uint64_t)g_1492d9980;
    v4 = atomic_xchg64(v3, 0);
    v5 = ((int8_t (*)(FD_ANYARGS))sub_14154d7a0)(v2, 120, v4);
    if ((int8_t)v5 > -1) {
        v6 = (uint8_t)v5;
        v7 = v6 * 200;
        *(uint64_u *)(g_1492d85f0 + v7) = 0;
        v8 = v6 << 3;
        *(uint64_u *)(g_1492d85f0 + v8) = 0;
        *(uint64_u *)(g_1492d85f8 + v7) = 0;
        *(uint64_u *)(g_1492d86b8 + v8) = 0;
        *(uint64_u *)(g_1492d8600 + v7) = 0;
        *(uint64_u *)(g_1492d8780 + v8) = 0;
        *(uint64_u *)(g_1492d8608 + v7) = 0;
        *(uint64_u *)(g_1492d8848 + v8) = 0;
        *(uint64_u *)(g_1492d8610 + v7) = 0;
        *(uint64_u *)(g_1492d8910 + v8) = 0;
        *(uint64_u *)(g_1492d8618 + v7) = 0;
        *(uint64_u *)(g_1492d89d8 + v8) = 0;
        *(uint64_u *)(g_1492d8620 + v7) = 0;
        *(uint64_u *)(g_1492d8aa0 + v8) = 0;
        *(uint64_u *)(g_1492d8628 + v7) = 0;
        *(uint64_u *)(g_1492d8b68 + v8) = 0;
        *(uint64_u *)(g_1492d8630 + v7) = 0;
        *(uint64_u *)(g_1492d8c30 + v8) = 0;
        *(uint64_u *)(g_1492d8638 + v7) = 0;
        *(uint64_u *)(g_1492d8cf8 + v8) = 0;
        *(uint64_u *)(g_1492d8640 + v7) = 0;
        *(uint64_u *)(g_1492d8dc0 + v8) = 0;
        *(uint64_u *)(g_1492d8648 + v7) = 0;
        *(uint64_u *)(g_1492d8e88 + v8) = 0;
        *(uint64_u *)(g_1492d8650 + v7) = 0;
        *(uint64_u *)(g_1492d8f50 + v8) = 0;
        *(uint64_u *)(g_1492d8658 + v7) = 0;
        *(uint64_u *)(g_1492d9018 + v8) = 0;
        *(uint64_u *)(g_1492d8660 + v7) = 0;
        *(uint64_u *)(g_1492d90e0 + v8) = 0;
        *(uint64_u *)(g_1492d8668 + v7) = 0;
        *(uint64_u *)(g_1492d91a8 + v8) = 0;
        *(uint64_u *)(g_1492d8670 + v7) = 0;
        *(uint64_u *)(g_1492d9270 + v8) = 0;
        *(uint64_u *)(g_1492d8678 + v7) = 0;
        *(uint64_u *)(g_1492d9338 + v8) = 0;
        *(uint64_u *)(g_1492d8680 + v7) = 0;
        *(uint64_u *)(g_1492d9400 + v8) = 0;
        *(uint64_u *)(g_1492d8688 + v7) = 0;
        *(uint64_u *)(g_1492d94c8 + v8) = 0;
        *(uint64_u *)(g_1492d8690 + v7) = 0;
        *(uint64_u *)(g_1492d9590 + v8) = 0;
        *(uint64_u *)(g_1492d8698 + v7) = 0;
        *(uint64_u *)(g_1492d9658 + v8) = 0;
        *(uint64_u *)(g_1492d86a0 + v7) = 0;
        *(uint64_u *)(g_1492d9720 + v8) = 0;
        *(uint64_u *)(g_1492d86a8 + v7) = 0;
        *(uint64_u *)(g_1492d97e8 + v8) = 0;
        v9 = v7 + (uint64_t)g_1492d86b0;
        v10 = atomic_xchg64(v9, 0);
        v11 = v8 + (uint64_t)g_1492d98b0;
        v12 = atomic_xchg64(v11, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_144fe08e0)((uint8_t)v5, 232, v12, v10); return;
    }
    return;
}

int8_t sub_14154d7a0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v7, v8;
    uint8_t v3;
    uint8_t v4, v9, v10;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abb6918 + 40) + ((uint64_t)(a1 & 0x1ffff) << 2));
    v2 = a1;
    v3 = *(uint8_t *)(g_1492dac48 + v2);
    v4 = v3;
    if (v3 < 0) {
        return 255;
    }
    v5 = (uint64_t)(uint8_t)v3 * 12;
    v6 = v5 + (uint64_t)g_1492daeb0;
    if (__builtin_expect(!!(*(uint8_t *)v6 != 0), 0)) {
        return 255;
    }
    v7 = v5 + (uint64_t)g_1492daea8;
    v8 = v5 + (uint64_t)g_1492daeb1;
    v9 = atomic_add8(v8, 1);
    if (__builtin_expect(!!(*(uint8_t *)v6 == 0 && (uint16_t)a1 == *(uint16_u *)v7 && v1 >> 17 == (uint32_t)*(int16_u *)(g_1492daeaa + v5)), 1)) {
        return v4;
    }
    v10 = atomic_add8(v8, 255);
    return 255;
}

void sub_14154d820(void)
{
    *(uint8_t *)&g_14a9e8b68 = 1;
    return;
}
