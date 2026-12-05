#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ea6bd0.h"
#include "unsorted/144d9a260.h"

void sub_140ea6bd0(void)
{
    struct class_146484a90 *v1;

    v1 = (struct class_146484a90 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146484a90 *)(v1))->ctor();
    }
    return;
}

struct class_146484a90 *class_146484a90::ctor()
{
    this->vt = ((struct class_146484a90_vtbl *)((void *)&g_146484a90));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
