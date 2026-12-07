#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/peds/peds_144fddee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1451cc1f0_0 *sub_1451cc1f0(struct s_1451cc1f0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 16);
    if (__builtin_expect(!!(v2 == (uint64_t)class_1463fa3a0__vf2), 0)) {
        return class_1463fa3a0__vf2();
    }
    return ((fn_t)v2)(v1, *(uint64_u *)a1->f0x8_64, *(uint64_u *)a1->f0x10_64);
}

int8_t class_1463fa3a0__vf2(void)
{
    struct s_1451cc230_34 *v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1290_8 = v1->f0x1290_8 & 0xfb;
    if (__builtin_expect(!!(v1->f0x978_32 - 1 < 2), 0)) {
        sub_144e55390(0, 0);
    }
    return 1;
}
