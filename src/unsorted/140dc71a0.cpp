#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc71a0.h"
#include "unsorted/14025daf0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140dc7190.h"
#include "unsorted/144d9a260.h"

struct class_1466cd140 *class_1466cd140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1466cd140::dtor()
{
    this->vt = ((struct class_1466cd140_vtbl *)((void *)&g_1466cd140));
    this->f0x58_64 = 8;
    this->f0x30_64 = 8;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
