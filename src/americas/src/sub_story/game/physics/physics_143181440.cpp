#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140bc6b70.h"
#include "americas/src/sub_story/game/vfx/vfx_140dc0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7900.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/system/system_141e86d60.h"
#include "americas/src/sub_story/game/animation/animation_142ba6690.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void class_1463d2558__ctor(struct class_1463d2558 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463d2558_vtbl *)((void *)&g_1463d2558));
        self->f0x8_64 = (uint64_t)&g_1463d2560;
    }
    return;
}

void sub_143181460(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148009358))); return;
}

void sub_143181470(struct s_143181470_0 *a1, struct class_1463d2558 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463d2558_vtbl *)((void *)&g_1463d2558));
        a2->f0x8_64 = (uint64_t)&g_1463d2560;
        a2->f0x10_64 = a1->f0x8_64;
    }
    return;
}

int32_t class_1463d2558::vf0()
{
    return *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 32) + 540);
}

void sub_1431814b0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148008280))); return;
}

void sub_1431814c0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1480081e0))); return;
}

void class_1463d2528__ctor(struct class_1463d2528 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463d2528_vtbl *)((void *)&g_1463d2528));
        self->f0x8_64 = (uint64_t)&g_1463d2530;
        self->f0x10_64 = 0;
    }
    return;
}

void sub_143181500(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1480092b8))); return;
}

void sub_143181510(struct s_143181510_0 *a1, struct class_1463d2528 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463d2528_vtbl *)((void *)&g_1463d2528));
        a2->f0x8_64 = (uint64_t)&g_1463d2530;
        a2->f0x10_64 = a1->f0x8_64;
    }
    return;
}

void sub_143181540(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148008140))); return;
}

void sub_143181550(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1480080a0))); return;
}

uint64_t sub_143181560(uint64_t a1, uint64_t a2, struct s_143181560_2 *a3)
{
    return VCALL(&a3->f0xa0_64, 4)(((char *)((void *)a3)) + 160, a2, a3);
}

void class_1465464c0__ctor_2(struct class_1465464c0 *self)
{
    void *v1;

    if (self != NULL) {
        v1 = ((char *)((void *)self)) + 24;
        self->f0x10_64 = (uint64_t)&g_14abcdd98;
        ((struct class_14655e360 *)((struct class_14655e360 *)v1))->ctor();
        self->f0x48_64 = (uint64_t)&g_14abcde38;
        ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)self + 80)))->ctor_2();
        self->f0x68_64 = (uint64_t)&g_14abcded8;
        ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)self + 112)))->ctor();
        self->f0x98_64 = 0;
        self->vt = ((struct class_1465464c0_vtbl *)((void *)&g_1465464c0));
        self->f0xa0_64 = (uint64_t)&g_1465464e0;
    }
    return;
}

void sub_143181600(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1492e1b60))); return;
}

void *sub_143181610(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5, v6, v8;

    v1 = ((char *)(a1)) - 160;
    *(ptr_u *)v1 = (void *)&g_146546000;
    *(ptr_u *)(((char *)(a1)) - 48) = (void *)&g_146546020;
    v2 = ((char *)(a1)) - 16;
    v3 = *(ptr_u *)v2;
    v4 = ((char *)(a1)) - 20;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = v5;
        do {
            if (*(uint64_u *)v3 == 0) goto continue_b5;
            *(uint64_u *)v3 = 0;
            v7 = *(ptr_u *)(((char *)(v3)) + 8);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
                v6 = *(uint32_u *)v4;
            }
            v8 = v6 - 1;
            *(uint32_u *)v4 = v8;
            v6 = v8;
        continue_b5:
            v3 = ((char *)(v3)) + 16;
        } while (v6 != 0);
        v3 = *(ptr_u *)v2;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint32_u *)(((char *)(a1)) - 24) = 0;
    *(uint64_u *)v2 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    return v1;
}

void sub_1431816b0(void *a1, struct class_1465464c0 *a2)
{
    void *v1, *v2;

    if (a2 != NULL) {
        a2->vt = ((struct class_1465464c0_vtbl *)((void *)&g_146546000));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)(a1)) - 152);
        a2->f0x18_64 = (uint64_t)&g_14668c380;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = *(uint128_u *)(((char *)(a1)) - 128);
        a2->f0x30_8 = *(uint8_t *)(((char *)(a1)) - 112);
        a2->f0x18_64 = (uint64_t)&g_14655e360;
        a2->f0x38_64 = (uint64_t)&g_14655e3a0;
        v1 = ((char *)(a1)) - 24;
        *(uint128_u *)(((char *)((void *)a2)) + 64) = *(uint128_u *)(((char *)(a1)) - 96);
        a2->f0x50_64 = (uint64_t)&g_146546510;
        a2->f0x58_64 = *(uint64_u *)(((char *)(a1)) - 72);
        *(uint128_u *)(((char *)((void *)a2)) + 96) = *(uint128_u *)(((char *)(a1)) - 64);
        a2->f0x70_64 = (uint64_t)&g_146546020;
        v2 = ((char *)((void *)a2)) + 136;
        *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)(a1)) - 40);
        *(uint128_u *)v2 = 0;
        sub_1431817a0(((struct s_140003fc0_0 *)(v2)), ((struct s_1400095e0_32 *)(v1)));
        a2->f0x98_64 = *(uint64_u *)(((char *)(a1)) - 8);
        a2->vt = ((struct class_1465464c0_vtbl *)((void *)&g_1465464c0));
        a2->f0xa0_64 = (uint64_t)&g_1465464e0;
    }
    return;
}

void sub_1431817a0(struct s_1431817a0_0 *a1, struct s_1431817a0_1 *a2)
{
    uint32_t v1, v2, v9, v10, v12, v27, v31;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v13, v15, v20, v29, v30, v32, v33;
    uint128_t v14, v18, v24, v26;
    v256_t v16, v17, v19, v22, v23, v25;
    void *v21, *v28, *v35;
    struct s_1431817a0_32 *v34;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        a1->f0x4_32 = v2;
        return;
    }
    v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((uint32_t)(v8 >> 32) | (uint32_t)v8) + 1;
    if (v9 <= a1->f0x0_32) {
        v10 = v1;
    } else {
        v11 = a1->f0x8_64;
        v12 = v9 > 32 ? v9 : 32;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v13 = sub_144d9c140(8, (uint64_t)v12 << 4);
        a1->f0x8_64 = v13;
        if (v13 == 0) {
            __trap("bp");
        }
        v14 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        a1->f0x0_32 = v12;
        v15 = ((uint64_t)v12 + 3) & 0xfffffffffffffffc;
        v16 = zext256_64((uint64_t)v12 - 1);
        v17 = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
        v18 = trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000);
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        v21 = (void *)(v13 + 48);
        do {
            v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v18) & 1) != 0) {
                *(uint64_u *)(((char *)(v21)) - 48) = 0;
            }
            v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
            v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v18);
            if (((uint8_t)((v_shuffle32x4(v24, v24, 2, 2, 2, 2) ^ v14) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v21)) - 32) = 0;
            }
            v25 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
            v26 = extract64_256(v25, 128);
            if (((uint8_t)((v_shuffle64x2(v26, v26, 0, 0) ^ v14) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v21)) - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v25, 128), extract128_256(v25, 128), 2, 2, 2, 2) ^ v14) >> 96) & 1) != 0) {
                *(uint64_u *)v21 = 0;
            }
            v20 = v20 + 4;
            v21 = ((char *)(v21)) + 64;
        } while (v15 != v20);
        v27 = a2->f0x4_32;
        if (v27 == 0) {
            v2 = 0;
            a1->f0x4_32 = v2;
            return;
        }
        v10 = v27;
    }
    v28 = (void *)a2->f0x8_64;
    do {
        v29 = *(uint64_u *)v28;
        if (v29 == 0) goto continue_b26;
        v30 = a1->f0x8_64;
        v31 = a1->f0x0_32 - 1;
        v32 = (uint32_t)v29 & v31;
        v33 = v32 << 4;
        v34 = (struct s_1431817a0_32 *)(v30 + v33);
        if (v34->f0x0_64 != 0) {
            v33 = v30 + 16;
            do {
                v32 = (uint32_t)(((v32 << 4) + v33 - v30) >> 4) & v31;
                v34 = (struct s_1431817a0_32 *)(v30 + (v32 << 4));
            } while (v34->f0x0_64 != 0);
        }
        v34->f0x0_64 = v29;
        v35 = *(ptr_u *)(((char *)(v28)) + 8);
        v34->f0x8_64 = (uint64_t)v35;
        if (v35 != NULL) {
            VCALL(v35, 1)(v35, v34, v32, v33);
        }
        v10 = v10 - 1;
    continue_b26:
        v28 = ((char *)(v28)) + 16;
    } while (v10 != 0);
    v2 = a2->f0x4_32;
    a1->f0x4_32 = v2;
    return;
}

uint64_t sub_143181a10(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1 - 32;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    return v1;
}

void sub_143181a40(void *a1, struct s_143181a40_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_14668c380;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)(a1)) - 24);
        a2->f0x18_8 = *(uint8_t *)(((char *)(a1)) - 8);
        a2->f0x0_64 = (uint64_t)&g_14655e360;
        a2->f0x20_64 = (uint64_t)&g_14655e3a0;
    }
    return;
}

struct s_143181a80_0 *sub_143181a80(struct s_143181a80_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    a1->f0x0_64 = (uint64_t)&g_146546000;
    a1->f0x70_64 = (uint64_t)&g_146546020;
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b5;
            *(uint64_u *)v1 = 0;
            v4 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                v3 = a1->f0x8c_32;
            }
            v5 = v3 - 1;
            a1->f0x8c_32 = v5;
            v3 = v5;
        continue_b5:
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x90_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168);
    }
    return a1;
}

uint64_t class_1465464c0::vf1()
{
    return ((uint64_t)(sub_140f7be20(((struct s_1400095e0_35 *)(this->f0x98_64)))));
}

int32_t sub_143181b40(struct class_1465292d0 *a1)
{
    return *(uint32_u *)(*(uint64_u *)(a1->f0x98_64 + 32) + 104);
}

struct class_1463ce800 *class_1463ce800::class_146546000__deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    this->vt = ((struct class_1463ce800_vtbl *)((void *)&g_146546000));
    this->f0x70_64 = (uint64_t)&g_146546020;
    v1 = (void *)this->f0x90_64;
    v2 = this->f0x8c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b5;
            *(uint64_u *)v1 = 0;
            v4 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                v3 = this->f0x8c_32;
            }
            v5 = v3 - 1;
            this->f0x8c_32 = v5;
            v3 = v5;
        continue_b5:
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x90_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_14651fa80__ctor_2(struct class_14651fa80 *self)
{
    void *v1;

    if (self == NULL) {
        return;
    }
    v1 = ((char *)((void *)self)) + 24;
    self->f0x10_64 = (uint64_t)&g_14abcdd98;
    ((struct class_14655e360 *)((struct class_14655e360 *)v1))->ctor();
    self->f0x48_64 = (uint64_t)&g_14abcde38;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)self + 80)))->ctor_2();
    self->f0x68_64 = (uint64_t)&g_14abcded8;
    ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)self + 112)))->ctor();
    self->f0x98_64 = 0;
    self->vt = ((struct class_14651fa80_vtbl *)((void *)&g_14651fa80));
    self->f0xa0_64 = (uint64_t)&g_14651faa0;
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    self->f0xc0_64 = (uint64_t)&g_14abcdf78;
    ((struct class_14655e4b0 *)((struct class_14655e4b0 *)((uint64_t)self + 200)))->ctor(); return;
}

void sub_143181cb0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149099880))); return;
}

void *class_14651faa0::vf0(uint32_t a2)
{
    void *v1, *v5, *v6, *v7, *v10;
    struct s_143181cc0_32 *v2;
    uint32_t v3, v8, v9, v11;
    uint64_t v4;

    v1 = ((char *)((void *)this)) - 160;
    *(ptr_u *)v1 = (void *)&g_14651fa80;
    this->vt = ((struct class_14651faa0_vtbl *)((void *)&g_14651faa0));
    this->f0x28_64 = (uint64_t)&g_14655e4b0;
    v2 = (struct s_143181cc0_32 *)this->f0x30_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1, &g_14651faa0);
        }
    }
    this->f0xc_32 = 0;
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    *(ptr_u *)v1 = (void *)&g_146546000;
    *(ptr_u *)(((char *)((void *)this)) - 48) = (void *)&g_146546020;
    v5 = ((char *)((void *)this)) - 16;
    v6 = *(ptr_u *)v5;
    v7 = ((char *)((void *)this)) - 20;
    v8 = *(uint32_u *)v7;
    if (v8 != 0) {
        v9 = v8;
        do {
            if (*(uint64_u *)v6 == 0) goto continue_b10;
            *(uint64_u *)v6 = 0;
            v10 = *(ptr_u *)(((char *)(v6)) + 8);
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
                v9 = *(uint32_u *)v7;
            }
            v11 = v9 - 1;
            *(uint32_u *)v7 = v11;
            v9 = v11;
        continue_b10:
            v6 = ((char *)(v6)) + 16;
        } while (v9 != 0);
        v6 = *(ptr_u *)v5;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)(((char *)((void *)this)) - 24) = 0;
    *(uint64_u *)v5 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 216);
    }
    return v1;
}

void class_14651faa0::vf4(struct class_14651fa80 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14651fa80_vtbl *)((void *)&g_146546000));
    *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) - 152);
    a2->f0x18_64 = (uint64_t)&g_14668c380;
    *(uint128_u *)(((char *)((void *)a2)) + 32) = *(uint128_u *)(((char *)((void *)this)) - 128);
    a2->f0x30_8 = *(uint8_t *)(((char *)((void *)this)) - 112);
    a2->f0x18_64 = (uint64_t)&g_14655e360;
    a2->f0x38_64 = (uint64_t)&g_14655e3a0;
    *(uint128_u *)(((char *)((void *)a2)) + 64) = *(uint128_u *)(((char *)((void *)this)) - 96);
    a2->f0x50_64 = (uint64_t)&g_146546510;
    a2->f0x58_64 = *(uint64_u *)(((char *)((void *)this)) - 72);
    *(uint128_u *)(((char *)((void *)a2)) + 96) = *(uint128_u *)(((char *)((void *)this)) - 64);
    a2->f0x70_64 = (uint64_t)&g_146546020;
    v1 = ((char *)((void *)a2)) + 136;
    *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)((void *)this)) - 40);
    *(uint128_u *)v1 = 0;
    sub_1431817a0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) - 24)));
    a2->f0x98_64 = *(uint64_u *)(((char *)((void *)this)) - 8);
    a2->vt = ((struct class_14651fa80_vtbl *)((void *)&g_14651fa80));
    a2->f0xa0_64 = (uint64_t)&g_14651faa0;
    *(uint128_u *)&a2->f0xa8_32 = 0;
    v2 = this->f0x8_64;
    if (!((((uint32_t)v2 != 0) | ((uint32_t)(v2 >> 32) == 0)) != 1)) {
        a2->f0xa8_64 = v2;
        this->f0x8_64 = 0;
    } else {
        a2->f0xb0_64 = 0;
        a2->f0xa8_32 = 0;
        v3 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v2 >> 32) << 3);
        a2->f0xb0_64 = (uint64_t)v3;
        if (v3 == NULL) {
            __trap("bp");
        }
        a2->f0xa8_32 = (uint32_t)(v2 >> 32);
        memcpy(v3, ((void *)(this->f0x10_64)), (uint64_t)this->f0xc_32 << 3);
        v4 = a2->f0xb0_64;
        a2->f0xa8_64 = this->f0x8_64;
        this->f0x8_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a2->f0xb0_64 = 0;
    a2->f0xb0_64 = this->f0x10_64;
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a2)) + 184) = *(uint128_u *)(((char *)((void *)this)) + 24);
    a2->f0xc8_64 = (uint64_t)&g_14655e4b0;
    a2->f0xd0_64 = this->f0x30_64;
    this->f0x30_64 = 0;
    return;
}

struct class_14655e4b0 *class_14655e4b0::deleting_dtor(uint64_t a2)
{
    struct s_143181fb0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_14655e4b0_vtbl *)((void *)&g_14655e4b0));
    v1 = (struct s_143181fb0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14655e4b0::vf4(struct class_14655e4b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655e4b0_vtbl *)((void *)&g_14655e4b0));
        a2->f0x8_64 = this->f0x8_64;
        this->f0x8_64 = 0;
    }
    return;
}

struct class_14651fa80 *class_14651fa80::deleting_dtor(uint32_t a2)
{
    struct s_143182020_32 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    void *v4, *v7;

    this->vt = ((struct class_14651fa80_vtbl *)((void *)&g_14651fa80));
    this->f0xa0_64 = (uint64_t)&g_14651faa0;
    this->f0xc8_64 = (uint64_t)&g_14655e4b0;
    v1 = (struct s_143182020_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1, &g_14651faa0);
        }
    }
    this->f0xac_32 = 0;
    v3 = this->f0xb0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->vt = ((struct class_14651fa80_vtbl *)((void *)&g_146546000));
    this->f0x70_64 = (uint64_t)&g_146546020;
    v4 = (void *)this->f0x90_64;
    v5 = this->f0x8c_32;
    if (v5 != 0) {
        v6 = v5;
        do {
            if (*(uint64_u *)v4 == 0) goto continue_b10;
            *(uint64_u *)v4 = 0;
            v7 = *(ptr_u *)(((char *)(v4)) + 8);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
                v6 = this->f0x8c_32;
            }
            v8 = v6 - 1;
            this->f0x8c_32 = v8;
            v6 = v8;
        continue_b10:
            v4 = ((char *)(v4)) + 16;
        } while (v6 != 0);
        v4 = (void *)this->f0x90_64;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t class_14651fa80::vf1()
{
    return ((uint64_t)(sub_143182170(this->f0x98_64)));
}

int32_t class_14651fa80::vf2()
{
    return *(uint32_u *)(*(uint64_u *)(this->f0x98_64 + 32) + 540);
}

struct s_143182170_16 *sub_143182170(uint64_t a1)
{
    struct s_143182170_16 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_148009358)));
    v1 = (struct s_143182170_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    v1->f0x8_64 = (uint64_t)&g_1463d2558;
    v1->f0x10_64 = (uint64_t)&g_1463d2560;
    v1->f0x18_64 = a1;
    sub_145171ef0(v2);
    return v1;
}

void class_1465292d0__ctor_2(struct class_1465292d0 *self)
{
    void *v1;

    if (self != NULL) {
        v1 = ((char *)((void *)self)) + 24;
        self->f0x10_64 = (uint64_t)&g_14abcdd98;
        ((struct class_14655e360 *)((struct class_14655e360 *)v1))->ctor();
        self->f0x48_64 = (uint64_t)&g_14abcde38;
        ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)self + 80)))->ctor_2();
        self->f0x68_64 = (uint64_t)&g_14abcded8;
        ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)self + 112)))->ctor();
        self->f0x98_64 = 0;
        self->vt = ((struct class_1465292d0_vtbl *)((void *)&g_1465292d0));
        self->f0xa0_64 = (uint64_t)&g_1465292f0;
        ((struct class_146529318 *)((struct class_146529318 *)&self->f0xa8_64))->ctor(0);
        self->f0xa8_64 = (uint64_t)&g_146529318;
    }
    return;
}

void sub_143182270(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_149251a00))); return;
}

struct class_146529318 *class_146529318::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146529318_vtbl *)((void *)&g_146529318));
    sub_14065fe80(((char *)((void *)this)) + 8);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void *class_1465292f0::vf0(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint32_t v5, v6, v8;

    v1 = ((char *)((void *)this)) - 160;
    *(ptr_u *)v1 = (void *)&g_1465292d0;
    this->vt = ((struct class_1465292f0_vtbl *)((void *)&g_1465292f0));
    this->f0x8_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 16);
    *(ptr_u *)v1 = (void *)&g_146546000;
    *(ptr_u *)(((char *)((void *)this)) - 48) = (void *)&g_146546020;
    v2 = ((char *)((void *)this)) - 16;
    v3 = *(ptr_u *)v2;
    v4 = ((char *)((void *)this)) - 20;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = v5;
        do {
            if (*(uint64_u *)v3 == 0) goto continue_b5;
            *(uint64_u *)v3 = 0;
            v7 = *(ptr_u *)(((char *)(v3)) + 8);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
                v6 = *(uint32_u *)v4;
            }
            v8 = v6 - 1;
            *(uint32_u *)v4 = v8;
            v6 = v8;
        continue_b5:
            v3 = ((char *)(v3)) + 16;
        } while (v6 != 0);
        v3 = *(ptr_u *)v2;
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(uint32_u *)(((char *)((void *)this)) - 24) = 0;
    *(uint64_u *)v2 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    }
    return v1;
}

void class_1465292f0::vf4(struct class_1465292d0 *a2)
{
    void *v1, *v2;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1465292d0_vtbl *)((void *)&g_146546000));
    *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) - 152);
    a2->f0x18_64 = (uint64_t)&g_14668c380;
    *(uint128_u *)(((char *)((void *)a2)) + 32) = *(uint128_u *)(((char *)((void *)this)) - 128);
    a2->f0x30_8 = *(uint8_t *)(((char *)((void *)this)) - 112);
    a2->f0x18_64 = (uint64_t)&g_14655e360;
    a2->f0x38_64 = (uint64_t)&g_14655e3a0;
    v1 = ((char *)((void *)this)) - 24;
    *(uint128_u *)(((char *)((void *)a2)) + 64) = *(uint128_u *)(((char *)((void *)this)) - 96);
    a2->f0x50_64 = (uint64_t)&g_146546510;
    a2->f0x58_64 = *(uint64_u *)(((char *)((void *)this)) - 72);
    *(uint128_u *)(((char *)((void *)a2)) + 96) = *(uint128_u *)(((char *)((void *)this)) - 64);
    a2->f0x70_64 = (uint64_t)&g_146546020;
    v2 = ((char *)((void *)a2)) + 136;
    *(uint128_u *)(((char *)((void *)a2)) + 120) = *(uint128_u *)(((char *)((void *)this)) - 40);
    *(uint128_u *)v2 = 0;
    sub_1431817a0(((struct s_140003fc0_0 *)(v2)), ((struct s_1400095e0_32 *)(v1)));
    a2->f0x98_64 = *(uint64_u *)(((char *)((void *)this)) - 8);
    a2->vt = ((struct class_1465292d0_vtbl *)((void *)&g_1465292d0));
    a2->f0xa0_64 = (uint64_t)&g_1465292f0;
    ((struct class_146529318 *)((struct class_146529318 *)((uint64_t)a2 + 168)))->ctor_2(((struct s_140007210_32 *)(((char *)((void *)this)) + 8))); return;
}

struct class_146529318 *class_146529318::ctor_2(struct s_140007210_32 *a2)
{
    this->ctor(0);
    this->vt = ((struct class_146529318_vtbl *)((void *)&g_146529318));
    sub_1408bb7f0(((char *)((void *)this)) + 8, a2->f0x8_64);
    return this;
}

struct class_1465292d0 *class_1465292d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;

    this->vt = ((struct class_1465292d0_vtbl *)((void *)&g_1465292d0));
    this->f0xa0_64 = (uint64_t)&g_1465292f0;
    this->f0xa8_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 176);
    this->vt = ((struct class_1465292d0_vtbl *)((void *)&g_146546000));
    this->f0x70_64 = (uint64_t)&g_146546020;
    v1 = (void *)this->f0x90_64;
    v2 = this->f0x8c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b5;
            *(uint64_u *)v1 = 0;
            v4 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                v3 = this->f0x8c_32;
            }
            v5 = v3 - 1;
            this->f0x8c_32 = v5;
            v3 = v5;
        continue_b5:
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x90_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

int32_t class_1465292d0::vf2()
{
    return sub_143181b40(this);
}
