#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ec2830.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1465b2330 *class_1465b2330::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
    sub_140d250e0(this);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
