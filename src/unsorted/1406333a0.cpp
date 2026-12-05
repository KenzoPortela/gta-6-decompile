#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406333a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140062b90.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/14534f080.h"

struct class_1463b6720 *class_1463b6720__ctor(struct class_1463b6720 *self)
{
    uint8_t local_30[32];

    ((struct class_146187b70 *)((struct class_146187b70 *)self))->ctor_14();
    self->vt = ((struct class_1463b6720_vtbl *)((void *)&g_1463b6720));
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    *(ptr_u *)&local_30[24] = (void *)sub_14095eb60;
    *(uint128_u *)(((char *)((void *)self)) + 32) = *(uint128_u *)local_30;
    self->f0x30_64 = *(uint64_u *)&local_30[16];
    self->f0x38_64 = *(uint64_u *)&local_30[24];
    return self;
}
