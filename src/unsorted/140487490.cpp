#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140487490.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/144d9a260.h"

struct class_146484ce0 *sub_140487490(void)
{
    struct class_146484ce0 *v1;

    v1 = (struct class_146484ce0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146484ce0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484ce0 *class_146484ce0::ctor()
{
    ((struct class_146484620 *)((struct class_146484620 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146484ce0_vtbl *)((void *)&g_146484ce0));
    return this;
}
