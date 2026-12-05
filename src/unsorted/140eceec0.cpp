#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140eceec0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140dac540.h"
#include "unsorted/140ecef00.h"
#include "unsorted/140ecf200.h"

struct class_14669aa70 *class_14669aa70::ctor()
{
    struct class_14669aa70 *self = this;
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)self))->ctor(2);
    self->vt = ((struct class_14669aa70_vtbl *)((void *)&g_14669aa70));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)&self->f0x2060_64))->ctor();
    self->f0x2060_64 = (uint64_t)&g_14669fd20;
    return self;
}
