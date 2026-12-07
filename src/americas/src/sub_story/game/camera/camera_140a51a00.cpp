#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a51a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

int32_t sub_140a51a00(struct s_140a51a00_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    struct s_140a51a00_32 *v3;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x2c_32 = v2;
    a1->f0x28_32 = 0;
    v5 = ((struct class_146506700 *)((struct class_146506700 *)a1))->vf3(a2, a3);
    if (a1->f0x28_32 == 2) {
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x28_32 = (uint8_t)v5;
        v6 = v5;
    }
    return v6;
}
