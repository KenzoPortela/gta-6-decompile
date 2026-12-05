#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405c7de0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140086830.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/144e2a0d0.h"

struct class_14669a8a0 *class_14669a8a0::deleting_dtor(uint32_t a2)
{
    ((struct class_146696f80 *)((struct class_146696f80 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 0x3b40);
    }
    return this;
}

void class_146696f80::dtor()
{
    this->vt = ((struct class_146696f80_vtbl *)((void *)&g_146696f80));
    sub_144e2aa90(((char *)((void *)this)) + 16); return;
}
