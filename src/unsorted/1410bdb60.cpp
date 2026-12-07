#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410bdb60.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14068e810.h"
#include "unsorted/1410bdbd0.h"
#include "unsorted/144d9a260.h"

struct class_146707380 *class_146707380::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146707380_vtbl *)((void *)&g_146707380));
    this->f0x9e0_64 = (uint64_t)&g_146688308;
    v1 = (void *)this->f0x9e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0x9f0_8 ^ 1);
        this->f0x9e8_64 = 0;
    }
    ((struct class_1467071a0 *)((struct class_1467071a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
