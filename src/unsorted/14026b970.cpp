#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14026b970.h"
#include "unsorted/140013790.h"
#include "unsorted/140093420.h"
#include "unsorted/1400fef20.h"
#include "unsorted/14016d020.h"
#include "unsorted/14026ba00.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"

struct class_1465e8fb0 *class_1465e8fb0::vf0(uint32_t a2)
{
    this->vt = ((struct class_1465e8fb0_vtbl *)((void *)&g_14669ee68));
    ((struct class_1465a3018 *)((struct class_1465a3018 *)((uint64_t)this + 56)))->dtor();
    this->f0x20_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_1465e8fb0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab0648)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab0648)), this);
        }
    }
    return this;
}
