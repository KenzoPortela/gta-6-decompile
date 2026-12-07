#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14581d080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145544590.h"

struct class_1465c65a0 *sub_14581d080(void)
{
    struct class_1465c65a0 *v1;

    v1 = (struct class_1465c65a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465c65a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465c65a0 *class_1465c65a0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c65a0_vtbl *)((void *)&g_1465c65a0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 25) = 0;
    return this;
}
