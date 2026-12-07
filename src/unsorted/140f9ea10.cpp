#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9ea10.h"
#include "unsorted/140466440.h"
#include "unsorted/140466640.h"
#include "unsorted/140f9ea60.h"
#include "unsorted/144d9a260.h"

struct class_14632dc10 *sub_140f9ea10(void)
{
    struct class_14632dc10 *v1;

    v1 = (struct class_14632dc10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)v1))->ctor();
        v1->vt = ((struct class_14632dc10_vtbl *)((void *)&g_14632dc10));
        v1->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}
