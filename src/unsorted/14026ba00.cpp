#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026ba00.h"
#include "unsorted/140004c60.h"
#include "unsorted/1400fef20.h"
#include "unsorted/14026ba40.h"
#include "unsorted/14512da70.h"

uint64_t class_1465a3018::dtor()
{
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    sub_14026ba30(this);
    return ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->dtor();
}

void sub_14026ba30(struct class_1465a3018 *a1)
{
    a1->f0x48_64 = 0;
    sub_14512da70(((struct class_1465a28c8 *)(a1))); return;
}
