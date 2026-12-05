#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cfe780.h"
#include "unsorted/140661a20.h"
#include "unsorted/140cfe800.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145229410.h"

void sub_140cfe780(struct class_1467068d0 *self, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint128_t v2, v5, v6;
    struct s_140cfe780_32 *v3;
    float v4;

    v1 = (void *)sub_145229410(((struct s_140188290_32 *)(self->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        v3 = (struct s_140cfe780_32 *)self->f0x8_64;
        v4 = (as_f32((uint32_t)v2) - v3->f0x58_f32) * v3->f0x5c_f32;
    } else {
        v4 = 0.0f;
    }
    v5 = sub_145100b40(((struct class_146707380 *)(self)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(self,   &v6);
    ((struct class_1467068d0 *)(self))->sub_140cfe800(insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5) - as_f32((uint32_t)v6) + *(float_u *)(self->f0x8_64 + 84), v4)), 0, 32)); return;
}
