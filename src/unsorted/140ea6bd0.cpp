#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ea6bd0.h"
#include "unsorted/144d9a260.h"

struct class_146484a90 *sub_140ea6bd0(void)
{
    struct class_146484a90 *v1;

    v1 = (struct class_146484a90 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_146484a90 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484a90 *class_146484a90::ctor()
{
    this->vt = (void *)&g_146484a90;
    *(v256_u *)((void *)this + 16) = v256(0, 0, 0, 0);
    return this;
}
