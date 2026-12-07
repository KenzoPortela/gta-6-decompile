#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144380300.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void class_1465eaa20::sub_144380300(uint32_t a2)
{
    struct class_1463d19d0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct class_1463d19d0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24)));
    v1->vt->vf178(v1, &local_1c);
    if (this->f0x48_32 == local_1c) {
        sub_144380350(&local_20, a2);
        this->f0x4c_32 = local_20;
    }
    return;
}

void sub_144380350(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1465ec5a4 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
