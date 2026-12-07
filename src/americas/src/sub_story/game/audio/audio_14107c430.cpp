#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140645720.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/scene/scene_141015d90.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/system/system_1454f11f0.h"

uint64_t class_146698710::vf2()
{
    uint64_t v1, v6, v7;
    struct class_1463ce850 *v2;
    struct s_14107c430_33 *v3;
    void *v4;
    struct s_14107c430_35 *v5;
    uint32_t v8, v9, v11;
    struct s_14019a3d0_0 *v10;
    uint8_t local_78[8];
    uint8_t local_70[5];
    uint8_t local_68[48];

    v1 = sub_144eac4f0(5);
    sub_140644b10(((struct s_140005030_32 *)(local_78)), (uint32_t)v1);
    sub_140644ef0();
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    if ((uint8_t)sub_14107c5b0(this, ((struct s_1454f11f0_0 *)(v2->vt->vf74(v2)))) != 0) {
        v3 = (struct s_14107c430_33 *)this->f0x20_64;
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v5 = ((struct s_14107c430_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        v6 = sub_140937c20(((struct s_140937c20_0 *)(v5->f0x20_64)));
        v7 = sub_144f62bf0(((void *)(v5->f0x30_64)));
        v8 = *(uint32_u *)(((char *)(sub_144e62f40(((void *)(v5->f0x30_64))))) + 144);
        *(uint32_u *)local_70 = 1;
        *(uint32_u *)local_68 = 4;
        *(uint128_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[40] = 0;
        v9 = v8 & 1;
        *(uint64_u *)&local_68[16] = sub_1408bb600(this->f0x98_64);
        *(uint32_u *)&local_68[24] = v6;
        *(uint32_u *)&local_68[32] = v7;
        *(uint32_u *)&local_68[40] = v9;
        sub_1408bbb00(((struct s_14000eac0_32 *)(this->f0x88_64)), v3->f0x18_32, 0xee2b64c8, ((struct s_1400262f0_0 *)(local_68)), ((uint64_t)(local_70)));
        if (__builtin_expect(!!(*(uint8_t *)&local_70[4] == 0), 0)) {
            v10 = (struct s_14019a3d0_0 *)this->f0x88_64;
            if (v10 != NULL) {
                sub_14019a3d0(v10);
                sub_141e97c20(v10);
            }
            this->f0x88_64 = 0;
        }
        v11 = *(uint32_u *)(sub_1408bb7a0(this->f0x98_64) + 16);
        sub_140864100(((struct class_1462f1ef0 *)(this)), v11);
        sub_1408bb6c0(this);
    }
    sub_140645130();
    return sub_140644920(((struct s_140005030_32 *)(local_78)));
}

uint64_t class_1463ce850__vf74(void)
{
    return *(uint64_u *)&g_147bdd7a8;
}

int8_t sub_14107c5b0(struct class_146698710 *a1, struct s_1454f11f0_0 *a2)
{
    uint32_t v1, v5, v7;
    struct s_14019a3d0_0 *v2, *v3, *v9;
    uint64_t v4;
    void *v6;
    struct s_14107c5b0_33 *v8;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a2 != NULL) {
        v1 = *(uint32_u *)(a1->f0x20_64 + 24);
        if (sub_14107c780(a2, v1) != 0) {
            v2 = (struct s_14019a3d0_0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee628)));
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v2 = (struct s_14019a3d0_0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 288, 16);
                if (v2 != NULL) {
                    sub_1406453c0(v2, a2, 5);
                }
            } else {
                sub_1406453c0(v2, a2, 5);
            }
            v3 = (struct s_14019a3d0_0 *)a1->f0x88_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_14019a3d0(v3);
                sub_141e97c20(v3);
            }
            a1->f0x88_64 = (uint64_t)v2;
            sub_140645720(&local_50);
            v4 = local_50;
            *(v256_u *)local_48 = v256(0, 0, 0, 0);
            sub_14107ca10(v2, v1, v4, local_48);
            local_60 = (uint64_t)a1;
            sub_14142c440(((char *)((void *)a1)) + 144, sub_14107c890(&local_60));
            sub_14142c440(((char *)((void *)a1)) + 224, sub_14107c790());
            sub_14142c440(((char *)((void *)a1)) + 240, sub_14107c810());
            v5 = *(uint32_u *)&g_149feda08;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v6 = NULL;
            } else {
                v7 = *(uint32_u *)(a1->f0x20_64 + 24);
                v8 = ((struct s_14107c5b0_33 *)(*(ptr_u *)(*(uint64_u *)&g_149feda00 + ((uint64_t)(v7 % v5) << 3))));
                for (;;) {
                    if (v8 == NULL) {
                        v6 = NULL;
                        break;
                    }
                    if (v7 == v8->f0x0_32) {
                        v6 = ((char *)((void *)v8)) + 8;
                        break;
                    }
                    v8 = (struct s_14107c5b0_33 *)v8->f0x18_64;
                }
            }
            local_60 = (uint64_t)v6;
            local_58 = (uint64_t)a1;
            sub_14142c440(((char *)((void *)a1)) + 256, sub_14107c910(&local_60, &local_58));
            return 1;
        }
    }
    v9 = (struct s_14019a3d0_0 *)a1->f0x88_64;
    if (v9 != NULL) {
        sub_14019a3d0(v9);
        sub_141e97c20(v9);
    }
    a1->f0x88_64 = 0;
    return 0;
}

uint64_t sub_14107c780(struct s_1454f11f0_0 *a1, uint64_t a2)
{
    return sub_1454f11f0(a1, a2);
}

void *sub_14107c790(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149fed2b8)));
    v1 = (void *)local_18;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_1466987a0 *)((struct class_1466987a0 *)8))->ctor_2();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1466987a0 *)((struct class_1466987a0 *)((uint64_t)v1 + 8)))->ctor_2();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_1466987a0 *class_1466987a0::ctor_2()
{
    this->vt = ((struct class_1466987a0_vtbl *)((void *)&g_1466987a0));
    this->f0x8_64 = 0;
    return this;
}

void *sub_14107c810(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149fed858)));
    v1 = (void *)local_18;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146501850 *)((struct class_146501850 *)8))->ctor_2();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146501850 *)((struct class_146501850 *)((uint64_t)v1 + 8)))->ctor_2();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_146501850 *class_146501850::ctor_2()
{
    this->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

void *sub_14107c890(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed678)));
    v1 = (void *)local_20;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_1465549e0 *)((struct class_1465549e0 *)8))->ctor(*(uint64_u *)a1);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1465549e0 *)((struct class_1465549e0 *)((uint64_t)v1 + 8)))->ctor(*(uint64_u *)a1);
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_1465549e0 *class_1465549e0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1465549e0_vtbl *)((void *)&g_1465549e0));
    this->f0x8_64 = a2;
    return this;
}

void *sub_14107c910(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_28;

    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_149fed538)));
    v1 = (void *)local_28;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146698830 *)((struct class_146698830 *)8))->ctor(*(uint64_u *)a1, ((struct s_140096250_33 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146698830 *)((struct class_146698830 *)((uint64_t)v1 + 8)))->ctor(*(uint64_u *)a1, ((struct s_140096250_33 *)(*(uint64_u *)(*(uint64_u *)a2 + 32))));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_146698830 *class_146698830::ctor(uint64_t a2, struct s_140096250_33 *a3)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v5;
    void *v6;

    this->vt = ((struct class_146698830_vtbl *)((void *)&g_146698830));
    this->f0x8_64 = a2;
    this->f0x10_32 = 5;
    v1 = 0;
    for (;;) {
        v2 = v1 + 1;
        this->f0x14_32 = v2;
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v1 << 3) + 24) = ((char *)((void *)a3)) + 40;
        v3 = a3->f0x1c_32;
        if (v3 == 0) {
            return this;
        }
        v4 = a3->f0x20_32;
        if (v4 == 0 || v2 == this->f0x10_32) {
            return this;
        }
        a3 = (struct s_14107c980_2 *)sub_141ae9450(v3, v4);
        v5 = this->f0x14_32;
        if (v5 != 0) {
            v6 = ((char *)((void *)a3)) + 40;
            v7 = 0;
            do {
                if (*(uint64_u *)(((char *)((void *)this)) + (v7 << 3) + 24) == (uint64_t)v6) {
                    return this;
                }
                v7 = v7 + 1;
            } while (v5 != v7);
        }
        if (a3 != NULL) goto continue_14107c9ff;
        return this;
    continue_14107c9ff:
        v1 = v5;
    }
}

void sub_14107ca10(struct s_143ef83c0_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_14107ca10_32 *v1;
    uint128_t v2;
    uint8_t local_68[16];
    uint8_t local_58[12];
    uint8_t local_48[32];

    *(uint32_u *)local_68 = 0;
    sub_140645720(&local_68[8]);
    *(uint32_u *)&local_68[4] = a2;
    *(uint64_u *)&local_68[8] = a3;
    v1 = (struct s_14107ca10_32 *)sub_144d9c140(4, 256);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 8);
        v1->f0x10_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 24);
        v1->f0x20_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 40);
        v1->f0x30_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 56);
        v1->f0x40_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 72);
        v1->f0x50_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 88);
        v1->f0x60_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 104);
        v1->f0x70_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 120);
        v1->f0x80_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 136);
        v1->f0x90_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 152);
        v1->f0xa0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 168);
        v1->f0xb0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 184);
        v1->f0xc0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 200);
        v1->f0xd0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 216);
        v1->f0xe0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 232);
        v1->f0xf0_64 = 0;
        sub_140645720(((char *)((void *)v1)) + 248);
    }
    v2 = *(uint128_u *)local_68;
    *(ptr_u *)local_58 = v1;
    *(uint32_u *)&local_58[8] = 0x100001;
    *(uint128_u *)v1 = v2;
    *(v256_u *)local_48 = *(v256_u *)a4;
    sub_143ef83c0(a1, ((struct s_143ef83c0_1 *)(local_58)), ((uint64_t)(local_48)));
    sub_144d9c130(((uint64_t)(v1)));
    return;
}
