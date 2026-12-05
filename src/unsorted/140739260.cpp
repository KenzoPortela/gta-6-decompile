#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140739260.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/140738fa0.h"
#include "unsorted/1407391f0.h"

void class_1466c8350::dtor()
{
    void *v1;

    this->vt = ((struct class_1466c8350_vtbl *)((void *)&g_1466c8350));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x20_64 = 0;
    }
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
