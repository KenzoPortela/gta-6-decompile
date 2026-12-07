#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420fde40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

struct class_146638780 *class_14674aa20::vf11(void *a2, struct class_14663bde0 *a3)
{
    struct class_146638780 *v1;

    v1 = (struct class_146638780 *)a3->vt->vf10__purecall(a3, 64, 0);
    if (v1 != NULL) {
        v1->f0x8_32 = 1;
        v1->vt = ((struct class_146638780_vtbl *)((void *)&g_14674aa20));
        v1->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
        v1->vt = ((struct class_146638780_vtbl *)((void *)&g_146638780));
        this->vt->vf1(this);
        v1->f0x28_64 = (uint64_t)this;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = *(uint128_u *)a2;
    }
    return v1;
}
