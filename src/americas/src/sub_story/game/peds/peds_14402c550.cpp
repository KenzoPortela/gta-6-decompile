#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_14402c520.h"

int8_t class_146598670__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14402c650)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146598670__vf2(uint64_t a1, void *a2)
{
    sub_14402c650(a2);
    return a2;
}

float class_146598670::vf8()
{
    float v1, v5;
    uint32_t v2, v3;
    uint64_t v4;

    this->f0x20_32 = 0;
    v1 = this->f0x28_f32 * 1000.0f;
    this->f0x24_f32 = v1;
    v2 = this->f0x2c_32;
    if (v2 == 0) {
        v3 = as_u32(v1);
    } else {
        v4 = sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), v2);
        if (v4 == 0) {
            v3 = as_u32(v1);
        } else {
            v5 = *(float_u *)v4 * 1000.0f;
            this->f0x24_f32 = v5;
            v3 = as_u32(v5);
        }
    }
    return as_f32(v3);
}

float class_146598670::vf9(float a2)
{
    float v1;

    v1 = a2 + this->f0x20_f32;
    this->f0x20_f32 = v1;
    return v1;
}

void *sub_14402c620(uint64_t a1, void *a2)
{
    sub_14402c640(a2);
    return a2;
}

void sub_14402c640(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c707b0;
    return;
}

void sub_14402c650(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c71418;
    return;
}

int8_t sub_14402c660(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_14402c640(&local_14);
    return local_14 == *(uint32_u *)a2;
}
