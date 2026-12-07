#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1458b2ad0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"

void sub_1458b2ad0(struct s_1458b2ad0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t local_28;

    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_147453c18)));
    v1 = (void *)local_28;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_146194c10 *)((struct class_146194c10 *)((uint64_t)v1 + 8)))->ctor_3(*(uint64_u *)a2, *(uint32_u *)a3);
    return;
}

struct class_146194c10 *class_146194c10::ctor_3(uint64_t a2, uint32_t a3)
{
    this->vt = ((struct class_146194c10_vtbl *)((void *)&g_146194c10));
    this->f0x10_64 = (uint64_t)this + 24;
    this->f0x8_64 = 2;
    this->f0x30_64 = a2;
    this->f0x38_32 = a3;
    this->f0x3c_32 = 0;
    this->f0x40_8 = 0;
    return this;
}
