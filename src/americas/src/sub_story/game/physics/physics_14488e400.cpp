#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488e400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14488e400(struct s_14488e400_0 *a1)
{
    uint128_t xmm0;

    ((struct class_146687200 *)((struct class_146687200 *)a1))->vf32();
    *(uint128_u *)(((char *)((void *)a1)) + 512) = v_eq32x4(xmm0, xmm0);
    a1->f0x210_64 = 0xffffffff;
    a1->f0x1f4_32 = 0;
    a1->f0x220_8 = (uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(a1->f0x48_64)));
    return;
}
