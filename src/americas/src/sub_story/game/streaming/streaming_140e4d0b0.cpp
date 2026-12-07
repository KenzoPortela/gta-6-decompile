#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/text/text_14044d8b0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c3de70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"

int32_t sub_140e4d0b0(uint64_t a1, struct s_144e6e530_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_140e4d0b0_32 *v1;
    int32_t v2, v3, v5, v11, v15;
    struct class_146600350 *v4;
    uint8_t v6;
    uint64_t v7, v12, v14, v16, v17, v18, v19;
    uint32_t v8;
    void *v9, *v10, *v20, *v21;
    struct class_146600350 *v13;
    uint8_t local_188[48];
    uint32_t local_154;
    uint32_t local_150;

    v1 = (struct s_140e4d0b0_32 *)sub_144f1b9b0(*(uint16_u *)a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x84_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = (struct class_146600350 *)__clobbered_rcx;
        } else {
            v5 = *(uint32_u *)a4;
            v6 = a5;
            if (__builtin_expect(!!(((uint8_t)sub_1450c0880(v5) & v6) == 1), 0)) {
                if ((uint8_t)sub_14148d760(v5) == 0) {
                    v4 = (struct class_146600350 *)__clobbered_rcx;
                    v1 = NULL;
                    return ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 != 0) & (uint8_t)(uint64_t)v1);
                }
                v4 = (struct class_146600350 *)__clobbered_rcx;
            } else {
                v4 = (struct class_146600350 *)(uint64_t)v5;
            }
            *(uint64_u *)&local_188[40] = a1;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v4 = NULL;
                v7 = 16;
                v8 = 0;
                for (;;) {
                    v9 = (void *)v1->f0x88_64;
                    *(ptr_u *)&local_188[32] = v4;
                    v10 = ((char *)(v9)) + v7;
                    v11 = *(uint32_u *)v10;
                    if (v11 == 0) {
                        v12 = *(uint64_u *)&local_188[32];
                    } else {
                        v13 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v10)) - 16)));
                        if (v13 == NULL) {
                            v14 = v11;
                        } else {
                            if ((uint8_t)sub_14519fae0(v13, a2) == 0) {
                                v12 = *(uint64_u *)&local_188[32];
                                goto L_b23;
                            }
                            v14 = *(uint32_u *)v10;
                        }
                        sub_140e3d900(&local_150, *(uint32_u *)a4, v14);
                        if (local_150 == 0) {
                            v12 = *(uint64_u *)&local_188[32];
                        } else {
                            v12 = *(uint64_u *)&local_188[32];
                            v15 = v8 + 1;
                            *(uint32_u *)(local_188 + ((int64_t)v8 << 2) + 64) = v12;
                            if (v8 > 62) goto L_b11;
                            v8 = v15;
                        }
                    }
                L_b23:
                    v4 = (struct class_146600350 *)(v12 + 1);
                    v7 = v7 + 64;
                    if ((uint64_t)v4 >= v1->f0x84_32) break;
                }
            } else {
                v16 = 16;
                v8 = 0;
                v17 = 0;
                do {
                    v18 = v1->f0x88_64 + v16;
                    if (*(uint32_u *)v18 == 0) goto continue_b9;
                    v4 = ((struct class_146600350 *)(*(ptr_u *)(v18 - 16)));
                    if (v4 != NULL) {
                        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v4, a2) == 0), 0)) {
                            v4 = (struct class_146600350 *)__clobbered_rcx;
                            goto continue_b9;
                        }
                        v4 = (struct class_146600350 *)__clobbered_rcx;
                    }
                    v15 = v8 + 1;
                    *(uint32_u *)(local_188 + ((int64_t)v8 << 2) + 64) = v17;
                    if (v8 > 62) goto L_b11;
                    v8 = v15;
                continue_b9:
                    v17 = v17 + 1;
                    v16 = v16 + 64;
                } while (v17 < v1->f0x84_32);
            }
            if (__builtin_expect(!!(v8 < 1), 0)) {
                v1 = NULL;
                return ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 != 0) & (uint8_t)(uint64_t)v1);
            }
            v15 = v8;
        L_b11:
            v19 = sub_140e4d270(0, v15);
            v20 = (void *)(v1->f0x88_64 + ((uint64_t)*(uint32_u *)(local_188 + ((int64_t)(int32_t)v19 << 2) + 64) << 6) + 16);
            v21 = *(ptr_u *)&local_188[40];
            local_154 = *(uint32_u *)a4;
            v1 = (struct s_140e4d0b0_32 *)sub_140e4d2c0(v21, a3, v20, &local_154);
            v4 = (struct class_146600350 *)__clobbered_rcx;
        }
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v3 != 0) & (uint8_t)(uint64_t)v1);
    }
    return v2;
}

uint64_t sub_140e4d270(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    return f32_to_i32_trunc((float)(int32_t)(a2 - a1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff)) + a1;
}

int8_t sub_140e4d2c0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_140e4d2c0_32 *r12;
    struct s_140e4d2c0_32 *v1, *v2, *v14;
    struct s_140e4d2c0_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9, v12, v13;
    void *v11;
    uint32_t local_40;

    v1 = (struct s_140e4d2c0_32 *)sub_144f1b9b0(*(uint16_u *)a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = ((struct class_1465b2600 *)(*(ptr_u *)a1));
        if (v2 == NULL) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1499ff3e0)));
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499feeb0));
            if (__builtin_expect(!!(v3->f0xc_32 != v3->f0x10_32), 1)) {
                v4 = v3->f0x20_64;
                for (;;) {
                    if ((uint32_t)v4 == 0xfffffe) break;
                    v5 = (uint64_t)(uint32_t)v4 << 2;
                    v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
                    v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                    v8 = v4 == v7;
                    if (__builtin_expect(!!(v4 == v7), 0)) {
                        v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                        v10 = v3->f0x28_64 + v5;
                        *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                        v11 = (void *)v3->f0x0_64;
                        if (v11 == NULL) break;
                        r12 = ((struct class_1465b2600 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                        if (v3->f0x18_64 != 0) {
                            sub_14004c030(v3, r12);
                        }
                        ((struct class_1465b2740 *)((struct class_1465b2740 *)r12))->ctor_2();
                        *(ptr_u *)a1 = r12;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3e0)));
                        v2 = ((struct class_1465b2600 *)(*(ptr_u *)a1));
                        if (v2 != NULL) goto L_b10;
                        r12 = NULL;
                        return (v1 != NULL) & (uint8_t)(uint64_t)r12;
                    }
                    v4 = v8 ? v4 : v7;
                }
                __trap("bp");
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499ff3e0)));
            r12 = NULL;
            return (v1 != NULL) & (uint8_t)(uint64_t)r12;
        }
    L_b10:
        v12 = *(uint32_u *)a3;
        sub_140e4d440(v2, v12, 0x34d90761, ((char *)(a3)) + 16, ((uint64_t)(a2)));
        v13 = *(uint32_u *)a4;
        v14 = (struct s_140e4d2c0_32 *)sub_14044d8b0(v13);
        r12 = (struct s_140e4d2c0_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v14 != 0), 0)) {
            sub_140e3d900(&local_40, v13, v12);
            if (local_40 != 0) {
                *(uint32_u *)(*(uint64_u *)a1 + 164) = *(uint32_u *)a4;
            }
        }
    }
    return (v1 != NULL) & (uint8_t)(uint64_t)r12;
}

uint64_t sub_140e4d440(struct s_140e4d440_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    v256_t v2;

    v1 = (void *)a5;
    a1->f0x20_32 = a2;
    a1->f0x24_32 = a3;
    v2 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)a4;
    if (a1->f0x64_32 == 3) {
        a1->f0x84_32 = 2;
    }
    sub_140522130(((struct s_14036b000_0 *)(a1)), 1);
    return VCALL(a1, 4)(a1, 1, a3, a4);
}

struct class_1465b2740 *class_1465b2740::ctor_2()
{
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->ctor();
    this->f0x290_32 = 0;
    this->f0x298_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 692) = v256(0, 0, 0, 0);
    this->f0x2e8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->vt = ((struct class_1465b2740_vtbl *)((void *)&g_1465b2740));
    this->f0x2f0_32 = 0;
    this->f0x2f4_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x308_16 = 0;
    ((struct class_14647a890 *)((struct class_14647a890 *)((uint64_t)this + 784)))->ctor();
    this->f0x4a0_64 = 0;
    this->f0x4a8_8 = 0;
    return this;
}

struct class_14647a890 *class_14647a890::ctor()
{
    ((struct class_14647a810 *)((struct class_14647a810 *)this))->ctor();
    this->vt = ((struct class_14647a890_vtbl *)((void *)&g_14647a890));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 384)));
    return this;
}

struct class_1465b24e0 *class_1465b24e0::ctor()
{
    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->vt = ((struct class_1465b24e0_vtbl *)((void *)&g_1465b24e0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    sub_140e4d650(((struct s_1404f8150_0 *)(((char *)((void *)this)) + 48)));
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0;
    sub_14525fbb0(((char *)((void *)this)) + 144);
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0x1ffff00000000;
    sub_145416810(((struct s_1408fd100_0 *)(((char *)((void *)this)) + 176)));
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0xffffffff00000005;
    this->f0x280_32 = 0xbf800000;
    this->f0x284_8 = (this->f0x284_8 & 0x80) | 0x10;
    return this;
}

struct s_140e4d650_0 *sub_140e4d650(struct s_140e4d650_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x1ffff0001ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_32 = 0x7f7fffff;
    return a1;
}

struct class_14647a810 *class_14647a810::ctor()
{
    this->vt = ((struct class_14647a810_vtbl *)((void *)&g_14647a810));
    sub_14525fbb0(((char *)((void *)this)) + 16);
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_32 = 0;
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    sub_1407b3d40(((struct s_1407b3d40_0 *)(((char *)((void *)this)) + 144)));
    this->f0x170_64 = 0;
    this->f0x178_64 = 1;
    return this;
}
