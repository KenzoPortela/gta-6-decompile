#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca66b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cec0 *sub_144ca66b0(void)
{
    struct class_14671cec0 *v1;

    v1 = (struct class_14671cec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671cec0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca66e0(uint64_t a1, struct class_14671cec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cec0 *)(a2))->ctor(); return;
}

struct class_14671cec0 *class_14671cec0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14671cec0_vtbl *)((void *)&g_14671cec0));
    this->f0x18_32 = 0xbf800000;
    this->f0x1c_8 = 0;
    this->f0x20_64 = 0;
    return this;
}
