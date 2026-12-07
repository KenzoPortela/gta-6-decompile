#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/camera/camera_140138e80.h"

uint64_t sub_140138e50(void *a1, struct class_146677800 *a2, uint32_t a3)
{
    return ((struct class_146677800 *)(a2))->vf23(a3, *(uint32_u *)a1);
}

uint64_t class_146677800::vf23(int32_t a2, uint128_t a3)
{
    return ((struct class_14668baa0 *)((struct class_14668baa0 *)this))->vf23((uint32_t)a2, ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32));
}
