#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193b580.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/system/system_1416a85e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323bc0 *sub_14193b580(void)
{
    struct class_146323bc0 *v1;

    v1 = (struct class_146323bc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_146323bc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323bc0 *class_146323bc0::ctor()
{
    this->vt = ((struct class_146323bc0_vtbl *)((void *)&g_146323bc0));
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x80_32 = 0;
    return this;
}
