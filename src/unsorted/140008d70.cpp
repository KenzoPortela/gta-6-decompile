#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140008d70.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e65220.h"

struct class_14667a140 *class_14667a140::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667a140_vtbl *)((void *)&g_1466807f0));
    sub_144e65220(((char *)((void *)this)) + 24);
    this->vt = ((struct class_14667a140_vtbl *)((void *)&g_14667a140));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 80);
    if (this->f0x58_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e65220(((void *)(this->f0x50_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x58_16);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 96);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    return this;
}
