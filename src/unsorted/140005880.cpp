#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140005880.h"
#include "unsorted/140005360.h"
#include "unsorted/140005420.h"
#include "unsorted/140486630.h"
#include "unsorted/144d9a260.h"

struct class_1463cdc30 *class_1463cdc30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cdc30_vtbl *)((void *)&g_1463cdc30));
    this->f0x1d0_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 464)));
    ((struct class_1463cdb30 *)((struct class_1463cdb30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
