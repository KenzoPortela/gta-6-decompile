#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cf90.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void class_1462f7140::sub_145a6d770()
{
    void *v1, *v15, *v17;
    struct s_1405df350_0 *v2;
    uint64_t v3, v4, v6, v7, v8, v10, v11, v13, v14, v16, v18;
    struct s_1405df350_0 *v5;
    struct s_145a6d770_32 *v9, *v12;
    uint8_t local_108[112];
    uint8_t local_98[48];

    v1 = ((char *)((void *)this)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (this->f0x24_32 != 0) {
        v2 = ((struct class_146625d80 *)(((char *)((void *)this)) + 48));
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_1405df350(v2) != 0) {
                sub_142823fe0(this, v2, 1, 0);
            }
            v4 = this->f0x24_32;
            v3 = v3 + 1;
            v2 = ((struct class_146625d80 *)(((char *)((void *)v2)) + 192));
            if (v3 >= v4) break;
        }
    } else {
        v4 = 0;
    }
    if (this->f0x354_32 != 0) {
        v5 = ((struct class_146625d80 *)(((char *)((void *)this)) + 864));
        v6 = 0;
        do {
            if ((uint8_t)sub_1405df350(v5) != 0) {
                sub_142823fe0(this, v5, 1, 0);
            }
            v7 = this->f0x354_32;
            v6 = v6 + 1;
            v5 = ((struct class_146625d80 *)(((char *)((void *)v5)) + 192));
        } while (v6 < v7);
        v4 = this->f0x24_32;
    } else {
        v7 = 0;
    }
    if ((uint32_t)v4 != 0) {
        v8 = (uint32_t)v4;
        v9 = ((struct s_142824a80_36 *)(((char *)((void *)this)) + 160));
        v10 = (v8 << 6) + (v8 << 7);
        do {
            sub_14025cf90(v9->f0x20_8, v9->f0x2c_32);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v9)));
            v9 = ((struct s_142824a80_36 *)(((char *)((void *)v9)) + 192));
            v10 = v10 - 192;
        } while (v10 != 0);
        v7 = this->f0x354_32;
    }
    this->f0x24_32 = 0;
    if ((uint32_t)v7 != 0) {
        v11 = (uint32_t)v7;
        v12 = ((struct s_142824a80_36 *)(((char *)((void *)this)) + 976));
        v13 = (v11 << 6) + (v11 << 7);
        for (;;) {
            sub_14025cf90(v12->f0x20_8, v12->f0x2c_32);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(v12)));
            v12 = ((struct s_142824a80_36 *)(((char *)((void *)v12)) + 192));
            v14 = v13 - 192;
            if (v13 == 192) break;
            v13 = v14;
        }
    }
    this->f0x354_32 = 0;
    sub_145a6df50(((struct s_14046d820_33 *)(((char *)((void *)this)) + 2912)));
    this->f0xc7c_32 = 0;
    this->f0xc74_64 = 0;
    this->f0xbf0_32 = 0;
    this->f0xbe8_64 = 0;
    if (this->f0x20_32 != 0) {
        v15 = ((char *)((void *)this)) + 48;
        v16 = 0;
        do {
            ((struct class_146625d80 *)((struct class_146625d80 *)local_108))->ctor_2();
            sub_145a6daa0(((struct s_140001550_33 *)(((char *)((void *)this)) + 32)), v15, ((struct class_146625d80 *)(local_108)));
            sub_14025cf90(*(uint8_t *)&local_98[32], *(uint32_u *)&local_98[44]);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(local_98)));
            v16 = v16 + 1;
            v15 = ((char *)(v15)) + 192;
        } while (v16 < this->f0x20_32);
    }
    if (this->f0x350_32 != 0) {
        v17 = ((char *)((void *)this)) + 864;
        v18 = 0;
        do {
            ((struct class_146625d80 *)((struct class_146625d80 *)local_108))->ctor_2();
            sub_145a6daa0(((struct s_140001550_33 *)(((char *)((void *)this)) + 848)), v17, ((struct class_146625d80 *)(local_108)));
            sub_14025cf90(*(uint8_t *)&local_98[32], *(uint32_u *)&local_98[44]);
            sub_14025cfe0(((struct s_14025cfe0_0 *)(local_98)));
            v18 = v18 + 1;
            v17 = ((char *)(v17)) + 192;
        } while (v18 < this->f0x350_32);
    }
    this->sub_145a6dc30();
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 3312)));
    sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 3352)));
    this->f0xd40_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

struct class_146625d80 *class_146625d80::ctor_2()
{
    this->vt = ((struct class_146625d80_vtbl *)((void *)&g_146625d80));
    this->f0x10_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)));
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0xffffffffffffffff;
    this->f0xa4_64 = 0;
    this->f0xac_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = *(uint128_u *)&g_149890ef4;
    this->f0x96_16 = 257;
    return this;
}

void sub_145a6daa0(struct s_145a6daa0_0 *a1, void *a2, struct class_146625d80 *a3)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    struct s_145a6daa0_32 *v6;
    v256_t v7, v8, v9, v10, v11, v12;
    uint64_t local_f8;
    uint16_t local_e8;
    uint8_t local_d8[21];
    uint8_t local_c0[52];
    uint8_t local_88[80];

    v1 = a1->f0x4_32;
    v2 = ((char *)((void *)a3)) + 112;
    v3 = ((char *)((void *)a1)) + (uint64_t)v1 * 192;
    v4 = ((char *)(v3)) + 16;
    v5 = ((char *)((void *)a3)) + 32;
    if (v4 != a2) {
        v6 = (struct s_145a6daa0_32 *)sub_1428247f0(a1, a2);
        local_f8 = (uint64_t)&g_146625d80;
        local_e8 = a3->f0x10_16;
        sub_145072400(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1404e9720_34 *)(v5)));
        *(uint32_u *)&local_c0[48] = a3->f0x68_32;
        *(uint64_u *)&local_c0[40] = a3->f0x60_64;
        v7 = *(v256_u *)v2;
        v8 = *(v256_u *)(((char *)((void *)a3)) + 144);
        *(v256_u *)&local_88[48] = *(v256_u *)(((char *)((void *)a3)) + 160);
        *(v256_u *)&local_88[32] = v8;
        *(v256_u *)local_88 = v7;
        v6->f0x10_16 = local_e8;
        v6->f0x2d_64 = *(uint64_u *)&local_d8[13];
        *(uint128_t *)(((char *)((void *)v6)) + 32) = *(uint128_t *)local_d8;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v6)) + 56)), ((struct s_1400028d0_0 *)(local_c0)));
        v6->f0x50_64 = *(uint64_u *)&local_c0[24];
        v6->f0x68_32 = *(uint32_u *)&local_c0[48];
        v6->f0x60_64 = *(uint64_u *)&local_c0[40];
        v9 = *(v256_u *)local_88;
        v10 = *(v256_u *)&local_88[48];
        *(v256_u *)(((char *)((void *)v6)) + 144) = *(v256_u *)&local_88[32];
        *(v256_u *)(((char *)((void *)v6)) + 112) = v9;
        *(v256_u *)(((char *)((void *)v6)) + 160) = v10;
        sub_14025cf90(*(uint8_t *)&local_88[32], *(uint32_u *)&local_88[44]);
        sub_14025cfe0(((struct s_14025cfe0_0 *)(local_88)));
    } else {
        a1->f0x4_32 = v1 + 1;
        *(ptr_u *)v4 = (void *)&g_146625d80;
        *(uint16_u *)(((char *)(v3)) + 32) = a3->f0x10_16;
        sub_145072400(((struct s_1400ff690_0 *)(((char *)(v3)) + 48)), ((struct s_1404e9720_34 *)(v5)));
        *(uint64_u *)(((char *)(v3)) + 112) = a3->f0x60_64;
        *(uint32_u *)(((char *)(v3)) + 120) = a3->f0x68_32;
        v11 = *(v256_u *)v2;
        v12 = *(v256_u *)(((char *)((void *)a3)) + 160);
        *(v256_u *)(((char *)(v3)) + 160) = *(v256_u *)(((char *)((void *)a3)) + 144);
        *(v256_u *)(((char *)(v3)) + 128) = v11;
        *(v256_u *)(((char *)(v3)) + 176) = v12;
    }
    return;
}

void class_1462f7140::sub_145a6dc30()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145a6dd20(this, 1);
    sub_145a6dee0(this);
    sub_145a6dca0(((struct s_14046d820_33 *)(((char *)((void *)this)) + 816)));
    sub_145a6dca0(((struct s_14046d820_33 *)(((char *)((void *)this)) + 1632)));
    this->f0xc7c_32 = 0;
    this->f0xc74_64 = 0;
    this->f0xbf0_32 = 0;
    this->f0xbe8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_145a6dca0(struct s_145a6dca0_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145a6dca0_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = ((struct s_145a6dca0_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_145a6dca0_32 *)v9->f0x320_64;
                sub_1428240f0(((struct s_1428240f0_0 *)(v9)));
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}

void sub_145a6dd20(struct s_145a6dd20_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_145a6dd90_1 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x24_32 != 0) {
        v2 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 48));
        v3 = 0;
        do {
            sub_145a6dd90(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, a2);
            v3 = v3 + 1;
            v2 = ((struct class_146625d80 *)(((char *)((void *)v2)) + 192));
        } while (v3 < a1->f0x24_32);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_145a6dd90(struct s_145a6dd90_0 *a1, struct s_145a6dd90_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    void *v1, *v4, *v7, *v8;
    uint8_t v2;
    struct s_140040480_0 *v3;
    struct s_140040480_0 *v5;
    uint64_t v6;
    uint8_t local_a8[18];
    uint8_t local_88[76];

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_1405df350(a2) == 0) {
        if ((uint32_t)sub_1413e9930(a2) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
    }
    sub_142824160(a1, a2, ((void *)(a1->f0x8_64)), a3, 1, a5, 0);
    v2 = a2->f0x99_8;
    *(ptr_u *)local_a8 = (void *)&g_146625d80;
    *(uint16_u *)&local_a8[16] = a2->f0x10_16;
    sub_145072400(((struct s_1400ff690_0 *)(local_88)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 32)));
    *(uint64_u *)&local_88[64] = a2->f0x60_64;
    *(uint32_u *)&local_88[72] = a2->f0x68_32;
    sub_142823fe0(a1, a2, 1, a4);
    if (v2 == 1) {
        sub_142824350(a1, ((struct class_146625d80 *)(local_a8)));
    }
    v3 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    if (a3 == 0) {
        v4 = (void *)sub_140040480(v3, 0x7741f176);
        if (v4 != NULL) {
            VCALL(v4, 164)(v4);
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
        v5 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        v6 = 0x7741f176;
    } else {
        v7 = (void *)sub_140040480(v3, 0xbaf16a37);
        if (v7 != NULL) {
            VCALL(v7, 164)(v7);
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return;
        }
        v5 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        v6 = 0x86618858;
    }
    v8 = (void *)sub_140040480(v5, v6);
    if (v8 != NULL) {
        VCALL(v8, 164)(v8);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

uint64_t sub_145a6dee0(struct s_145a6dee0_0 *a1)
{
    void *v1;
    struct s_145a6dd90_1 *v2;
    uint64_t v3;

    v1 = ((char *)((void *)a1)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a1->f0x354_32 != 0) {
        v2 = ((struct class_146625d80 *)(((char *)((void *)a1)) + 864));
        v3 = 0;
        do {
            sub_145a6dd90(a1, v2, 0, 0, 1);
            v3 = v3 + 1;
            v2 = ((struct class_146625d80 *)(((char *)((void *)v2)) + 192));
        } while (v3 < a1->f0x354_32);
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_145a6df50(struct s_145a6df50_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145a6df50_32 *v7, *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_145a6df50_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 != NULL) {
            do {
                v8 = (struct s_145a6df50_32 *)v7->f0x90_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 160);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    a1->f0x10_32 = 0;
    return;
}
