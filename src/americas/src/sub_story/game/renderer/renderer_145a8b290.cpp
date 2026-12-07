#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b290.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/renderer/renderer_1443972e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ec9d0 *sub_145a8b290(void)
{
    struct class_1465ec9d0 *v1;

    v1 = (struct class_1465ec9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1465ec9d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ec9d0 *class_1465ec9d0::ctor()
{
    ((struct class_1465ec940 *)((struct class_1465ec940 *)this))->ctor();
    this->vt = ((struct class_1465ec9d0_vtbl *)((void *)&g_1465ec9d0));
    return this;
}
