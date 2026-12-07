#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8e70.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/vfx/vfx_1455b8e00.h"

uint64_t class_14639dce0__vf54(struct class_14639dce0 *self)
{
    uint64_t rax;
    uint64_t v1, v3;
    struct s_1455b8e70_32 *v2;

    if (self->f0x35_8 != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1455b8e70_32 *)self->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = *(uint64_u *)(v2->f0x0_64 + 432);
            if (v3 != (uint64_t)sub_14503f490) {
                if (v3 != (uint64_t)class_14639b670__vf54) {
                    return ((fn_t)v3)(v2, sub_14503f490, class_14639b670__vf54);
                }
                v2 = (struct s_1455b8e70_32 *)v2->f0x8_64;
                if (v2 == NULL) {
                    return 0;
                }
                for (;;) {
                    v3 = *(uint64_u *)(v2->f0x0_64 + 432);
                    if (v3 == (uint64_t)sub_14503f490) break;
                    if (v3 == (uint64_t)class_14639b670__vf54) goto continue_b10;
                    if (__builtin_expect(!!(v3 != (uint64_t)class_14639dce0__vf54), 0)) {
                        return ((fn_t)v3)(v2, sub_14503f490, class_14639b670__vf54);
                    }
                    if (v2->f0x35_8 != 0) {
                        return (v3 & 0xffffffffffffff00) | 1;
                    }
                    v2 = (struct s_1455b8e70_32 *)v2->f0x8_64;
                    if (v2 == NULL) {
                        return 0;
                    }
                    v3 = *(uint64_u *)(v2->f0x0_64 + 432);
                    if (v3 == (uint64_t)sub_14503f490) {
                        return 0;
                    }
                    if (v3 != (uint64_t)class_14639b670__vf54) {
                        return ((fn_t)v3)(v2, sub_14503f490, class_14639b670__vf54);
                    }
                continue_b10:
                    v2 = (struct s_1455b8e70_32 *)v2->f0x8_64;
                    if (v2 == NULL) {
                        return 0;
                    }
                }
                return 0;
            }
            v1 = 0;
        }
    }
    return v1;
}
