#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ddd50.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ed960.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1457a3d40.h"
#include "americas/src/sub_story/game/network/network_1458ddda0.h"

void sub_1458ddd50(uint64_t a1, struct class_146647930 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647930 *)(a2))->ctor(); return;
}

struct class_146647930 *class_146647930::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146647930_vtbl *)((void *)&g_146647930));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_1458ddda0(((char *)((void *)this)) + 32);
    this->f0x24_8 = 1;
    return this;
}
