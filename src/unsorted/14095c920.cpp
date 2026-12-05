#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14095c920.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140103600.h"
#include "unsorted/1408f70f0.h"

void class_146396a20::vf3(struct s_1400535c0_34 *a2)
{
    this->sub_14095c930(a2); return;
}

struct class_146396a20 *class_146396a20::sub_14095c930(struct s_1400535c0_34 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 2)(a2);
    if ((uint32_t)v1 == (uint32_t)this->vt->vf2(this)) {
        sub_1408f9eb0(this, ((struct class_146396a20 *)(a2)));
    }
    return this;
}
