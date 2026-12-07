#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322ce70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/audio/audio_14322cd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1463da1c0 *class_1463da1c0::deleting_dtor(uint32_t a2)
{
    sub_14322cf50(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1463da1c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xbaec3024) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x44e21c90);
    }
    return v1;
}

void *class_1463da1c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbaec3024;
    return a2;
}

uint128_t class_1463da860::vf4(struct class_1463dacd0 *a2)
{
    this->f0x30_32 = this->f0x30_32 + 1;
    this->f0x34_8 = 1;
    return sub_14322cf30(this, a2);
}

int8_t sub_14322cee0(struct s_14322cee0_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v1 - 1;
        a1->f0x30_32 = v3;
        v2 = v1 != 1;
    }
    a1->f0x34_8 = v2;
    return v2;
}

void class_1463da860::vf7()
{
    this->f0x115_8 = 0;
    return;
}

uint128_t class_1463da860::vf9(struct class_1463dacd0 *a2)
{
    return sub_143217820(((struct s_143217820_0 *)(this)), a2);
}

int32_t sub_14322cf20(struct s_14322cf20_0 *a1, struct s_14322cf20_1 *a2)
{
    uint32_t v1;

    a1->f0x28_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    a1->f0x2c_32 = v1;
    return v1;
}

uint128_t sub_14322cf30(struct class_1463da860 *a1, struct s_143217820_1 *a2)
{
    uint128_t v1;

    v1 = sub_143217820(((struct s_143217820_0 *)(a1)), a2);
    a1->f0x114_8 = 1;
    return v1;
}

void sub_14322cf50(struct class_1463da1c0 *a1)
{
    struct s_1452e2b10_0 *v1;

    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 56)), 0);
    v1 = (struct s_1452e2b10_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x38_16);
    }
    a1->f0x40_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)a1))->dtor(); return;
}
