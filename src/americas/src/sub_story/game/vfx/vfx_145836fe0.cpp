#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145836fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142bea680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f160 *sub_145836fe0(void)
{
    struct class_14633f160 *v1;

    v1 = (struct class_14633f160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14633f160 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f160 *class_14633f160::ctor()
{
    this->vt = ((struct class_14633f160_vtbl *)((void *)&g_14633f160));
    this->f0x8_8 = 0;
    this->f0xc_64 = 0;
    this->f0x13_32 = 0;
    return this;
}
