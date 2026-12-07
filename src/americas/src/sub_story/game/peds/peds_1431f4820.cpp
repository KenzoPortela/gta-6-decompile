#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f4820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/task/ai_140c3e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1463d5f30::vf2(struct s_140004ce0_1 *a2)
{
    struct s_14004cf50_2 *v1;
    void *v2;
    uint8_t local_21;

    v1 = (struct s_14004cf50_2 *)sub_144e6ea00(((struct s_14004dc20_0 *)(this->f0x8_64)), 0);
    v2 = ((char *)((void *)this)) + 40;
    if (this->f0x3c_32 != 1) {
        sub_14004cf50(((struct class_146400d50 *)(v2)), 0x1a6e429f, v1);
    }
    local_21 = 0;
    sub_1404b8f10(((struct class_146400d50 *)(v2)), ((uint64_t)(&local_21)));
    if (this->f0x54_32 != 1) {
        sub_140c3e0b0(((struct class_146400d50 *)(((char *)((void *)this)) + 64)), 0xfe3a5d0a, v1);
    }
    return ((struct class_1463d5f00 *)((struct class_1463d5f00 *)this))->vf2(a2);
}

int32_t class_1463d5f30::vf4()
{
    ((struct class_1463d5f00 *)((struct class_1463d5f00 *)this))->vf4();
    return 0;
}

int8_t class_1463d5f00::vf4()
{
    float v1;

    v1 = this->f0x20_f32;
    if (v1 > 0.0f) {
        this->f0x20_f32 = v1 - *(float_u *)&g_14abbef4c;
    }
    return v1 > 0.0f;
}

int8_t class_1463d5f00::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t local_1c;

    if (a2 != NULL) {
        VCALL(a2, 2)(a2, &local_1c);
        if (local_1c == 0x21ef5360) {
            this->f0x20_32 = a2->f0x8_32;
            return 1;
        }
    }
    return 0;
}
