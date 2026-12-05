#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406505a0.h"
#include "unsorted/1400948a0.h"
#include "unsorted/140094900.h"

void class_14639b880::vf59()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 59)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 59)(v2); return;
}

void class_14639dce0::vf59()
{
    ((struct class_14639b880 *)((struct class_14639b880 *)this))->vf59();
    this->f0x34_8 = 0;
    return;
}
