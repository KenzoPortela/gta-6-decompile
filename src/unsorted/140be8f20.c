#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be8f20.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"

void class_146216120__dtor(struct class_146216120 *self, uint64_t a2)
{
    struct s_140be8f20_32 *v1, *v2, *v3;

    self->vt = (void *)&g_146216120;
    v1 = (struct s_140be8f20_32 *)self->f0xb0_64;
    if (v1 != NULL) {
        VCALL(v1, 36)(v1, 1);
        v2 = (struct s_140be8f20_32 *)self->f0xb0_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
            v3 = (struct s_140be8f20_32 *)self->f0xb0_64;
            if (v3 != NULL) {
                sub_1450cb0e0(v3, (void *)self + 176);
            }
        }
    }
    self->f0xb0_64 = 0;
    class_146209880__dtor((struct class_146209880 *)self); return;
}
