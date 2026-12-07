#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/system/system_1433cdce0.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"

int32_t class_1463fc780::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (a2 != 1) {
            if (a2 == 0) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (__builtin_expect(!!(a3 == 1), 0)) {
                    sub_140f2a370(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_140f2a2e0(this);
                return 0;
            }
            if (a2 != 2) {
                if (a2 == 3 && a3 != 1) goto L_140f2a268;
                return 1;
            }
            if (a3 == 1) {
                sub_140f2a2a0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140f2aa70(this);
                return 0;
            }
            v1 = 0;
        } else {
            if (a3 == 1) {
                sub_140f2a2a0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140f2a460(this);
                return 0;
            }
            v1 = 0;
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return v1;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
L_140f2a268:
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_140f2a2a0(struct class_1463fc780 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    sub_144ecf9b0(); return;
}

void sub_140f2a2e0(struct class_1463fc780 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140f2a2e0_32 *v2;
    void *v6;
    uint16_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x138_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff), 1)) {
        sub_144ecf9b0(); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_144ecf9b0(); return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        if (a1->f0x168_16 == 0) {
            v7 = (uint16_t)sub_140a2f020(*(uint16_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 76));
            if (a1->f0x168_16 != v7) {
                a1->f0x168_16 = v7;
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140f2a370(struct class_1463fc780 *a1)
{
    uint64_t v1, v10;
    uint32_t v2, v4, v5, v6, v9, v11;
    struct s_140f2a370_32 *v3;
    void *v7, *v8;
    struct s_140f2a370_33 *v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x168_16 == 0) {
        v1 = 3;
    } else {
        v2 = a1->f0x138_32;
        if (v2 == 0x1ffff) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
        v9 = *(uint32_u *)(((char *)(v8)) + 72);
        if (v9 == 0) {
            v1 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
            sub_144ecf9b0(); return;
        }
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(((char *)(v8)) + (v10 << 2) + 40);
            if ((v11 & 0x3f8000) == 0x48000) break;
            v10 = v10 + 1;
            if (v9 == v10) {
                v1 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
        }
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6d8));
        if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) & v12->f0x30_32) == 0 && v12->f0x0_64 != 0) {
            if (a1->f0x180_8 != 0) {
                v1 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
                sub_144ecf9b0(); return;
            }
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0(); return;
}

void sub_140f2a460(struct class_1463fc780 *a1)
{
    uint32_t v1, v3, v4, v5, v25;
    struct s_140f2a460_32 *v2;
    uint64_t v6, v8, v9, v11, v13, v16, v17, v20, v21, v22, v23, v26;
    uint8_t v7, v29;
    int32_t v10, v12, v15;
    struct s_140f2a460_35 *v14;
    struct s_140f2a460_33 *v18;
    void *v19, *v27;
    bool v24;
    struct s_140f2a460_34 *v28;
    uint8_t local_148[304];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x138_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = v2->f0x0_64;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6 + v3 * v2->f0x8_32;
                    goto L_b5;
                }
            }
        }
    }
    v9 = ((uint64_t)(sub_144e66b80(a1->f0x168_16, 0)));
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    v7 = 1;
    v8 = 0;
L_b5:
    if (__builtin_expect(!!(a1->f0x10_64 != 0), 0)) {
        v10 = a1->f0x68_32;
        if (v10 > 0) {
            v11 = (int64_t)v10 + 1;
            v12 = 0;
            do {
                v13 = *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3) + 16);
                if (v13 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v12 << 3) + 40) = v13;
                    v12 = v12 + 1;
                }
                v11 = v11 - 1;
            } while (v11 > 1);
            if (v12 != 0) {
                for (;;) {
                    v14 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_148 + ((int64_t)v12 << 3) + 32)));
                    if ((v14->f0xd0_32 & 0x7ff) == 114) {
                        if ((v14->f0x59c_8 & 0x20) == 0) break;
                        sub_144ecf9b0(); return;
                    }
                    v15 = v14->f0x68_32;
                    v12 = v12 - 1;
                    if (v15 >= 1) {
                        v16 = (int64_t)v15 + 1;
                        do {
                            v17 = *(uint64_u *)(((char *)((void *)v14)) + (v16 << 3) + 16);
                            if (v17 != 0) {
                                *(uint64_u *)(local_148 + ((int64_t)v12 << 3) + 40) = v17;
                                v12 = v12 + 1;
                            }
                            v16 = v16 - 1;
                        } while (v16 > 1);
                    }
                    if (v12 == 0) break;
                }
            }
        }
    }
    if (a1->f0x130_64 != 0) {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v19 = ((char *)((void *)a1)) + 280;
        v20 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) break;
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v18->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v18->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (__builtin_expect(!!(v20 == v23), 0)) {
                v25 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                v26 = v18->f0x28_64 + v21;
                *(uint32_u *)v26 = *(uint32_u *)v26 | v18->f0x30_32;
                v27 = (void *)v18->f0x0_64;
                if (v27 == NULL) break;
                v28 = ((struct class_1463fba30 *)(((char *)(v27)) + v18->f0x8_32 * (uint32_t)v20));
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v28);
                }
                ((struct class_1463fba30 *)((struct class_1463fba30 *)v28))->ctor(((struct s_140321750_0 *)(a1->f0x130_64)));
                ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)v19))->vf1(0);
                goto L_b15;
            }
            v20 = v24 ? v20 : v23;
        }
        __trap("bp");
    }
    if (v7 != 0) {
        sub_144ecf9b0(); return;
    }
    v28 = (struct s_140f2a460_34 *)sub_14130ca10();
    if (v28 == NULL) {
        sub_144ecf9b0(); return;
    }
    ((struct class_1463fba30 *)((struct class_1463fba30 *)v28))->ctor_2(v8, a1->f0x168_16);
L_b15:
    sub_140f2a730(((struct s_140f2a730_0 *)(v28)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1b0_8);
    v29 = a1->f0x198_8;
    if (v28->f0x270_8 != v29) {
        v28->f0x270_8 = v29;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0);
    sub_144ecf9b0(); return;
}

uint64_t class_1463dbfc0::vf1(struct class_1463ca1c0 *a2)
{
    uint64_t r9;

    this->sub_140f2a6d0(a2, 0, r9);
    return this->f0x18_64;
}

void class_1463dbfc0::sub_140f2a6d0(struct class_1463ca1c0 *a2, uint8_t a3, uint64_t a4)
{
    void *v1, *v3;
    bool v2;

    v1 = (void *)this->f0x18_64;
    if (v1 == a2) {
        return;
    }
    v2 = v1 == NULL;
    if (__builtin_expect(!!(((a3 ^ 1) | v2) == 0), 0)) {
        v3 = *(ptr_u *)v1;
        VTCALL(v3, 0)(v1, 1, v3, v2);
    }
    sub_1454d6430(((char *)((void *)this)) + 24, a2); return;
}

void sub_140f2a730(struct s_140f2a730_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    struct s_140f2a730_32 *v3;

    v1 = a1->f0x290_8;
    if (v1 != (uint8_t)a2) {
        a1->f0x290_8 = a2;
        v2 = a2;
    } else {
        v2 = v1;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140f2a730_32 *)a1->f0x118_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 114) {
        v3->f0x19c_8 = v3->f0x19c_8 | 8;
        if (v2 != 0) {
            a1->f0x290_8 = 0;
        }
    }
    return;
}

struct class_1463fba30 *class_1463fba30::ctor(struct s_140321750_0 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    struct s_140f2a780_32 *v5;
    uint16_t v7;
    uint16_t local_3a;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fba30_vtbl *)((void *)&g_1463fba30));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 280);
    this->f0x120_32 = 0x1ffff;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 296)))->ctor_5();
    this->f0x1b8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 468) = 0;
    this->f0x1e1_64 = 0;
    this->f0x200_64 = 0x1ffff;
    this->f0x208_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0x1ffff;
    this->f0x278_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 560) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 570) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 640) = 0;
    this->f0x290_8 = 0;
    this->f0x298_64 = 0x1ffff0001ffff;
    this->f0x2a0_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x71;
    if ((*(uint8_t *)&g_14a95501e & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x2000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x2000000000000);
    }
    v3 = VCALL(a2, 67)(a2, &local_3a);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x228_32 = v4;
    v7 = local_3a;
    if (this->f0x258_16 != v7) {
        this->f0x258_16 = v7;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_14665a9a0 *class_14665a9a0::deleting_dtor(uint32_t a2)
{
    struct s_140f2a960_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140f2aa40(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140f2aa40(struct class_14665a9a0 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 1648)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_140f2aa70(struct class_1463fc780 *a1)
{
    struct s_140f2aa70_32 *v1;
    struct s_140f2aa70_33 *v2;
    void *v3, *v11;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    struct s_140f2aa70_34 *v12;
    struct s_140f2aa70_35 *v13;
    uint8_t v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140f2aa70_32 *)a1->f0x130_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (a1->f0x1b0_8 == 1) {
            v1->f0x19c_8 = v1->f0x19c_8 | 8;
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = ((char *)((void *)a1)) + 280;
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (__builtin_expect(!!(v4 == v7), 0)) {
                v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v10 = v2->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                v11 = (void *)v2->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct class_1463fcbc0 *)(((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4));
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v12);
                }
                ((struct class_1463fcbc0 *)((struct class_1463fcbc0 *)v12))->ctor(((struct s_1400535c0_34 *)(a1->f0x130_64)));
                ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)v3))->vf1(0);
                goto L_b9;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v12 = (struct s_140f2aa70_34 *)sub_14130ca10();
    if (v12 == NULL) {
        sub_144ecf9b0(); return;
    }
    v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14ab7f648));
    ((struct class_1463fcbc0 *)((struct class_1463fcbc0 *)v12))->ctor_2((a1->f0x138_32 & 0x1ffff) * v13->f0x8_32 + v13->f0x0_64, a1->f0x168_16);
L_b9:
    v14 = a1->f0x198_8;
    if (v12->f0x428_8 != v14) {
        v12->f0x428_8 = v14;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0);
    sub_144ecf9b0(); return;
}

struct class_1463fcbc0 *class_1463fcbc0::ctor(struct s_1400535c0_34 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v6;
    struct s_140f2abb0_32 *v5;
    uint16_t v7;
    uint16_t local_3a;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1463fcbc0_vtbl *)((void *)&g_1463fcbc0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 280);
    this->f0x120_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 306) = v256(0, 0, 0, 0);
    this->f0x158_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 362) = v256(0, 0, 0, 0);
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)this + 400)))->ctor();
    this->f0x410_16 = 0;
    this->f0x430_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 992) = 0;
    this->f0x3f0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1016) = 0;
    this->f0x408_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1044) = 0;
    this->f0x421_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x76;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a95501e & 0x40) == 0), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x40000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x40000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x40000000000000);
    }
    v3 = VCALL(a2, 67)(a2, &local_3a);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x158_32 = v4;
    v7 = local_3a;
    if (this->f0x188_16 != v7) {
        this->f0x188_16 = v7;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
