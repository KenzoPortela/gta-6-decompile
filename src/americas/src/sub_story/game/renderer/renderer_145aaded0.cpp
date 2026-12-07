#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaded0.h"
#include "americas/src/sub_story/game/frontend/frontend_142bea620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463408c0 *sub_145aaded0(void)
{
    struct class_1463408c0 *v1;

    v1 = (struct class_1463408c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633f1f0 *)((struct class_14633f1f0 *)v1))->ctor();
        v1->vt = ((struct class_1463408c0_vtbl *)((void *)&g_1463408c0));
    }
    return v1;
}

struct class_14633f1f0 *class_14633f1f0::ctor()
{
    this->vt = ((struct class_14633f1f0_vtbl *)((void *)&g_14633f1f0));
    this->f0x8_16 = 0;
    this->f0xa_8 = 0;
    this->f0xc_64 = 0;
    return this;
}
