#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d56e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466933d0 *sub_1448d56e0(void)
{
    struct class_1466933d0 *v1;

    v1 = (struct class_1466933d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14668c740 *)((struct class_14668c740 *)v1))->ctor();
        v1->vt = ((struct class_1466933d0_vtbl *)((void *)&g_1466933d0));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_1448d5720(uint64_t a1, struct class_1466933d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668c740 *)((struct class_14668c740 *)a2))->ctor();
        a2->vt = ((struct class_1466933d0_vtbl *)((void *)&g_1466933d0));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_1466933d0 *class_1466933d0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1466933d0_vtbl *)((void *)&g_1466933d0));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
