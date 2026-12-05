#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141080fa0.h"
#include "unsorted/144d9a260.h"

void sub_141080fa0(void)
{
    struct class_14633eec0 *v1;

    v1 = (struct class_14633eec0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633eec0 *)(v1))->ctor();
    }
    return;
}

struct class_14633eec0 *class_14633eec0::ctor()
{
    this->vt = ((struct class_14633eec0_vtbl *)((void *)&g_14633eec0));
    this->f0x8_32 = 0;
    return this;
}
