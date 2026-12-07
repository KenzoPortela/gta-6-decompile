#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14233f890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14233b5a0.h"
#include "americas/src/sub_story/game/scene/scene_14233f620.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/network/network_1423c2ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/frontend/frontend_145870e60.h"

int8_t class_1461bdd00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233f930)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b6a70__vf3(((uint64_t)((struct class_1461b6a70 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bdd00__vf4(uint64_t a1, void *a2)
{
    sub_14233f930(a2);
    return a2;
}

uint64_t class_1461bdd00::vf19()
{
    void *v1;
    struct s_1423c2b90_0 *v2;

    sub_144ec8b40();
    v1 = (void *)sub_14583e680();
    sub_1423c2ce0(v1, this->f0x58_32, this->f0x5c_32);
    sub_144ec8b40();
    v2 = (struct s_1423c2b90_0 *)sub_14583e680();
    return ((uint64_t)(sub_1423c2b90(v2)).reg[0]);
}

void sub_14233f930(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865328;
    return;
}

struct class_1461bdc10 *sub_14233f940(void)
{
    struct class_1461bdc10 *v1;

    v1 = (struct class_1461bdc10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1461bdc10 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233f970(uint64_t a1, struct class_1461bdc10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bdc10 *)(a2))->ctor(); return;
}

struct class_1461bdc10 *class_1461bdc10::ctor()
{
    this->f0x50_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->ctor();
    this->vt = ((struct class_1461bdc10_vtbl *)((void *)&g_1461bdc10));
    this->f0x8_64 = (uint64_t)&g_1461bdcb0;
    this->f0x10_64 = (uint64_t)&g_1461bdcc0;
    this->f0x18_64 = (uint64_t)&g_1461bdcd0;
    this->f0x20_64 = (uint64_t)&g_1461bdce0;
    this->f0x28_64 = (uint64_t)&g_1461bdcf0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_16 = this->f0x68_16 | 0x7ff;
    this->f0x6a_8 = (this->f0x6a_8 & 0xe0) | 0xf;
    this->f0x6c_64 = 0xffffffffffffffff;
    return this;
}

struct class_1461b6a70 *sub_14233fa10(void *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = ((struct class_1461b6a70 *)(((char *)(a1)) - 40));
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}

struct class_1461b6a70 *sub_14233fa50(void *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = ((struct class_1461b6a70 *)(((char *)(a1)) - 32));
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}

struct class_1461b6a70 *sub_14233fa90(void *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = ((struct class_1461b6a70 *)(((char *)(a1)) - 24));
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}

struct class_1461b6a70 *sub_14233fad0(void *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = ((struct class_1461b6a70 *)(((char *)(a1)) - 16));
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}

struct class_1461b6a70 *sub_14233fb10(void *a1, uint32_t a2)
{
    struct class_1461b6a70 *v1;

    v1 = ((struct class_1461b6a70 *)(((char *)(a1)) - 8));
    ((struct class_1461b6a70 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    return v1;
}

struct class_1461bdc10 *class_1461bdc10::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_14659e650 *class_1461bdc10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468652a0));
}

int8_t class_1461bdc10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233fe00)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461bdd00__vf3(((uint64_t)((struct class_1461bdd00 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bdc10__vf4(uint64_t a1, void *a2)
{
    sub_14233fe00(a2);
    return a2;
}

void *class_1461bdc10::vf5(void *a2)
{
    class_1461bdd00__vf4(((uint64_t)((struct class_1461bdd00 *)__noarg)), a2);
    return a2;
}

uint64_t class_1461bdc10::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_1c;

    a2->vt->vf1(a2, &local_1c);
    if (local_1c == this->f0x60_32) {
        sub_14233fdd0(this);
    }
    return ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->vf8(a2);
}

uint64_t class_1461bdc10::vf13()
{
    uint64_t v1, v5, v6;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v4, v7, v8;
    uint64_t local_50;
    uint8_t local_48[20];

    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0xffffffff00000000;
    *(uint32_u *)&local_48[16] = 0;
    v1 = sub_14132ad80(((struct s_14132ad80_0 *)(local_48)), this->f0x58_32);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_48));
    if (v2 == NULL) {
        return v1;
    }
    v3 = this->f0x5c_32;
    v4 = (uint32_t)sub_1451fcdb0(v2);
    if (v4 != 0) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v2, v7);
            if (v8 < v3) {
                v5 = v7 + 1;
            } else {
                if (v8 <= v3) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_50)), v2, *(uint32_u *)&local_48[12], v7);
                    v1 = local_50;
                    this->f0x6c_64 = v1;
                    return v1;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_50 = 0xffffffffffffffff;
    v1 = local_50;
    this->f0x6c_64 = v1;
    return v1;
}

struct s_140318010_0 *class_1461bdc10::vf14()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_14233fdd0(this);
    this->f0x6c_64 = 0xffffffffffffffff;
    return v1;
}

void class_1461bdc10::vf19()
{
    sub_14233fd50(this); return;
}

void sub_14233fd50(struct class_1461bdc10 *a1)
{
    uint8_t local_3b8[780];
    uint8_t local_3e[46];

    sub_14233fdd0(a1);
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 108)), ((struct s_140196350_32 *)(local_3b8)));
    if (*(uint32_u *)local_3b8 - 1 <= 0xfffffffc) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
        *(uint32_u *)&local_3b8[776] = 1;
        *(uint16_u *)&local_3b8[628] = 0;
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), a1->f0x6c_64, ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 100)), ((uint64_t)(local_3b8)));
        sub_144de1380(local_3e);
    }
    return;
}

struct s_1409519a0_0 *sub_14233fdd0(struct class_1461bdc10 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 100)));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
}

void sub_14233fe00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468652b0;
    return;
}
