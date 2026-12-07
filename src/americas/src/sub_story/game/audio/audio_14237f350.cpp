#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14237f350.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0ca0.h"
#include "americas/src/sub_story/game/audio/audio_14225ba30.h"
#include "americas/src/sub_story/game/audio/audio_14225c8c0.h"
#include "americas/src/sub_story/game/audio/audio_14225ccb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_14587b200.h"
#include "americas/src/sub_story/game/network/network_14587b240.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4fa0.h"

uint64_t sub_14237f350(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887194 : 0;
}

uint64_t sub_14237f370(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887190 : 0;
}

uint64_t sub_14237f390(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688718c : 0;
}

uint64_t sub_14237f3b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887188 : 0;
}

uint64_t sub_14237f3d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887184 : 0;
}

uint64_t sub_14237f3f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887180 : 0;
}

uint64_t sub_14237f410(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688717c : 0;
}

uint64_t sub_14237f430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887178 : 0;
}

struct class_1461c9710 *sub_14237f450(void)
{
    struct class_1461c9710 *v1;

    v1 = (struct class_1461c9710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (v1 != NULL) {
        ((struct class_1461c9710 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237f480(uint64_t a1, struct class_1461c9710 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9710 *)(a2))->ctor(); return;
}

uint64_t sub_14237f490(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887174 : 0;
}

uint64_t sub_14237f4b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887170 : 0;
}

uint64_t sub_14237f4d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688716c : 0;
}

uint64_t sub_14237f4f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887168 : 0;
}

uint64_t sub_14237f510(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887164 : 0;
}

uint64_t sub_14237f530(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887160 : 0;
}

uint64_t sub_14237f550(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688715c : 0;
}

uint64_t sub_14237f570(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887158 : 0;
}

uint64_t sub_14237f590(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887154 : 0;
}

uint64_t sub_14237f5b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887150 : 0;
}

uint64_t sub_14237f5d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688714c : 0;
}

uint64_t sub_14237f5f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887148 : 0;
}

struct class_1461c9710 *class_1461c9710::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(7);
    this->vt = ((struct class_1461c9710_vtbl *)((void *)&g_1461c9710));
    this->f0x10_64 = (uint64_t)&g_1461c97c8;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 120)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 136)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 152)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 168)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 184)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 200)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 216)))->ctor_2();
    ((struct class_1461c9550 *)((struct class_1461c9550 *)((uint64_t)this + 232)))->ctor_2();
    return this;
}

struct class_1461c9650 *sub_14237f6b0(void)
{
    struct class_1461c9650 *v1;

    v1 = (struct class_1461c9650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461c9650 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237f6e0(uint64_t a1, struct class_1461c9650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9650 *)(a2))->ctor(); return;
}

struct class_1461c9650 *class_1461c9650::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(6);
    this->vt = ((struct class_1461c9650_vtbl *)((void *)&g_1461c9650));
    this->f0x10_64 = (uint64_t)&g_1461c9638;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    return this;
}

uint64_t sub_14237f730(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887144 : 0;
}

uint64_t sub_14237f750(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887140 : 0;
}

uint64_t sub_14237f770(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688713c : 0;
}

struct class_1461c9580 *sub_14237f790(void)
{
    struct class_1461c9580 *v1;

    v1 = (struct class_1461c9580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1461c9580 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237f7c0(uint64_t a1, struct class_1461c9580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c9580 *)(a2))->ctor(); return;
}

struct class_1461c9580 *class_1461c9580::ctor()
{
    ((struct class_1463a7d40 *)((struct class_1463a7d40 *)this))->ctor_2(3);
    this->vt = ((struct class_1461c9580_vtbl *)((void *)&g_1461c9580));
    this->f0x10_64 = (uint64_t)&g_1461c9638;
    this->f0x58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 105) = 0;
    return this;
}

uint64_t sub_14237f820(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887138 : 0;
}

uint64_t sub_14237f840(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887134 : 0;
}

uint64_t sub_14237f860(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887130 : 0;
}

uint64_t sub_14237f880(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688712c : 0;
}

uint64_t sub_14237f8a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887128 : 0;
}

uint64_t sub_14237f8c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887124 : 0;
}

struct class_1463a7d40 *sub_14237f8e0(void)
{
    struct class_1463a7d40 *v1;

    v1 = (struct class_1463a7d40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463a7d40 *)(v1))->ctor();
    }
    return v1;
}

void sub_14237f910(uint64_t a1, struct class_1463a7d40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a7d40 *)(a2))->ctor(); return;
}

struct class_1463a7d40 *class_1463a7d40::ctor()
{
    struct class_1463a7d40 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1463a7d40_vtbl *)((void *)&g_1463a7d40));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x3c_64 = 0;
    self->f0x52_8 = 0;
    return self;
}

struct class_14659e650 *sub_14237f980(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146883018));
}

struct s_14587b200_0 *sub_14237f990(void)
{
    struct s_14587b200_0 *v1;

    v1 = (struct s_14587b200_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b200(v1);
    }
    return v1;
}

void sub_14237f9c0(uint64_t a1, struct s_14587b200_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14587b200(a2); return;
    }
    return;
}

void sub_14237f9d0(uint64_t a1, void *a2)
{
    sub_144fefc30(((char *)(a2)) + 48);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)(a2)) + 24))); return;
}

uint64_t sub_14237fa00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887110 : 0;
}

struct class_1461c9550 *sub_14237fa20(void)
{
    struct class_1461c9550 *v1;

    v1 = (struct class_1461c9550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1461c9550 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14237fa50(uint64_t a1, struct class_1461c9550 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c9550 *)(a2))->ctor_2(); return;
    }
    return;
}

uint64_t sub_14237fa60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887104 : 0;
}

uint64_t sub_14237fa80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146887100 : 0;
}

uint64_t sub_14237faa0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468870fc : 0;
}

struct class_14659e650 *sub_14237fac0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146882e50));
}

struct s_141cc0ca0_0 *sub_14237fad0(void)
{
    struct s_141cc0ca0_0 *v1;

    v1 = (struct s_141cc0ca0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4416, 8);
    if (v1 != NULL) {
        sub_141cc0ca0(v1);
    }
    return v1;
}

void sub_14237fb00(uint64_t a1, struct s_141cc0ca0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141cc0ca0(a2); return;
}

uint64_t sub_14237fb10(uint64_t a1, void *a2)
{
    return sub_14225ba30(a2);
}

uint64_t sub_14237fb20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468870f8 : 0;
}

uint64_t sub_14237fb40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468870ec : 0;
}

uint64_t sub_14237fb60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468870e8 : 0;
}

uint64_t sub_14237fb80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468870d8 : 0;
}
