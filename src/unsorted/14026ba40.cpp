#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026ba40.h"
#include "unsorted/140004c60.h"
#include "unsorted/14504d230.h"
#include "unsorted/14512da70.h"

uint64_t class_1465a28c8::dtor()
{
    this->vt = ((struct class_1465a28c8_vtbl *)((void *)&g_1465a28c8));
    sub_14512da70(this);
    return ((struct class_1465a20d0 *)((struct class_1465a20d0 *)this))->dtor();
}
