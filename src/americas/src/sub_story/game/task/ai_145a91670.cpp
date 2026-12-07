#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91670.h"
#include "americas/src/sub_story/game/network/network_14172d1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a91670(uint64_t a1, struct class_1463e5540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5540 *)(a2))->ctor(); return;
}

struct class_1463e5540 *class_1463e5540::ctor()
{
    this->vt = ((struct class_1463e5540_vtbl *)((void *)&g_1463e5540));
    this->f0x8_64 = 0;
    sub_1453d1d80(((struct s_1453d1d80_0 *)(((char *)((void *)this)) + 16)));
    this->f0x38_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}
