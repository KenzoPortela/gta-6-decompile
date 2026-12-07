#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233afc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/control/control_142335800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461b74b0 *sub_14233afc0(void)
{
    struct class_1461b74b0 *v1;

    v1 = (struct class_1461b74b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1461b74b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233aff0(uint64_t a1, struct class_1461b74b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b74b0 *)(a2))->ctor(); return;
}

struct class_1461b74b0 *class_1461b74b0::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    this->f0xa0_64 = 0x3f80000000000000;
    this->vt = ((struct class_1461b74b0_vtbl *)((void *)&g_1461b74b0));
    this->f0x8_64 = (uint64_t)&g_1461b7460;
    this->f0x10_64 = (uint64_t)&g_1461b7470;
    this->f0x18_64 = (uint64_t)&g_1461b7480;
    this->f0x20_64 = (uint64_t)&g_1461b7490;
    this->f0x28_64 = (uint64_t)&g_1461b74a0;
    return this;
}

uint64_t sub_14233b070(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233b080(((struct class_1461bba20 *)(((char *)(a1)) - 40)), a2)));
}

struct class_1461bba20 *sub_14233b080(struct class_1461bba20 *a1, uint32_t a2)
{
    sub_142335ab0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168);
    }
    return a1;
}

uint64_t sub_14233b0b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233b080(((struct class_1461bba20 *)(((char *)(a1)) - 32)), a2)));
}

uint64_t sub_14233b0c0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233b080(((struct class_1461bba20 *)(((char *)(a1)) - 24)), a2)));
}

uint64_t sub_14233b0d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233b080(((struct class_1461bba20 *)(((char *)(a1)) - 16)), a2)));
}

uint64_t sub_14233b0e0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_14233b080(((struct class_1461bba20 *)(((char *)(a1)) - 8)), a2)));
}

struct class_14659e650 *class_1461b74b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468662d8));
}

int8_t class_1461b74b0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233b290)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b74b0__vf4(uint64_t a1, void *a2)
{
    sub_14233b290(a2);
    return a2;
}

void class_1461b74b0::vf29(int32_t a2)
{
    float v1, v2, v3, v4, v5;
    uint32_t v6;
    uint8_t local_38[12];

    if (a2 != 0) {
        v2 = (float)a2;
        v1 = this->f0xa4_f32;
        v3 = this->f0xa0_f32;
        v4 = v1 * v2;
        v5 = v3 + v4;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)), f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) * 1e-12f >= f32_max_x86(v4, f32_fma(-v1, v2, -0.0f)))) {
            this->f0xa0_f32 = v5;
            sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
            this->vt->vf31(this);
            v6 = this->f0xa0_32;
            ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)local_38))->ctor();
            *(ptr_u *)local_38 = (void *)&g_1461cdb70;
            *(uint32_u *)&local_38[8] = v6;
            sub_142335fb0(((struct s_142332bb0_0 *)(this)), (uint32_t)a2, ((struct class_1461ca4e0 *)(local_38)));
        }
    }
    return;
}

struct class_1461cdb70 *class_1461cdb70::vf5()
{
    struct class_1461cdb70 *v1;

    v1 = (struct class_1461cdb70 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdb70_vtbl *)((void *)&g_1461cdb70));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}

struct class_14659e650 *class_1461cdb70__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468858d8));
}

void sub_14233b290(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468662e8;
    return;
}

uint64_t sub_14233b2a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7fc : 0;
}

uint64_t sub_14233b2c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a7f8 : 0;
}

struct class_1461b7360 *sub_14233b2e0(void)
{
    struct class_1461b7360 *v1;

    v1 = (struct class_1461b7360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_1461b7360 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233b310(uint64_t a1, struct class_1461b7360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b7360 *)(a2))->ctor(); return;
}

struct class_1461b7360 *class_1461b7360::ctor()
{
    ((struct class_1461b7160 *)((struct class_1461b7160 *)this))->ctor();
    this->f0xa0_64 = 0x100000000;
    this->vt = ((struct class_1461b7360_vtbl *)((void *)&g_1461b7360));
    this->f0x8_64 = (uint64_t)&g_1461b7460;
    this->f0x10_64 = (uint64_t)&g_1461b7470;
    this->f0x18_64 = (uint64_t)&g_1461b7480;
    this->f0x20_64 = (uint64_t)&g_1461b7490;
    this->f0x28_64 = (uint64_t)&g_1461b74a0;
    return this;
}
