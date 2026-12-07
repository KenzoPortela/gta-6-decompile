#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141645070.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#include "americas/src/sub_story/game/text/text_141224480.h"
#include "americas/src/sub_story/game/network/network_1416450e0.h"

struct class_146732690 *class_146732690::ctor_2(struct class_14663e220 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_146732690_vtbl *)((void *)&g_146732690));
    this->f0x40_64 = 0;
    sub_1416450e0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 520) + 208))), &local_20);
    v1 = local_20;
    if (this->f0x40_64 != v1) {
        sub_140d04a30(((char *)((void *)this)) + 64);
        this->f0x40_64 = v1;
    }
    return this;
}
