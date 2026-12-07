#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b1f70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"

void *class_1462e6ef0::vf50(void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 256), *(uint128_u *)(((char *)((void *)this)) + 240)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return a2;
}
