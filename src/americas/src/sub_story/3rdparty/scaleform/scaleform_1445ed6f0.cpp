#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ed6f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"

void *class_14663ef38::vf1(void *a2, uint64_t a3, struct s_1445ed6f0_3 *a4)
{
    struct s_1445ed6f0_32 *v1;
    void *v2;
    uint8_t local_9;

    if ((a4->f0x0_32 & 0x1f) == 12) {
        v1 = (struct s_1445ed6f0_32 *)a4->f0x10_64;
        if (v1 != NULL && *(uint32_u *)(v1->f0x28_64 + 144) == 10) {
            v2 = *(ptr_u *)(this->f0x10_64 + 24);
            local_9 = 0;
            VCALL(v2, 0)(v2, a2, &local_9, 1);
            return a2;
        }
    }
    sub_1445ecdc0(((struct s_1445e9f70_0 *)(this->f0x10_64)), a2, ((struct s_140aa0d40_1 *)(a4)));
    return a2;
}
