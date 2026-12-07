#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c6350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed810.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb4020.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_1421273f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145a56280.h"

uint64_t class_146690cd0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea2b0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7bd8 + 104));
        *(uint64_u *)&g_149fea2b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690cd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7bd8));
}

struct class_146690ca0 *sub_1448c63b0(void)
{
    struct class_146690ca0 *v1;

    v1 = (struct class_146690ca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146690ca0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_146690ca0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea298;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7bb0 + 104));
        *(uint64_u *)&g_149fea298 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_146690c70 *sub_1448c6430(void)
{
    struct class_146690c70 *v1;

    v1 = (struct class_146690c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_146690c70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c6460(uint64_t a1, struct class_146690c70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690c70 *)(a2))->ctor(); return;
}

struct class_146690c70 *class_146690c70::ctor()
{
    uint64_t v1, v2;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690c70_vtbl *)((void *)&g_146690c70));
    ((struct class_14671ca00 *)((struct class_14671ca00 *)((uint64_t)this + 56)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x60_64 = 0xbf8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x68_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x6c_64 = 0;
    }
    return this;
}

struct class_146690c70 *class_146690c70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146690c70_vtbl *)((void *)&g_146690c70));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_146690c70__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea280;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7b70 + 104));
        *(uint64_u *)&g_149fea280 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146690c70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7b70));
}

uint64_t class_146690c70__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea288;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dd7b70 + 104));
        *(uint64_u *)&g_149fea288 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146690c70__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea290;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dd7b70 + 104));
        *(uint64_u *)&g_149fea290 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
