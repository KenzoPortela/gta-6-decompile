#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406afde0.h"
#include "unsorted/140013790.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14046a430.h"
#include "unsorted/144de8000.h"
#include "unsorted/144faf710.h"

struct class_14669aff0 *class_14669aff0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
    sub_144de8280(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_14669aff0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
