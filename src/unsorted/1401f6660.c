#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f6660.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1450bb4a0.h"

void class_14651c380__vf70(struct class_14651c380 *self)
{
    struct s_1401f6660_32 *v1;
    void *v2;

    if ((self->f0x154_8 & 1) != 0) {
        v1 = (struct s_1401f6660_32 *)self->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 25)(v2, self); return;
            }
        }
    }
    return;
}
