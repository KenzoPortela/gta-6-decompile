#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427d5a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/network/DoesNotExist.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f1cc0 *sub_1427d5a30(void)
{
    struct class_1462f1cc0 *v1;

    v1 = (struct class_1462f1cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1462f1cc0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427d5a60(uint64_t a1, struct class_1462f1cc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1cc0 *)(a2))->ctor(); return;
}

struct class_1462f1cc0 *class_1462f1cc0::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f1cc0_vtbl *)((void *)&g_1462f1cc0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

struct class_1462f1cc0 *class_1462f1cc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462f1cc0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d5ba0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f1cc0__vf2(uint64_t a1, void *a2)
{
    sub_1427d5ba0(a2);
    return a2;
}

uint64_t class_1462f1cc0::vf8()
{
    uint16_t v1;
    uint64_t v2;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
    }
    v2 = 0;
    do {
        if (*(uint32_u *)(this->f0x20_64 + (v2 << 2)) != 4) goto continue_b6;
        if (*(uint8_t *)&g_1478ada18 != 0) goto continue_b6;
        if ((uint8_t)sub_143dc8d70(255) == 0) {
            sub_14220ef00();
            *(uint8_t *)&g_1478ada18 = 1;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v1 != v2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

struct class_14659e650 *class_1462f1cc0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14691a3a8));
}

void sub_1427d5ba0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a3b8;
    return;
}

void class_1462f1cc0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462f1cc0_vtbl *)((void *)&g_1462f1cc0));
    this->f0x28_16 = 0;
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}
