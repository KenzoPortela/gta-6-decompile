#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b9040.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"

int32_t class_1463a3430::vf4(struct s_1404bed30_32 *a2)
{
    struct class_1463a3430 *self = this;
    uint64_t rax;
    void *v1;

    v1 = (void *)a2->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        self = (struct class_1463a3430 *)self->f0x10_64;
        if (self == NULL) {
            rax = 0;
        } else {
            rax = self->vt->vf1(self, *(uint64_u *)v1);
            self = (struct class_1463a3430 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)self & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}
