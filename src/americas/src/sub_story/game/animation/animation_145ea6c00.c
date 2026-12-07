#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ea6c00.h"
#include "americas/src/sub_story/game/animation/animation_141bb1b60.h"
#include "americas/src/sub_story/game/animation/animation_145ea6bf0.h"

void class_14618ded0__vf1(struct class_14618ded0 *self)
{
    struct s_145ea6c00_32 *v1;
    uint64_t v2;

    v1 = (struct s_145ea6c00_32 *)self->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (__builtin_expect(!!(v2 != (uint64_t)class_14618dec0__vf1), 0)) {
            ((fn_t)v2)(v1);
        } else {
            ((fn_t)v1->f0x18_64)();
        }
        v1 = (struct s_145ea6c00_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}
