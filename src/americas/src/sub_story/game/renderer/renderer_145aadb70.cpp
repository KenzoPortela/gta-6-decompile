#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eaf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ae630 *sub_145aadb70(void)
{
    struct class_1461ae630 *v1;

    v1 = (struct class_1461ae630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ae630 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ae630 *class_1461ae630::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    this->f0x24_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->vt = ((struct class_1461ae630_vtbl *)((void *)&g_1461ae630));
    return this;
}
