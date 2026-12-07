#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a88e0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void *class_14662a940::vf39(void *a2)
{
    uint128_t v1, v3;
    void *v2;

    v1 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(((char *)((void *)this)) + 992), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v2 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32);
    v3 = *(uint128_t *)(((char *)(v2)) + 48);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + 64), v3), v_fmuladd32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v3);
    return a2;
}
