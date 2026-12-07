#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142335800.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34480.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/task/ai_141f6bcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/control/control_142332950.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_145999bb0.h"

struct class_1461b8b20 *sub_142335800(void)
{
    struct class_1461b8b20 *v1;

    v1 = (struct class_1461b8b20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_1461b8b20 *)(v1))->ctor();
    }
    return v1;
}

void sub_142335830(uint64_t a1, struct class_1461b8b20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b8b20 *)(a2))->ctor(); return;
}

struct class_1461b8b20 *class_1461b8b20::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 1;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0xffffffffffffffff;
    this->f0xc8_32 = 256;
    this->vt = ((struct class_1461b8b20_vtbl *)((void *)&g_1461b8b20));
    this->f0x8_64 = (uint64_t)&g_1461b8aa0;
    this->f0x10_64 = (uint64_t)&g_1461b8ab0;
    this->f0x18_64 = (uint64_t)&g_1461b8ac0;
    this->f0x20_64 = (uint64_t)&g_1461b8ad0;
    this->f0x28_64 = (uint64_t)&g_1461b8ae0;
    this->f0xb0_64 = (uint64_t)&g_1461b8c20;
    return this;
}

struct class_1461b7160 *class_1461b7160::ctor()
{
    ((struct class_1461b97c0 *)((struct class_1461b97c0 *)this))->ctor();
    this->vt = ((struct class_1461b7160_vtbl *)((void *)&g_1461b7160));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    return this;
}

uint64_t sub_142335940(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142335a80(((struct class_1461bba20 *)(((char *)(a1)) - 176)), a2)));
}

void class_1461b8b20__vf4_off176(struct s_142335950_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v10, v11;
    uint32_t v6, v9;
    struct s_1411e2830_0 *v8;
    uint8_t local_f8[40];
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    v1 = *(uint64_u *)(((char *)((void *)a1)) - 16);
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x19_8;
    *(uint32_u *)local_b8 = 9;
    v5 = v3 - ((v4 ^ 1) + v2) + 1;
    sub_143759130(((struct s_140c3f7d0_33 *)(local_d0)), v1 - v2 + 1);
    *(uint32_u *)&local_b8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b0)), ((struct s_1414c0120_0 *)(local_d0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
    sub_143759130(((struct s_140c3f7d0_33 *)(local_d0)), v5);
    v6 = *(uint32_u *)&local_b8[4];
    *(uint32_u *)&local_b8[4] = v6 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_f8 + ((uint64_t)v6 << 4) + 72)), ((struct s_1414c0120_0 *)(local_d0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d0))->ctor_2(0xc91373cb, ((uint64_t)(local_b8)));
    v7 = sub_14100b8b0(((void *)(*(uint64_u *)&local_d0[8])), ((void *)(__noarg)));
    local_c0 = v7;
    if (v7 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144dac8f0(a2, &local_c0, 1024);
        sub_1454f9210(a2);
    }
    *(ptr_u *)local_d0 = (void *)&g_1467165d0;
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d0[8]));
    if (v8 != NULL) {
        sub_1411e2830(v8);
    }
    v9 = *(uint32_u *)&local_b8[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_b0;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v10)));
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    return;
}

struct class_1461bba20 *sub_142335a80(struct class_1461bba20 *a1, uint32_t a2)
{
    sub_142335ab0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}

void sub_142335ab0(struct class_1461bba20 *a1)
{
    ((struct class_1461bba20 *)(a1))->dtor(); return;
}

uint64_t sub_142335ac0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142335a80(((struct class_1461bba20 *)(((char *)(a1)) - 40)), a2)));
}

uint64_t sub_142335ad0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142335a80(((struct class_1461bba20 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_142335ae0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142335a80(((struct class_1461bba20 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_142335af0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142335a80(((struct class_1461bba20 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_142335b00(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142335a80(((struct class_1461bba20 *)(((char *)(a1)) - 8)), a2)));
}

uint64_t sub_142335b10(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x32c18355) {
        local_4 = v1;
        v2 = sub_1422f9850(((void *)(a1)), &local_4);
    } else {
        v2 = a1 + 176;
    }
    return v2;
}

struct class_14659e650 *class_1461b8b20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468677e8));
}

int8_t class_1461b8b20__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423360b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b8b20__vf4(uint64_t a1, void *a2)
{
    sub_1423360b0(a2);
    return a2;
}

void *sub_142335bb0(uint64_t a1, void *a2)
{
    class_1461b7160__vf4(((uint64_t)((struct class_1461b7160 *)__noarg)), a2);
    return a2;
}

int32_t sub_142335bd0(void)
{
    return 208;
}

void sub_142335be0(struct class_1461b99f0 *a1, struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_141f6bcd0(((struct class_1461b8dd0 *)(a1)), ((struct s_140f2c110_1 *)(a2)));
    a2->vt->vf1(a2, &local_2c);
    sub_140f2c1c0(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        sub_140f2c1b0(&local_34);
        if (v1 != local_34) {
            sub_142336070(&local_38);
            if (v1 == local_38) {
                VCALL(a1, 30)(a1, *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(a1->f0x90_32 != 0) << 2) + 8));
            }
        } else {
            ((struct class_1461b99f0 *)(a1))->vf23();
        }
    } else {
        sub_142332b20(a1);
    }
    return;
}

void *sub_142335c80(void *a1, void *a2)
{
    void *v1;

    if ((((uint64_t)a1 + 141 == (uint64_t)a2) | ((uint64_t)a1 + 140 == (uint64_t)a2) | (((uint64_t)a1 + 136 == (uint64_t)a2) | ((uint64_t)a1 + 128 == (uint64_t)a2))) == 1) {
        sub_141a34480(a1);
    }
    v1 = ((char *)(a1)) + 160;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return ((void *)(VCALL(a1, 31)(a1)));
    }
    return v1;
}

int32_t sub_142335d00(void *a1, struct s_142335d00_1 *a2)
{
    int8_t v1;

    v1 = a2->f0x8_8;
    if (v1 != 0) {
        VCALL(a1, 29)(a1, (uint32_t)v1);
    }
    return 2;
}

void class_1461b8b20::vf29(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6;
    bool v5;
    uint64_t local_18;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = this->f0xa0_64;
    v2 = this->f0xb8_64;
    v3 = this->f0xc0_64 - ((uint64_t)this->f0xc9_8 ^ 1);
    v4 = (int32_t)(this->f0xa8_32 * (uint32_t)a2) + v1;
    if (this->f0xc8_8 != 1) {
        v5 = v4 < v2;
        if (v5 || v4 > v3) {
            v6 = v5 ? v2 : (v4 < v3 ? v4 : v3);
            if (v1 != v6) {
                this->f0xa0_64 = v6;
                sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
                this->vt->vf31(this);
            }
            local_18 = (uint64_t)&g_1461be5a0;
            sub_144ec8b40();
            sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_18);
            return;
        }
    } else {
        v4 = v4 > v3 ? v2 : (v4 < v2 ? v3 : v4);
    }
    if (v1 != v4) {
        this->f0xa0_64 = v4;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
        this->vt->vf31(this);
        a2 = (uint32_t)a2;
    }
    sub_142335fb0(((struct s_142332bb0_0 *)(this)), a2, 0); return;
}

uint128_t class_1461b8b20::vf30(float a2)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3, v4, v5, v12, v13;
    float v6, v8, v10;
    uint128_t v7, v11;
    int64_t v9;

    v1 = this->f0xa8_64;
    v2 = this->f0xb8_64;
    v4 = v1 >> 1;
    v3 = this->f0xc0_64 - ((uint64_t)this->f0xc9_8 ^ 1);
    v5 = v3 - v2;
    if ((int64_t)v5 < 0) {
        v6 = (float)(int64_t)(((uint32_t)v5 & 1) | (v5 >> 1));
        v7 = insert128(xmm0, as_u32(v6 + v6), 0, 32);
    } else {
        v7 = insert128(xmm0, as_u32((float)(int64_t)v5), 0, 32);
    }
    v8 = as_f32((uint32_t)v7) * a2;
    v9 = f32_to_i64_trunc(v8);
    v10 = v8 - 9.223372e18f;
    v11 = insert128(v7, as_u32(v10), 0, 32);
    v12 = ((f32_to_i64_trunc(v10) & (v9 >> 63)) | v9) + v2;
    if (v12 >= v4 + v2) {
        if (v12 >= v3 - v4) {
            v2 = v3;
        } else {
            v13 = v2 - v1;
            do {
                v2 = v2 + v1;
                v13 = v13 + v1;
            } while (v2 < v12);
            v2 = (v12 - v13 < v4 ? 0 : v1) + v13;
        }
    }
    if (this->f0xa0_64 != v2) {
        this->f0xa0_64 = v2;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
        return this->vt->vf31(this);
    }
    return v11;
}

void class_1461b8b20::vf31()
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = this->f0xa0_64;
    v2 = this->f0xb8_64;
    v3 = this->f0xc0_64 - ((uint64_t)this->f0xc9_8 ^ 1);
    v4 = (v2 != v3) & (this->f0xc8_8 ^ 1);
    this->f0xca_8 = (v1 == v2) & v4;
    this->f0xcb_8 = (v1 == v3) & v4;
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 202);
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 203); return;
}

void sub_142335fb0(struct s_142332bb0_0 *a1, int32_t a2, struct class_1461ca4e0 *a3)
{
    uint64_t v1;
    uint8_t local_18[9];

    sub_142332bb0(a1, (uint32_t)a2, a3);
    if (a2 < 1) {
        *(ptr_u *)local_18 = (void *)&g_1461bbc20;
        *(uint8_t *)&local_18[8] = 255;
        v1 = (uint64_t)local_18;
    } else {
        *(ptr_u *)local_18 = (void *)&g_1461bbbe0;
        *(uint8_t *)&local_18[8] = 1;
        v1 = (uint64_t)local_18;
    }
    sub_144ec8b40();
    sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), ((void *)(v1)));
    return;
}

int8_t class_1461be5a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142336060(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void *class_1461be5a0__vf1(uint64_t a1, void *a2)
{
    sub_142336060(a2);
    return a2;
}

void sub_142336060(void *a1)
{
    *(uint32_u *)a1 = 0xe51b64fa;
    return;
}

void sub_142336070(void *a1)
{
    *(uint32_u *)a1 = 0x50e8fd48;
    return;
}

void *class_1461b7160__vf4(uint64_t a1, void *a2)
{
    sub_1423360a0(a2);
    return a2;
}

void sub_1423360a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866178;
    return;
}

void sub_1423360b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468677f8;
    return;
}

int8_t class_1461b7160__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423360a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b97c0__vf3(((uint64_t)((struct class_1461b97c0 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1461b7160__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866168));
}

uint64_t sub_142336110(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a890 : 0;
}

uint64_t sub_142336130(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a88c : 0;
}

uint64_t sub_142336150(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a888 : 0;
}

uint64_t sub_142336170(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a884 : 0;
}

uint64_t sub_142336190(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a880 : 0;
}

uint64_t sub_1423361b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a87c : 0;
}

struct class_1461b89a0 *sub_1423361d0(void)
{
    struct class_1461b89a0 *v1;

    v1 = (struct class_1461b89a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 8);
    if (v1 != NULL) {
        ((struct class_1461b89a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142336200(uint64_t a1, struct class_1461b89a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b89a0 *)(a2))->ctor(); return;
}

struct class_1461b89a0 *class_1461b89a0::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f847ae147ae147b;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 192) = 0x3ff0000000000000;
    this->f0xc8_32 = 256;
    this->vt = ((struct class_1461b89a0_vtbl *)((void *)&g_1461b89a0));
    this->f0x8_64 = (uint64_t)&g_1461b8aa0;
    this->f0x10_64 = (uint64_t)&g_1461b8ab0;
    this->f0x18_64 = (uint64_t)&g_1461b8ac0;
    this->f0x20_64 = (uint64_t)&g_1461b8ad0;
    this->f0x28_64 = (uint64_t)&g_1461b8ae0;
    this->f0xb0_64 = (uint64_t)&g_1461b8af0;
    return this;
}

void class_1461b89a0__vf4_off176(struct s_1423362b0_0 *a1, void *a2)
{
    double v1;
    uint128_t v2, v3;
    uint32_t v4, v7;
    uint64_t v5, v8, v9;
    struct s_1411e2830_0 *v6;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[144];

    v1 = a1->f0x8_f64;
    v2 = insert128(0x3ff0000000000000, as_u64(1.0 + a1->f0x10_f64 - (v1 + (double)(int32_t)(uint32_t)(a1->f0x19_8 ^ 1))), 0, 64);
    v3 = insert128(0x3ff0000000000000, as_u64(1.0 - v1 + *(double_u *)(((char *)((void *)a1)) - 16)), 0, 64);
    *(uint32_u *)local_c0 = 9;
    ((struct class_1467165d0 *)(local_d8))->sub_14375df50(v3);
    *(uint32_u *)&local_c0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b8)), ((struct s_1414c0120_0 *)(local_d8)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d8)));
    ((struct class_1467165d0 *)(local_d8))->sub_14375df50(v2);
    v4 = *(uint32_u *)&local_c0[4];
    *(uint32_u *)&local_c0[4] = v4 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_f8 + ((uint64_t)v4 << 4) + 64)), ((struct s_1414c0120_0 *)(local_d8)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d8)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d8))->ctor_2(0xc91373cb, ((uint64_t)(local_c0)));
    v5 = sub_14100b8b0(((void *)(*(uint64_u *)&local_d8[8])), ((void *)(__noarg)));
    local_c8 = v5;
    if (v5 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144dac8f0(a2, &local_c8, 1024);
        sub_1454f9210(a2);
    }
    *(ptr_u *)local_d8 = (void *)&g_1467165d0;
    v6 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d8[8]));
    if (v6 != NULL) {
        sub_1411e2830(v6);
    }
    v7 = *(uint32_u *)&local_c0[4];
    if (v7 != 0) {
        v8 = (uint64_t)local_b8;
        v9 = (uint64_t)v7 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v8)));
            v8 = v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    return;
}

struct class_14659e650 *class_1461b89a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146867648));
}

int8_t class_1461b89a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423367c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b89a0__vf4(uint64_t a1, void *a2)
{
    sub_1423367c0(a2);
    return a2;
}

void class_1461b89a0::vf29(int32_t a2)
{
    uint128_t xmm0;
    double v1, v2, v3, v5, v6, v7, v8;
    uint128_t v4;
    uint64_t local_18;

    if (a2 == 0) {
        return;
    }
    v1 = this->f0xa0_f64;
    v2 = this->f0xb8_f64;
    v3 = f64_fma((double)a2, this->f0xa8_f64, v1);
    v4 = insert128(xmm0, as_u64(v3), 0, 64);
    v5 = this->f0xc0_f64 - (double)(int32_t)(uint32_t)(this->f0xc9_8 ^ 1);
    if (this->f0xc8_8 != 1) {
        if (v2 > v3 || v3 > v5) {
            v6 = as_f64((uint64_t)v_select64x2(insert128(xmm0, (uint64_t)-(int32_t)(v3 < v2), 0, 64), (uint128_t)as_u64(v2), (uint128_t)as_u64(f64_min_x86(v5, v3))));
            v7 = v1 - v6;
            if (!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v1) ^ u128(0x8000000000000000, 0x8000000000000000))), v1)), f64_max_x86(as_f64(as_u64(v6) ^ 0x8000000000000000), v6)) * 9.999999960041972e-13 >= f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v7) ^ u128(0x8000000000000000, 0x8000000000000000))), v7))) {
                this->f0xa0_f64 = v6;
                sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
                this->vt->vf31(this);
            }
            local_18 = (uint64_t)&g_1461be5a0;
            sub_144ec8b40();
            sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_18);
            return;
        }
    } else {
        v4 = v_select64x2((uint128_t)(uint64_t)-(int32_t)(v5 < v3), (uint128_t)as_u64(v2), v_select64x2(insert128(xmm0, (uint64_t)-(int32_t)(v3 < v2), 0, 64), (uint128_t)as_u64(v5), v4));
    }
    v8 = v1 - as_f64((uint64_t)v4);
    if (!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v1) ^ u128(0x8000000000000000, 0x8000000000000000))), v1)), f64_max_x86(as_f64((uint64_t)v4 ^ 0x8000000000000000), as_f64((uint64_t)v4))) * 9.999999960041972e-13 >= f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v8) ^ u128(0x8000000000000000, 0x8000000000000000))), v8))) {
        this->f0xa0_64 = v4;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
        this->vt->vf31(this);
    }
    sub_142335fb0(((struct s_142332bb0_0 *)(this)), (uint32_t)a2, 0); return;
}

uint128_t class_1461b89a0::vf30(float a2)
{
    double v1, v2, v3, v4, v5, v7, v8, v10, v11;
    uint128_t v6, v9;

    v2 = this->f0xa8_f64;
    v1 = this->f0xb8_f64;
    v3 = this->f0xc0_f64 - (double)(int32_t)(uint32_t)(this->f0xc9_8 ^ 1);
    v4 = v2 * 0.5;
    v5 = v1 + (double)(float)((v3 - v1) * (double)a2);
    if (!(v4 + v1 > v5)) {
        if (v5 >= v3 - v4) {
            v6 = (uint128_t)as_u64(v3);
        } else {
            v7 = v1;
            for (;;) {
                v8 = v7 + v2;
                if (v5 > v8) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v9 = ~(uint128_t)(uint64_t)-(int32_t)(v5 - v7 < v4) & (uint128_t)as_u64(v2);
            v6 = insert128(v9, as_u64(as_f64((uint64_t)v9) + v7), 0, 64);
        }
    } else {
        v6 = (uint128_t)as_u64(v1);
    }
    v10 = this->f0xa0_f64;
    v11 = v10 - as_f64((uint64_t)v6);
    if (f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v10) ^ u128(0x8000000000000000, 0x8000000000000000))), v10)), f64_max_x86(as_f64((uint64_t)v6 ^ 0x8000000000000000), as_f64((uint64_t)v6))) * 9.999999960041972e-13 >= f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v11) ^ u128(0x8000000000000000, 0x8000000000000000))), v11)) {
        return v6;
    }
    this->f0xa0_64 = v6;
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
    return this->vt->vf31(this);
}

void class_1461b89a0::vf31()
{
    double v1, v2, v3;
    uint8_t v4;

    v1 = this->f0xa0_f64;
    v2 = this->f0xb8_f64;
    v3 = this->f0xc0_f64 - (double)(int32_t)(uint32_t)(this->f0xc9_8 ^ 1);
    v4 = (f64_lessgreater(v2, v3) | f64_unordered(v2, v3)) & (this->f0xc8_8 ^ 1);
    this->f0xca_8 = !f64_lessgreater(v1, v2) & !f64_unordered(v1, v2) & v4;
    this->f0xcb_8 = !f64_lessgreater(v1, v3) & !f64_unordered(v1, v3) & v4;
    ((void (*)(FD_ANYARGS))sub_141a3f260)(this, ((char *)((void *)this)) + 202, __noarg, __noarg);
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 203); return;
}

void sub_1423367c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867658;
    return;
}

uint64_t sub_1423367d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a878 : 0;
}

uint64_t sub_1423367f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a874 : 0;
}

uint64_t sub_142336810(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a870 : 0;
}

uint64_t sub_142336830(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a86c : 0;
}

uint64_t sub_142336850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a868 : 0;
}

uint64_t sub_142336870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a864 : 0;
}

struct class_1461b8870 *sub_142336890(void)
{
    struct class_1461b8870 *v1;

    v1 = (struct class_1461b8870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_1461b8870 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423368c0(uint64_t a1, struct class_1461b8870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b8870 *)(a2))->ctor(); return;
}

struct class_1461b8870 *class_1461b8870::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    this->f0xa0_64 = 0x3c23d70a00000000;
    this->f0xb0_64 = 0x3f80000000000000;
    this->f0xb8_32 = 256;
    this->vt = ((struct class_1461b8870_vtbl *)((void *)&g_1461b8870));
    this->f0x8_64 = (uint64_t)&g_1461b87f0;
    this->f0x10_64 = (uint64_t)&g_1461b8800;
    this->f0x18_64 = (uint64_t)&g_1461b8810;
    this->f0x20_64 = (uint64_t)&g_1461b8820;
    this->f0x28_64 = (uint64_t)&g_1461b8830;
    this->f0xa8_64 = (uint64_t)&g_1461b8970;
    return this;
}

uint64_t sub_142336960(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142336ac0(((struct class_1461bba20 *)(((char *)(a1)) - 168)), a2)));
}

void class_1461b8870__vf4_off168(struct s_142336970_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint64_t v1, v7, v10, v11;
    uint128_t v2, v3, v4, v5;
    uint32_t v6, v9;
    struct s_1411e2830_0 *v8;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[144];

    v1 = a1->f0x8_64;
    v2 = v_fadd32x4((uint128_t)v1, v_shuffle32x4(insert128(xmm0, as_u32((float)(int32_t)(uint32_t)(a1->f0x11_8 ^ 1)), 0, 32), 0x3f80000000000000, 0, 5, 6, 7));
    v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    v4 = insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v2)), 0, 32);
    v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v1) + *(float_u *)(((char *)((void *)a1)) - 8)), 0, 32);
    *(uint32_u *)local_c0 = 9;
    sub_143759160(((struct s_1414c0120_0 *)(local_d8)), v5);
    *(uint32_u *)&local_c0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b8)), ((struct s_1414c0120_0 *)(local_d8)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d8)));
    sub_143759160(((struct s_1414c0120_0 *)(local_d8)), v4);
    v6 = *(uint32_u *)&local_c0[4];
    *(uint32_u *)&local_c0[4] = v6 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_f8 + ((uint64_t)v6 << 4) + 64)), ((struct s_1414c0120_0 *)(local_d8)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d8)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d8))->ctor_2(0xc91373cb, ((uint64_t)(local_c0)));
    v7 = sub_14100b8b0(((void *)(*(uint64_u *)&local_d8[8])), ((void *)(__noarg)));
    local_c8 = v7;
    if (v7 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144dac8f0(a2, &local_c8, 1024);
        sub_1454f9210(a2);
    }
    *(ptr_u *)local_d8 = (void *)&g_1467165d0;
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d8[8]));
    if (v8 != NULL) {
        sub_1411e2830(v8);
    }
    v9 = *(uint32_u *)&local_c0[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_b8;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v10)));
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    return;
}

struct class_1461bba20 *sub_142336ac0(struct class_1461bba20 *a1, uint32_t a2)
{
    sub_142335ab0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}

uint64_t sub_142336af0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142336ac0(((struct class_1461bba20 *)(((char *)(a1)) - 40)), a2)));
}

uint64_t sub_142336b00(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142336ac0(((struct class_1461bba20 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_142336b10(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142336ac0(((struct class_1461bba20 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_142336b20(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142336ac0(((struct class_1461bba20 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_142336b30(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_142336ac0(((struct class_1461bba20 *)(((char *)(a1)) - 8)), a2)));
}

uint64_t sub_142336b40(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x32c18355) {
        local_4 = v1;
        v2 = sub_1422f9850(((void *)(a1)), &local_4);
    } else {
        v2 = a1 + 168;
    }
    return v2;
}

struct class_14659e650 *class_1461b8870__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468674a8));
}

int8_t class_1461b8870__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142336f30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b8870__vf4(uint64_t a1, void *a2)
{
    sub_142336f30(a2);
    return a2;
}

int32_t sub_142336be0(void)
{
    return 192;
}

void class_1461b8870::vf29(int32_t a2)
{
    uint128_t xmm0;
    float v1, v2, v3, v5, v6, v7, v8;
    uint128_t v4;
    uint64_t local_18;

    if (a2 == 0) {
        return;
    }
    v1 = this->f0xa0_f32;
    v2 = this->f0xb0_f32;
    v3 = f32_fma((float)a2, this->f0xa4_f32, v1);
    v4 = insert128(xmm0, as_u32(v3), 0, 32);
    v5 = this->f0xb4_f32 - (float)(int32_t)(uint32_t)(this->f0xb9_8 ^ 1);
    if (this->f0xb8_8 != 1) {
        if (v2 > v3 || v3 > v5) {
            v6 = as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v3 < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(v5, v3))));
            v7 = v1 - v6;
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)), f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
                this->f0xa0_f32 = v6;
                sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
                this->vt->vf31(this);
            }
            local_18 = (uint64_t)&g_1461be5a0;
            sub_144ec8b40();
            sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_18);
            return;
        }
    } else {
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v3), (uint128_t)as_u32(v2), v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v3 < v2), 0, 32), (uint128_t)as_u32(v5), v4));
    }
    v8 = v1 - as_f32((uint32_t)v4);
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)), f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8))) {
        this->f0xa0_32 = v4;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
        this->vt->vf31(this);
    }
    sub_142335fb0(((struct s_142332bb0_0 *)(this)), (uint32_t)a2, 0); return;
}

uint128_t class_1461b8870::vf30(float a2)
{
    float v1, v2, v3, v4, v5, v7, v8, v10, v11;
    uint128_t v6, v9;

    v2 = this->f0xa4_f32;
    v1 = this->f0xb0_f32;
    v3 = this->f0xb4_f32 - (float)(int32_t)(uint32_t)(this->f0xb9_8 ^ 1);
    v4 = v2 * 0.5f;
    v5 = f32_fma(a2, v3 - v1, v1);
    if (!(v4 + v1 > v5)) {
        if (v5 >= v3 - v4) {
            v6 = (uint128_t)as_u32(v3);
        } else {
            v7 = v1;
            for (;;) {
                v8 = v7 + v2;
                if (v5 > v8) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v9 = ~(uint128_t)(uint32_t)-(int32_t)(v5 - v7 < v4) & (uint128_t)as_u32(v2);
            v6 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v7), 0, 32);
        }
    } else {
        v6 = (uint128_t)as_u32(v1);
    }
    v10 = this->f0xa0_f32;
    v11 = v10 - as_f32((uint32_t)v6);
    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000))), v10)), f32_max_x86(as_f32((uint32_t)v6 ^ 0x80000000), as_f32((uint32_t)v6))) * 1e-12f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) {
        return v6;
    }
    this->f0xa0_32 = v6;
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
    return this->vt->vf31(this);
}

void class_1461b8870::vf31()
{
    float v1, v2, v3;
    uint8_t v4;

    v1 = this->f0xa0_f32;
    v2 = this->f0xb0_f32;
    v3 = this->f0xb4_f32 - (float)(int32_t)(uint32_t)(this->f0xb9_8 ^ 1);
    v4 = (f32_lessgreater(v2, v3) | f32_unordered(v2, v3)) & (this->f0xb8_8 ^ 1);
    this->f0xba_8 = !f32_lessgreater(v1, v2) & !f32_unordered(v1, v2) & v4;
    this->f0xbb_8 = !f32_lessgreater(v1, v3) & !f32_unordered(v1, v3) & v4;
    ((void (*)(FD_ANYARGS))sub_141a3f260)(this, ((char *)((void *)this)) + 186, __noarg, __noarg);
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 187); return;
}

void sub_142336f30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468674b8;
    return;
}

uint64_t sub_142336f40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a860 : 0;
}

uint64_t sub_142336f60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a85c : 0;
}

uint64_t sub_142336f80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a858 : 0;
}

uint64_t sub_142336fa0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a854 : 0;
}

uint64_t sub_142336fc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a850 : 0;
}

uint64_t sub_142336fe0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a84c : 0;
}

struct class_1461b86f0 *sub_142337000(void)
{
    struct class_1461b86f0 *v1;

    v1 = (struct class_1461b86f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_1461b86f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142337030(uint64_t a1, struct class_1461b86f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b86f0 *)(a2))->ctor(); return;
}

struct class_1461b86f0 *class_1461b86f0::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    this->f0xa0_64 = 0x100000000;
    this->f0xb0_64 = 0x7fffffff80000000;
    this->f0xb8_32 = 256;
    this->vt = ((struct class_1461b86f0_vtbl *)((void *)&g_1461b86f0));
    this->f0x8_64 = (uint64_t)&g_1461b87f0;
    this->f0x10_64 = (uint64_t)&g_1461b8800;
    this->f0x18_64 = (uint64_t)&g_1461b8810;
    this->f0x20_64 = (uint64_t)&g_1461b8820;
    this->f0x28_64 = (uint64_t)&g_1461b8830;
    this->f0xa8_64 = (uint64_t)&g_1461b8840;
    return this;
}

void class_1461b86f0__vf4_off168(struct s_1423370e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v9;
    uint64_t v3, v7, v10, v11;
    struct s_1411e2830_0 *v8;
    uint8_t local_f8[40];
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    v1 = *(uint32_u *)(((char *)((void *)a1)) - 8);
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    v4 = a1->f0x11_8;
    *(uint32_u *)local_b8 = 9;
    v5 = v3 + -((v4 ^ 1) + v2) + 1;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_d0)), v1 - v2 + 1);
    *(uint32_u *)&local_b8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_b0)), ((struct s_1414c0120_0 *)(local_d0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
    sub_1414c0120(((struct s_1414c0120_0 *)(local_d0)), v5);
    v6 = *(uint32_u *)&local_b8[4];
    *(uint32_u *)&local_b8[4] = v6 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_f8 + ((uint64_t)v6 << 4) + 72)), ((struct s_1414c0120_0 *)(local_d0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_d0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d0))->ctor_2(0xc91373cb, ((uint64_t)(local_b8)));
    v7 = sub_14100b8b0(((void *)(*(uint64_u *)&local_d0[8])), ((void *)(__noarg)));
    local_c0 = v7;
    if (v7 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144dac8f0(a2, &local_c0, 1024);
        sub_1454f9210(a2);
    }
    *(ptr_u *)local_d0 = (void *)&g_1467165d0;
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_d0[8]));
    if (v8 != NULL) {
        sub_1411e2830(v8);
    }
    v9 = *(uint32_u *)&local_b8[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_b0;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v10)));
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    return;
}

struct class_14659e650 *class_1461b86f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146867308));
}

int8_t class_1461b86f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142337500)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b86f0__vf4(uint64_t a1, void *a2)
{
    sub_142337500(a2);
    return a2;
}

void class_1461b86f0::vf29(uint64_t a2)
{
    uint32_t v1, v7;
    int32_t v2, v3, v4, v6;
    bool v5;
    uint64_t local_18;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = this->f0xa0_32;
    v2 = this->f0xb0_32;
    v3 = this->f0xb4_32 - ((uint32_t)this->f0xb9_8 ^ 1);
    v4 = this->f0xa4_32 * (uint32_t)a2 + v1;
    if (this->f0xb8_8 != 1) {
        v5 = v4 < v2;
        if (v5 || v4 > v3) {
            v6 = v5 ? v2 : (v4 < v3 ? v4 : v3);
            if (v1 != (uint32_t)v6) {
                this->f0xa0_32 = v6;
                sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
                this->vt->vf31(this);
            }
            local_18 = (uint64_t)&g_1461be5a0;
            sub_144ec8b40();
            sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_18);
            return;
        }
        v7 = v4;
    } else {
        v7 = v4 > v3 ? v2 : (v4 < v2 ? v3 : v4);
    }
    if (v1 != v7) {
        this->f0xa0_32 = v7;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
        this->vt->vf31(this);
        a2 = (uint32_t)a2;
    }
    sub_142335fb0(((struct s_142332bb0_0 *)(this)), a2, 0); return;
}

uint128_t class_1461b86f0::vf30(float a2)
{
    uint128_t xmm0;
    int32_t v1, v3, v9, v12;
    uint32_t v2, v4, v7, v8, v10;
    float v5;
    uint128_t v6;
    bool v11;

    v1 = this->f0xb0_32;
    v2 = this->f0xa4_32;
    v3 = this->f0xb4_32 - ((uint32_t)this->f0xb9_8 ^ 1);
    v4 = v2 / 2;
    v5 = (float)(int32_t)(v3 - v1) * a2;
    v6 = insert128(xmm0, as_u32(v5), 0, 32);
    v7 = f32_to_i32_trunc(v5);
    if (v4 <= v7) {
        v8 = v7 + v1;
        if (v8 >= (int32_t)(v3 - v4)) {
            v9 = v3;
        } else {
            v10 = v2 + v1;
            v11 = v8 > v10;
            v12 = (((v11 ? v8 : v10) - v10 - (uint32_t)v11) / (v2 + (uint32_t)(v2 == 0)) + v11) * v2 + v1;
            v9 = ((int32_t)(v8 - v12) >= v4 ? v2 : 0) + v12;
        }
    } else {
        v9 = v1;
    }
    if (__builtin_expect(!!(this->f0xa0_32 != v9), 0)) {
        this->f0xa0_32 = v9;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
        return this->vt->vf31(this);
    }
    return v6;
}

void class_1461b86f0::vf31()
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = this->f0xa0_32;
    v2 = this->f0xb0_32;
    v3 = this->f0xb4_32 - ((uint32_t)this->f0xb9_8 ^ 1);
    v4 = (v2 != v3) & (this->f0xb8_8 ^ 1);
    this->f0xbb_8 = (v1 == v3) & v4;
    this->f0xba_8 = (v1 == v2) & v4;
    ((void (*)(FD_ANYARGS))sub_141a3f260)(this, ((char *)((void *)this)) + 186, (uint8_t)v3, __noarg);
    sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 187); return;
}

void sub_142337500(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867318;
    return;
}
