#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e970.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcef00.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcef10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380340 *sub_145b1e970(void)
{
    struct class_146380340 *v1;

    v1 = (struct class_146380340 *)sub_144d9c160(176, 16);
    if (v1 != NULL) {
        ((struct class_146380340 *)(v1))->ctor();
    }
    return v1;
}

struct class_146380340 *class_146380340::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = (void *)&g_146380340;
    this->f0x70_64 = 0x414000003f800000;
    *(uint128_u *)((void *)this + 120) = 0;
    *(v256_u *)((void *)this + 144) = v256(0, 0, 0, 0);
    return this;
}
