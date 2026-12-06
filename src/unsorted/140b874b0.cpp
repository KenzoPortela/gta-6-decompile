#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b874b0.h"
#include "unsorted/140005420.h"
#include "unsorted/140607770.h"
#include "unsorted/140629aa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"

struct class_1463cdd50 *class_1463cdd50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463cdd50::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463cdd50_vtbl *)((void *)&g_1463cdd50));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_14062a550(((struct s_14062a550_0 *)(*(uint64_u *)&g_149fd6650)), v1);
        this->f0x28_64 = 0;
    }
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
