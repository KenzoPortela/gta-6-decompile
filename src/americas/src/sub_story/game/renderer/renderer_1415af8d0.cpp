#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_14013e7d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/task/ai_1403ad720.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd090.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe940.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1415af8d0(void *a1, uint64_t a2, uint32_t a3, struct class_146528d70 *a4)
{
    struct s_1415af8d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_1415af8d0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 11) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe040 + 176) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aad4560));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146528d70 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146528d70 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4560));
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 11) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_1415afa00(struct s_1415afa00_0 *a1, uint64_t a2, struct s_1415afa00_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146528d70 *)((struct class_146528d70 *)a3))->vf1();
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

void sub_1415afa50(struct s_1415afa50_0 *a1, uint64_t a2)
{
    struct s_1415afa50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_1415afa50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 80) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 632)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14aad4560));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

void class_146528d70::vf1()
{
    struct s_1415afaa0_32 *v1;
    struct s_1415afaa0_33 *v2;
    struct s_1415afaa0_34 *v3;
    uint32_t v4;
    struct s_1415afaa0_35 *v5;
    struct class_1462b03e0 *v6;
    uint8_t local_118[40];
    uint8_t local_f0[208];

    v1 = (struct s_1415afaa0_32 *)sub_145310cd0(this->f0x8_64);
    v2 = (struct s_1415afaa0_33 *)sub_144ecb080(v1);
    v3 = (struct s_1415afaa0_34 *)sub_144ffe940(((struct s_1400525e0_33 *)(v2)));
    if (__builtin_expect(!!(v3 != NULL && (v3->f0x20ae_8 & 2) != 0), 0)) {
        sub_143af9ef0(((struct s_140073c90_0 *)(this))); return;
    }
    if (v2 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = v2->f0x7c_32;
    }
    sub_1415afc70(((struct s_1415afc70_0 *)(local_118)));
    if (__builtin_expect(!!((uint8_t)sub_1415afd20(v4, ((struct s_1400095e0_35 *)(local_118))) == 0), 1)) {
        return;
    }
    sub_1415afca0(((struct s_140073c90_0 *)(this)), ((struct s_140073c90_32 *)(*(uint64_u *)&local_118[32])), 0);
    sub_1415b0010(((struct s_140073c90_0 *)(this)), *(uint32_u *)local_118, *(uint64_u *)&local_118[8], *(uint8_t *)&local_118[16]);
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 192)));
    sub_1415afc10(v1);
    if (*(uint8_t *)&local_118[17] == 0) {
        if ((uint8_t)sub_140073c90(((struct s_140073c90_0 *)(this))) == 0) {
            this->f0x178_8 = this->f0x178_8 & 0xdf;
            goto L_b8;
        }
    }
    this->f0x178_8 = this->f0x178_8 | 0x20;
    sub_141407e60(this->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!((this->f0x178_8 & 0x20) == 0), 0)) {
    L_b8:
        if (*(uint8_t *)&local_118[18] == 1) {
            v5 = (struct s_1415afaa0_35 *)sub_144dd11e0(v1->f0x9c_32);
            if (v5 != NULL) {
                v5->f0x304_8 = v5->f0x304_8 | 1;
            }
        }
    }
    this->f0xe0_32 = *(uint32_u *)&local_118[24];
    if (this->f0x20_64 != 0) {
        ((struct class_146235a20 *)((struct class_146235a20 *)local_f0))->ctor(v1);
        v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v6->vt->vf1(v6, local_f0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    }
    return;
}

void sub_1415afc10(struct s_1415afc20_0 *a1)
{
    sub_1415afc20(a1); return;
}

void sub_1415afc20(struct s_1415afc20_0 *a1)
{
    while (a1 != NULL) {
        a1->f0x34_32 = (a1->f0x34_32 & 0xfffffbfb) | 4;
        sub_1415afc20(((struct s_1400016d0_33 *)(sub_144f99da0(a1->f0x9c_32))));
        a1 = (struct s_1415afc20_0 *)sub_144f99dc0(a1->f0x9c_32);
    }
    return;
}

struct s_1415afc70_0 *sub_1415afc70(struct s_1415afc70_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 1;
    a1->f0x12_8 = 0;
    a1->f0x14_64 = 0x1ffff;
    a1->f0x20_64 = 0;
    return a1;
}

void sub_1415afca0(struct s_1415afca0_0 *a1, struct s_1415afca0_1 *a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1403dd960_0 *v2;

    a1->f0x20_64 = (uint64_t)a2;
    if (a2 == NULL) {
        if (a3 == 0 || (a1->f0x2b_8 & 0x42) != 0) {
            return;
        }
        v1 = (uint32_t)sub_140073c90(a1);
    } else {
        if ((a2->f0xf8_8 & 2) == 0) {
            return;
        }
        v2 = (struct s_1403dd960_0 *)sub_14157b710(((struct s_1400016d0_33 *)(sub_145310cd0(a1->f0x8_64))));
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if (v2 != NULL) {
            sub_1403dd960(v2, 6, 1);
        }
    }
    sub_141407e60(a1->f0x8_64, v1); return;
}

int32_t sub_1415afd20(uint32_t a1, struct s_1415afd20_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_1415afd20_32 *v17;

    if (a1 != -1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14856df00)));
        v1 = *(uint32_u *)&g_14856df20;
        if (v1 == 0) {
            v2 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14856df00)));
            return v2;
        }
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14856df28;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + (v15 << 4) + 16) == a1) {
                        v16 = (v10 << 4) | v15;
                        if (__builtin_expect(!!(v16 == -1), 1)) {
                            v2 = 0;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14856df00)));
                            return v2;
                        }
                        v17 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)));
                        a2->f0x20_64 = v17->f0x20_64;
                        *(v256_u *)a2 = *(v256_u *)v17;
                        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14856df00)));
                        return v2;
                    }
                    v18 = (v14 - 1) & v14;
                    if (v18 == 0) break;
                    v14 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14856df00)));
        return v2;
    }
    return 0;
}

struct class_146528d70 *class_146528d70::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146528d70_vtbl *)((void *)&g_146528d70));
    this->f0x10_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 33) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0x1ffffffff;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 0;
    this->f0x70_64 = 0;
    this->f0x78_8 = 0;
    this->f0x7c_32 = 0;
    this->f0x80_8 = 1;
    this->f0x82_16 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0x1ffff0001ffff;
    this->f0x98_8 = 0;
    this->f0xa4_8 = 0;
    this->f0x9c_64 = 0;
    this->f0xa8_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xac_16 = 0;
    }
    this->f0xae_16 = 0xffff;
    sub_140438820(((char *)((void *)this)) + 176);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 192)), 0);
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 228) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 236) = 0x3f00000000000000;
    this->f0xf4_64 = 0;
    this->f0xfc_32 = 0x1ffff;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 256)), 0);
    this->f0x110_64 = 0;
    this->f0x118_32 = 0xfffcffff;
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 344) = v256(0, 0, 0, 0);
    this->f0x178_8 = 8;
    this->f0x179_8 = this->f0x179_8 & 0xfe;
    this->f0x17c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0x1ffff;
    this->f0x184_32 = *(uint32_u *)&g_14abbef40;
    return this;
}
