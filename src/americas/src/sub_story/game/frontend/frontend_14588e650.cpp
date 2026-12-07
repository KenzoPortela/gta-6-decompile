#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e650.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/network/network_1419e5610.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd05a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380280 *sub_14588e650(void)
{
    struct class_146380280 *v1;

    v1 = (struct class_146380280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146380280 *)(v1))->ctor();
    }
    return v1;
}

struct class_146380280 *class_146380280::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380280_vtbl *)((void *)&g_146380280));
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0x13e99999a;
    return this;
}
