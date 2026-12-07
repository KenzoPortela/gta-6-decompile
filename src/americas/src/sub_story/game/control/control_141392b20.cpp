#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/peds/peds_1424da700.h"
#include "americas/src/sub_story/game/task/ai_1438b1c70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct class_14651a0e0 *class_14651a0e0::vf4()
{
    uint32_t v1, v4, v5, v6, v16;
    struct s_140beab20_0 *v2;
    struct s_141392b20_32 *v3;
    void *v7, *v8, *v18;
    struct s_1450caf90_0 *v9;
    struct s_141392b20_33 *v10;
    uint64_t v11, v12, v13, v14, v17;
    bool v15;
    struct s_141392b20_16 *v19;

    v1 = this->f0x14c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v5 ^ v1) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v7 = (void *)v3->f0x0_64;
                if (v7 == NULL) {
                    v2 = NULL;
                } else {
                    v2 = ((struct class_1461f6560 *)(((char *)(v7)) + v4 * v3->f0x8_32));
                    if ((uint8_t)sub_141392c90(v1) != 0) {
                        v2 = (struct s_140beab20_0 *)sub_141393140(v2);
                    }
                }
            }
        }
    }
    v8 = (void *)this->f0x428_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_1450caf90_0 *)VCALL(v8, 4)(v8);
    } else {
        v9 = NULL;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (__builtin_expect(!!(v11 == v14), 0)) {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((struct class_14651a0e0 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                ((struct class_14651a0e0 *)((struct class_14651a0e0 *)v19))->ctor(v2, v9);
                goto L_b16;
            }
            v11 = v15 ? v11 : v14;
        }
        __trap("bp");
    }
    v19 = (struct s_141392b20_16 *)sub_14130ca10();
    ((struct class_14651a0e0 *)((struct class_14651a0e0 *)v19))->ctor_2(v9);
L_b16:
    v19->f0x420_8 = this->f0x420_8;
    v19->f0x430_8 = this->f0x430_8;
    return v19;
}

int8_t sub_141392c90(uint32_t a1)
{
    struct s_141392c90_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;
    uint64_t v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v1->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v6)) + 208) == 0), 1)) {
            v7 = ((uint64_t)(sub_14012d970(*(uint32_u *)(((char *)(v6)) + 200))));
            return v7 == 0;
        }
    }
    return 0;
}

struct class_14651a0e0 *class_14651a0e0::ctor(struct class_1461f6560 *a2, struct s_1400016d0_33 *a3)
{
    struct s_141392d00_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v12, v14, v17;
    uint64_t v3, v18, v19;
    struct s_141392d00_33 *v5;
    void *v7, *v13, *v16;
    struct s_141392d00_34 *v9;
    struct s_141392d00_35 *v15;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651a0e0_vtbl *)((void *)&g_14651a0e0));
    this->f0x118_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 284) = 0;
    this->f0x12c_64 = 0xffffffff00000000;
    this->f0x138_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 316) = 0;
    this->f0x14c_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x14c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14012d970)(a2->f0xc8_32, __noarg)));
    this->f0x150_32 = 0x1ffff;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    this->f0x150_32 = v4;
    sub_1413930e0(((struct s_1413930e0_0 *)(((char *)((void *)this)) + 344)), ((struct class_1463fa7c0 *)(this)), a2);
    v7 = ((char *)((void *)this)) + 816;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x198_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 416) = 0;
    this->f0x1b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 464) = 0;
    this->f0x1e0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f8_8 = 0;
    this->f0x200_32 = 20;
    *(v256_u *)(((char *)((void *)this)) + 520) = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)this), zext256_64((uint64_t)this), 0, 0, 0, 0), *(v256_u *)&g_146174560);
    this->f0x228_64 = (uint64_t)v7;
    this->f0x244_32 = 0x1ffff;
    this->f0x260_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 560)));
    this->f0x284_32 = 0x1ffff;
    this->f0x2a0_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 624)));
    this->f0x2c4_32 = 0x1ffff;
    this->f0x2e0_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 688)));
    this->f0x304_32 = 0x1ffff;
    this->f0x320_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(((char *)((void *)this)) + 752)));
    this->f0x344_32 = 0x1ffff;
    this->f0x360_64 = 0;
    sub_141393060(((struct s_1401a14c0_0 *)(v7)));
    this->f0x370_16 = 0;
    this->f0x372_8 = 0;
    this->f0x374_64 = 0;
    this->f0x37b_64 = 0;
    this->f0x384_64 = 0;
    this->f0x38c_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 912)))->ctor_5();
    this->f0x420_8 = 0;
    this->f0x428_64 = (uint64_t)a3;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 1064);
    }
    this->f0x430_8 = 0;
    v8 = this->f0x150_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v8 ^ v11) <= 0x1ffff && (v12 = v9->f0x30_32, (v11 & v12) == v12)) {
            v13 = (void *)v9->f0x0_64;
            if (v13 != NULL) {
                v14 = *(uint32_u *)*(uint64_u *)(((char *)(v13)) + v10 * v9->f0x8_32 + 80);
                if (this->f0x198_32 != v14) {
                    this->f0x198_32 = v14;
                }
            }
        }
    }
    v15 = (struct s_141392d00_35 *)a2->f0x48_64;
    if (v15 != NULL) {
        v16 = (void *)v15->f0x18_64;
        if (v16 != NULL) {
            v17 = *(uint32_u *)v16;
            if (this->f0x1b0_32 != v17) {
                this->f0x1b0_32 = v17;
            }
        }
    }
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x77;
    if (__builtin_expect(!!(*(int8_t *)&g_14a95501e > -1), 0)) {
        v18 = atomic_or64((uint64_t)&g_14a955018, 0x80000000000000);
    }
    if (__builtin_expect(!!((*(uint64_u *)&g_14a955098 & 0x80000000000000) == 0), 1)) {
        v19 = atomic_or64((uint64_t)&g_14a955098, 0x80000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

void sub_141393060(struct s_141393060_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x1ffff00000000;
    a1->f0x18_16 = 0;
    a1->f0x0_64 = 0;
    a1->f0x1c_64 = 0;
    a1->f0x23_64 = 0;
    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 48);
        }
        a1->f0x30_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3e_8 = 1;
    a1->f0x3c_16 = 0;
    return;
}

struct s_1413930e0_0 *sub_1413930e0(struct s_1413930e0_0 *a1, struct class_1463fa7c0 *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_1413930e0_32 *v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0x1ffff;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    a1->f0x8_32 = v1;
    a1->f0x20_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x16_64 = 0;
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x28_32 = 0;
    return a1;
}

struct s_140beab20_0 *sub_141393140(struct s_141393140_0 *a1)
{
    struct s_1424da7a0_1 *v1;
    struct s_140beab20_0 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;
    struct s_1450caf90_0 *v5, *v10;
    uint64_t v6, v7, v8;
    struct s_1450caf90_0 *v9;
    void *v11, *v12;
    uint64_t local_a8;
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint16_t local_80;
    uint8_t local_78[18];
    uint8_t local_60[24];
    uint16_t local_48;
    uint8_t local_40[18];
    uint8_t local_28[24];

    v1 = (struct s_1424da7a0_1 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140beab20_0 *)sub_1424da700(v1);
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
        if (__builtin_expect(!!(a1->f0x58_64 != 0), 0)) {
            *(ptr_u *)local_40 = v3;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                local_48 = (uint16_t)sub_1450caf90(v3, local_40);
            }
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
            *(uint64_u *)&local_40[8] = *(uint64_u *)&g_14a0206e8;
            *(ptr_u *)local_28 = v4;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                *(uint16_u *)&local_40[16] = (uint16_t)sub_1450caf90(v4, local_28);
            }
            *(uint128_u *)&local_28[8] = *(uint128_u *)&g_14a020700;
            v5 = (struct s_1450caf90_0 *)a1->f0xc0_64;
            *(ptr_u *)local_90 = v5;
            if (v5 != NULL) {
                sub_1450caf90(v5, local_90);
            }
            *(uint32_u *)&local_90[8] = a1->f0xc8_32;
            v6 = *(uint64_u *)a1->f0x58_64;
            v7 = (uint64_t)local_90;
            v8 = (uint64_t)&local_48;
        } else {
            *(ptr_u *)local_78 = v3;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                local_80 = (uint16_t)sub_1450caf90(v3, local_78);
            }
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
            *(uint64_u *)&local_78[8] = *(uint64_u *)&g_14a0206e8;
            *(ptr_u *)local_60 = v9;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                *(uint16_u *)&local_78[16] = (uint16_t)sub_1450caf90(v9, local_60);
            }
            *(uint128_u *)&local_60[8] = *(uint128_u *)&g_14a020700;
            v10 = (struct s_1450caf90_0 *)a1->f0xc0_64;
            *(ptr_u *)local_a0 = v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, local_a0);
            }
            *(uint32_u *)&local_a0[8] = a1->f0xc8_32;
            v11 = (void *)a1->f0x48_64;
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                sub_1406f8830(((struct s_14012e600_0 *)(&local_a8)));
                v6 = local_a8;
            } else {
                v6 = *(uint64_u *)v11;
                local_a8 = v6;
            }
            v7 = (uint64_t)local_a0;
            v8 = (uint64_t)&local_80;
        }
        v2 = (struct s_140beab20_0 *)sub_141393340(v6, ((struct s_14012fcd0_2 *)(v7)), ((struct s_141393340_2 *)(v8)));
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v12 = (void *)a1->f0xd8_64;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_140e027c0(v2, ((struct class_1463ca1c0 *)(VCALL(v12, 4)(v12))));
        }
    }
    return v2;
}
