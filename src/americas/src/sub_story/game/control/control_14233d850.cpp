#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233d850.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_1409315c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_14108aa80.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_14233d780.h"

int8_t class_1461b6b10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233d9a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6b10__vf4(uint64_t a1, void *a2)
{
    sub_14233d9a0(a2);
    return a2;
}

uint64_t class_1461b6b10::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6;
    uint32_t v3;
    struct class_146196d80 *v7;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    sub_14108abd0(local_6c);
    v1 = a2->vt->vf0(a2, local_6c);
    if ((uint8_t)v1 != 0) {
        v1 = ((uint64_t)(sub_1401ec9a0(this)));
        v2 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v3 = this->f0x54_32;
        v4 = this->f0x64_32;
        local_68 = *(uint128_t *)(((char *)((void *)this)) + 96);
        local_58 = v2;
        v5 = sub_14233d980(&local_58, &local_68);
        v6 = sub_14233d990(v3, v4);
        v7 = (struct class_146196d80 *)a2->f0x8_64;
        v7->vt = ((struct class_146196d80_vtbl *)((void *)*(uint64_u *)v1));
        ((struct class_1465468e0 *)((struct class_1465468e0 *)v7))->vf3(v6);
        ((struct class_146196d80 *)(v7))->vf7(v5);
    }
    return v1;
}

float sub_14233d980(void *a1, void *a2)
{
    return *(float_u *)a2 - *(float_u *)a1;
}

float sub_14233d990(float a1, float a2)
{
    return a2 - a1;
}

void sub_14233d9a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865cd0;
    return;
}
