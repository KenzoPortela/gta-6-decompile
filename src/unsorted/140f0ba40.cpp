#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0ba40.h"
#include "unsorted/140c01920.h"
#include "unsorted/144d9a260.h"

struct class_1465fccf0 *sub_140f0ba40(void)
{
    struct class_1465fccf0 *v1;

    v1 = (struct class_1465fccf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465fccf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fccf0 *class_1465fccf0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fccf0_vtbl *)((void *)&g_1465fccf0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
