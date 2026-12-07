#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427dc2a0.h"
#include "americas/src/sub_story/game/network/network_1419bd150.h"
#include "americas/src/sub_story/game/physics/physics_1427d8cd0.h"
#include "americas/src/sub_story/game/control/control_144031ed0.h"

int8_t class_1462f1330__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427dc320)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e6c0__vf1(((uint64_t)((struct class_14658e6c0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462f1330__vf2(uint64_t a1, void *a2)
{
    sub_1427dc320(a2);
    return a2;
}

void class_1462f1330::vf10()
{
    if (this->f0x20_32 != 2) {
        sub_1427d8d30(this); return;
    }
    return;
}

void class_1462f1330::vf17()
{
    if (this->f0x20_32 == 2) {
        sub_1427d8d30(this); return;
    }
    return;
}

void sub_1427dc320(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919800;
    return;
}
