#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145256990.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"

int8_t class_1463247f0::vf13(void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 32);
    *(uint128_t *)a3 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a2, v1), v2 ^ u128(0x8000000080000000, 0x8000000080000000)), v2), v1);
    return 1;
}
