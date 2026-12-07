#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dc71f0.h"
#include "unsorted/14025daf0.h"
#include "unsorted/1402ed250.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140dc7190.h"
#include "unsorted/144d9a260.h"

struct class_1466ccf00 *class_1466ccf00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1466ccf00::dtor()
{
    this->vt = ((struct class_1466ccf00_vtbl *)((void *)&g_1466ccf00));
    this->f0x58_64 = 8;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
