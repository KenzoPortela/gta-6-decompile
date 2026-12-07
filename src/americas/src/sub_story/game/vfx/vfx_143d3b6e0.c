#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1402ecc90.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97f90.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0800.h"

void sub_143d3b6e0(struct s_143d3b6e0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143d3b6e0_32 *v1;
    struct s_1454d0800_1 *v2;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
    v2 = (struct s_1454d0800_1 *)sub_140450610(a2);
    a1->f0x58_64 = (uint64_t)v2;
    sub_1454d0800((void *)a1 + 16, v2);
    a1->f0x64_32 = a3;
    a1->f0x64_32 = sub_1402ecc90(v1->f0x60_64, a3) == 0 ? a2 : a3;
    a1->f0x60_8 = 0;
    return;
}
