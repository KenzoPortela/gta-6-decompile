#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"
#include "americas/src/sub_story/game/camera/camera_140573170.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"

uint128_t sub_145158630(void *a1, int32_t a2, void *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    v1 = a1 + (int64_t)a2 * 336;
    if (__builtin_expect(!!(*(uint8_t *)(v1 + 44) != 1), 0)) {
        return 0;
    }
    v2 = v1 + 16;
    v3 = *(ptr_u *)v2;
    if (a3 != NULL) {
        return VTCALL(v3, 4)(v2, a3, a3);
    }
    v4 = *(uint64_u *)(v3 + 56);
    if (v4 == (uint64_t)class_14653f680__vf7) {
        return ((float (*)(FD_ANYARGS))class_14653f680__vf7)((struct class_14653f680 *)v2, 144);
    }
    if (v4 == (uint64_t)class_14653f5f0__vf7) {
        return ((float (*)(FD_ANYARGS))class_14653f5f0__vf7)((struct class_14653f5f0 *)v2, 112);
    }
    return ((fn_t)v4)(v2, class_14653f5f0__vf7, a3);
}

float class_14653f680__vf7(struct class_14653f680 *self)
{
    return as_f32(self->f0x20_32);
}
