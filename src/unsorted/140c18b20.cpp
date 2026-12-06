#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c18b20.h"
#include "unsorted/14019a000.h"
#include "unsorted/140977040.h"
#include "unsorted/140c18b60.h"
#include "unsorted/144d9a260.h"

struct class_146546100 *class_146546100::vf0(uint32_t a2)
{
    this->vt = ((struct class_146546100_vtbl *)((void *)&g_146546100));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
