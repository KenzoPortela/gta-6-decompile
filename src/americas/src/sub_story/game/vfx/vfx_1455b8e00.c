#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1455b8e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/physics/physics_1455b8e70.h"

uint64_t class_14639b670__vf54(struct class_14639b670 *self)
{
    struct s_1455b8e00_32 *v1;
    uint64_t v2;

    v1 = (struct s_1455b8e00_32 *)self->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 432);
        if (v2 == (uint64_t)sub_14503f490) {
            return 0;
        }
        if (v2 == (uint64_t)class_14639b670__vf54) goto continue_b4;
        if (v2 != (uint64_t)class_14639dce0__vf54) break;
        if (__builtin_expect(!!(v1->f0x35_8 != 0), 1)) {
            return 0x14503f401;
        }
        v1 = (struct s_1455b8e00_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = *(uint64_u *)(v1->f0x0_64 + 432);
        if (v2 == (uint64_t)sub_14503f490) {
            return 0;
        }
        if (v2 != (uint64_t)class_14639b670__vf54) break;
    continue_b4:
        v1 = (struct s_1455b8e00_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return ((fn_t)v2)(v1, class_14639b670__vf54, class_14639dce0__vf54);
}
