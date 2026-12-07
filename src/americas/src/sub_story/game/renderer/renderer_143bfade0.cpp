#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bfade0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int8_t sub_143bfade0(struct s_143bfade0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    uint8_t v9;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint8_t *)(((char *)(v2)) + v4 + 4) == 0) {
                return 1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x18_64;
    v7 = ((uint64_t)v5 << 3) - 8;
    v8 = 0;
    for (;;) {
        v9 = *(uint8_t *)(((char *)(v6)) + v8 + 4);
        if (v9 != 1) break;
        if (v7 != v8) {
            v8 = v8 + 8;
        } else {
            break;
        }
    }
    return v9 ^ 1;
}

int8_t sub_143bfae40(uint32_t a1, struct s_143bfae40_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    do {
        if (a2->f0x0_32 != a3) goto continue_143bfae55;
        if (a2->f0x4_8 == 0) {
            a2->f0x4_8 = 1;
            return 1;
        }
    continue_143bfae55:
        a2 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 8));
        v1 = v1 - 8;
    } while (v1 != 0);
    return 0;
}

struct class_146535f90 *class_146535f90::deleting_dtor(uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146535f90_vtbl *)((void *)&g_146535f90));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 8) + ((uint64_t)v2 << 3);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 264;
            v3 = v3 - 264;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_143bfaf10(struct s_143bfaf10_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v14;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v15, v17, v21;
    void *v4, *v13, *v18, *v19;
    struct class_146535fa8 *v9;
    struct s_143bfaf10_32 *v16;
    struct s_1450caf90_0 *v20;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x34_32;
    v2 = a2;
    if (v1 >= a2) {
        if (v1 > a2) {
            v3 = (v2 << 8) + (v2 << 3);
            v4 = (void *)(a1->f0x38_64 + v3);
            v5 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 264;
                v5 = v5 - 264;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x30_32 >= a2) {
            v6 = v1;
        } else {
            sub_143bfb2c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), a2);
            v6 = a1->f0x34_32;
        }
        if (v6 != a2) {
            v7 = v6;
            v8 = (v7 << 8) + (v7 << 3);
            v9 = (struct class_146535fa8 *)(a1->f0x38_64 + v8);
            v10 = (v2 << 8) + (v2 << 3) - v8;
            do {
                if (v9 != NULL) {
                    v9->f0x28_32 = 0;
                    *(v256_u *)(((char *)((void *)v9)) + 8) = v256(0, 0, 0, 0);
                    v9->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
                    *(uint128_u *)(((char *)((void *)v9)) + 48) = 0;
                    v9->f0x40_32 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 72) = 0;
                    v9->f0x58_32 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 96) = 0;
                    v9->f0x70_8 = 255;
                    *(uint128_u *)(((char *)((void *)v9)) + 120) = 0;
                    v9->f0x88_8 = 255;
                    *(uint128_u *)(((char *)((void *)v9)) + 144) = 0;
                    v9->f0xa0_8 = 255;
                    *(uint128_u *)(((char *)((void *)v9)) + 168) = 0;
                    v9->f0xb8_32 = 0;
                    *(uint128_u *)(((char *)((void *)v9)) + 192) = 0;
                    v9->f0xd0_8 = 0;
                    *(v256_u *)(((char *)((void *)v9)) + 225) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v9)) + 216) = v256(0, 0, 0, 0);
                }
                v9 = ((struct class_146535fa8 *)(((char *)((void *)v9)) + 264));
                v10 = v10 - 264;
            } while (v10 != 0);
        }
    }
    a1->f0x34_32 = a2;
    if (__builtin_expect(!!(a1->f0x30_32 <= a2), 0)) {
        return;
    }
    if (a2 == 0) {
        v11 = a1->f0x38_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x38_64 = 0;
        v2 = 0;
    } else {
        v12 = sub_144d9c140(8, (v2 << 8) + (v2 << 3));
        v13 = (void *)a1->f0x38_64;
        v14 = a1->f0x34_32;
        if (v14 != 0) {
            v15 = (uint64_t)v14 * 0xfffffffffffffef8;
            local_60 = (uint64_t)&a1->f0x30_32;
            local_68 = v12;
            local_70 = v14;
            v16 = (struct s_143bfaf10_32 *)(v12 + 248);
            v17 = 248;
            for (;;) {
                v18 = ((char *)((void *)v16)) - 248;
                if ((uint64_t)v16 == 248) goto continue_b20;
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v18))->ctor();
                *(ptr_u *)v18 = (void *)&g_146535fa8;
                *(uint128_u *)(((char *)((void *)v16)) - 200) = 0;
                v19 = ((char *)(v13)) + v17;
                *(uint32_u *)(((char *)((void *)v16)) - 184) = *(uint32_u *)(((char *)(v19)) - 184);
                *(uint128_u *)(((char *)((void *)v16)) - 176) = 0;
                *(uint32_u *)(((char *)((void *)v16)) - 160) = *(uint32_u *)(((char *)(v19)) - 160);
                *(uint128_u *)(((char *)((void *)v16)) - 152) = 0;
                *(uint8_t *)(((char *)((void *)v16)) - 136) = *(uint8_t *)(((char *)(v19)) - 136);
                *(uint128_u *)(((char *)((void *)v16)) - 128) = 0;
                *(uint8_t *)(((char *)((void *)v16)) - 112) = *(uint8_t *)(((char *)(v19)) - 112);
                *(uint128_u *)(((char *)((void *)v16)) - 104) = 0;
                *(uint8_t *)(((char *)((void *)v16)) - 88) = *(uint8_t *)(((char *)(v19)) - 88);
                *(uint128_u *)(((char *)((void *)v16)) - 80) = 0;
                *(uint32_u *)(((char *)((void *)v16)) - 64) = *(uint32_u *)(((char *)(v19)) - 64);
                *(uint128_u *)(((char *)((void *)v16)) - 56) = 0;
                *(uint8_t *)(((char *)((void *)v16)) - 40) = *(uint8_t *)(((char *)(v19)) - 40);
                *(v256_u *)(((char *)((void *)v16)) - 32) = v256(0, 0, 0, 0);
                v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                v16->f0x0_64 = (uint64_t)v20;
                if (v20 != NULL) {
                    sub_1450caf90(v20, v16);
                }
                v16->f0x8_8 = *(uint8_t *)(((char *)(v19)) + 8);
            continue_b20:
                if (v15 + v17 != -16) {
                    v16 = ((struct s_140a25a10_32 *)(((char *)((void *)v16)) + 264));
                    v17 = v17 + 264;
                } else {
                    break;
                }
            }
            v21 = ((uint64_t)v14 << 8) + ((uint64_t)v14 << 3);
            do {
                VCALL(v13, 0)(v13, 0);
                v13 = ((char *)(v13)) + 264;
                v21 = v21 - 264;
            } while (v21 != 0);
            v13 = (void *)a1->f0x38_64;
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x38_64 = v12;
    }
    a1->f0x30_32 = v2;
    return;
}

void sub_143bfb250(struct s_143bfb250_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 8) + ((uint64_t)v2 << 3);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 264;
            v3 = v3 - 264;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_143bfb2c0(struct s_143bfb2c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v11, v12;
    uint32_t v3;
    void *v4, *v8, *v9;
    struct s_143bfb2c0_32 *v6;
    struct s_1450caf90_0 *v10;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 8) + (v1 << 3));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 * 0xfffffffffffffef8;
        local_64 = a2;
        local_60 = v2;
        v6 = (struct s_143bfb2c0_32 *)(v2 + 248);
        v7 = 248;
        for (;;) {
            v8 = ((char *)((void *)v6)) - 248;
            if ((uint64_t)v6 == 248) goto continue_b6;
            ((struct class_1465c1168 *)((struct class_1465c1168 *)v8))->ctor();
            *(ptr_u *)v8 = (void *)&g_146535fa8;
            *(uint128_u *)(((char *)((void *)v6)) - 200) = 0;
            v9 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)((void *)v6)) - 184) = *(uint32_u *)(((char *)(v9)) - 184);
            *(uint128_u *)(((char *)((void *)v6)) - 176) = 0;
            *(uint32_u *)(((char *)((void *)v6)) - 160) = *(uint32_u *)(((char *)(v9)) - 160);
            *(uint128_u *)(((char *)((void *)v6)) - 152) = 0;
            *(uint8_t *)(((char *)((void *)v6)) - 136) = *(uint8_t *)(((char *)(v9)) - 136);
            *(uint128_u *)(((char *)((void *)v6)) - 128) = 0;
            *(uint8_t *)(((char *)((void *)v6)) - 112) = *(uint8_t *)(((char *)(v9)) - 112);
            *(uint128_u *)(((char *)((void *)v6)) - 104) = 0;
            *(uint8_t *)(((char *)((void *)v6)) - 88) = *(uint8_t *)(((char *)(v9)) - 88);
            *(uint128_u *)(((char *)((void *)v6)) - 80) = 0;
            *(uint32_u *)(((char *)((void *)v6)) - 64) = *(uint32_u *)(((char *)(v9)) - 64);
            *(uint128_u *)(((char *)((void *)v6)) - 56) = 0;
            *(uint8_t *)(((char *)((void *)v6)) - 40) = *(uint8_t *)(((char *)(v9)) - 40);
            *(v256_u *)(((char *)((void *)v6)) - 32) = v256(0, 0, 0, 0);
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            v6->f0x0_64 = (uint64_t)v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, v6);
            }
            v6->f0x8_8 = *(uint8_t *)(((char *)(v9)) + 8);
        continue_b6:
            if (v5 + v7 != -16) {
                v6 = ((struct s_140a25a10_32 *)(((char *)((void *)v6)) + 264));
                v7 = v7 + 264;
            } else {
                break;
            }
        }
        v11 = ((uint64_t)v3 << 8) + ((uint64_t)v3 << 3);
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 264;
            v11 = v11 - 264;
        } while (v11 != 0);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

uint64_t class_146535f90::vf1(uint32_t a2)
{
    int32_t v1;
    struct class_146535fa8 *v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10;
    void *v5;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct class_146535fa8 *)(uint64_t)v1;
        } else {
            v3 = a2;
            v4 = (v3 << 8) + (v3 << 3);
            v5 = (void *)(this->f0x38_64 + v4);
            v6 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3) - v4;
            do {
                v2 = (struct class_146535fa8 *)VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 264;
                v6 = v6 - 264;
            } while (v6 != 0);
        }
    } else {
        if (this->f0x30_32 >= a2) {
            v2 = (struct class_146535fa8 *)(uint64_t)v1;
        } else {
            sub_143bfb2c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), a2);
            v2 = (struct class_146535fa8 *)(uint64_t)this->f0x34_32;
        }
        if ((uint32_t)(uint64_t)v2 == a2) {
            this->f0x34_32 = a2;
            return (uint64_t)v2;
        }
        v7 = (uint32_t)(uint64_t)v2;
        v8 = a2;
        v9 = (v7 << 8) + (v7 << 3);
        v2 = (struct class_146535fa8 *)(this->f0x38_64 + v9);
        v10 = (v8 << 8) + (v8 << 3) - v9;
        do {
            if (v2 != NULL) {
                v2->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
                v2->vt = ((struct class_146535fa8_vtbl *)((void *)&g_146535fa8));
                *(uint128_u *)(((char *)((void *)v2)) + 48) = 0;
                v2->f0x40_32 = 0;
                *(uint128_u *)(((char *)((void *)v2)) + 72) = 0;
                v2->f0x58_32 = 0;
                *(uint128_u *)(((char *)((void *)v2)) + 96) = 0;
                v2->f0x70_8 = 255;
                *(uint128_u *)(((char *)((void *)v2)) + 120) = 0;
                v2->f0x88_8 = 255;
                *(uint128_u *)(((char *)((void *)v2)) + 144) = 0;
                v2->f0xa0_8 = 255;
                *(uint128_u *)(((char *)((void *)v2)) + 168) = 0;
                v2->f0xb8_32 = 0;
                *(uint128_u *)(((char *)((void *)v2)) + 192) = 0;
                v2->f0xd0_8 = 0;
                *(v256_u *)(((char *)((void *)v2)) + 225) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v2)) + 216) = v256(0, 0, 0, 0);
            }
            v2 = ((struct class_146535fa8 *)(((char *)((void *)v2)) + 264));
            v10 = v10 - 264;
        } while (v10 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}

struct class_146535860 *class_146535860::vf0(uint32_t a2)
{
    struct s_143bfb5c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_14015eaa0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14aad4598));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t sub_143bfb690(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_143bfb690_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7;

    v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = (uint64_t)v2 * 104;
    v5 = ((char *)(v3)) + 15;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)(v3)) + v6 + 80);
        if (__builtin_expect(!!(v7 != 0), 1)) {
            v7 = ((fn_t)v7)(((uint64_t)v5 + v6) & 0xfffffffffffffff0, a2, a3);
        }
        v6 = v6 + 104;
    } while (v4 != v6);
    return v7;
}

void sub_143bfb6f0(struct s_143bfb6f0_0 *a1, uint32_t a2, uint32_t a3, struct s_143bfb6f0_3 *a4)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!((a1->f0x2c1_8 & 0x10) == 0 || a1->f0x8_64 < 16), 1)) {
        return;
    }
    v1 = sub_1452f70d0(a2, a3, 0, 0);
    if ((uint32_t)v1 < 2) {
        return;
    }
    v2 = sub_143bfae40(a1->f0x124_32, ((struct s_1400554e0_0 *)(a1->f0x128_64)), (uint32_t)v1);
    if (((a4 == NULL) | ((uint32_t)v1 != 7)) == 0) {
        v3 = a4->f0x78_32;
        if (v3 != -1) {
            if (__builtin_expect(!!(((uint8_t)v2 | (uint8_t)sub_143bfae40(a1->f0x134_32, ((struct s_1400554e0_0 *)(a1->f0x138_64)), v3)) == 0), 1)) {
                return;
            }
            goto L_b9;
        }
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
L_b9:
    v4 = sub_143bfade0(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 288)));
    a1->f0x2c1_8 = (a1->f0x2c1_8 & 0xef) | ((uint8_t)v4 << 4);
    return;
}
