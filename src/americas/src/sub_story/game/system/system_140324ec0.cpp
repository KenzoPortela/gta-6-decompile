#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"

int32_t class_146622f10::vf11()
{
    return sub_140324ed0(((struct s_140324ed0_0 *)(((char *)((void *)this)) + 56)));
}

int32_t sub_140324ed0(struct s_140324ed0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return sub_1451e7ff0(((struct s_1404dfad0_0 *)(((char *)((void *)a1)) + 16)));
    }
    if (v1 == 2) {
        return sub_144fc59d0(a1);
    }
    return v1;
}
