#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9b0c0.h"
#include "unsorted/140486630.h"
#include "unsorted/1406b0760.h"
#include "unsorted/140a10bc0.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/144d9a260.h"

struct class_146706a60 *class_146706a60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146706a60::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 152;
    this->vt = ((struct class_146706a60_vtbl *)((void *)&g_146706a60));
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), v1);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
