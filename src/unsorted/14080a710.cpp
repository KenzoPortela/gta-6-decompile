#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080a710.h"
#include "unsorted/140001000.h"
#include "unsorted/14006f6c0.h"
#include "unsorted/1401a1a90.h"
#include "unsorted/1407391f0.h"
#include "unsorted/1450cb0e0.h"

void class_1465b0700::ctor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1465b0700_vtbl *)((void *)&g_1465b0700));
    v1 = (struct s_1450cb0e0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}
