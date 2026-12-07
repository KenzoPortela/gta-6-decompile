#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca3d20.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459158a0.h"

struct class_14671d580 *sub_144ca3d20(void)
{
    struct class_14671d580 *v1;

    v1 = (struct class_14671d580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14671d580 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca3d50(uint64_t a1, struct class_14671d580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d580 *)(a2))->ctor(); return;
}

struct class_14671d580 *class_14671d580::ctor()
{
    ((struct class_14671d490 *)((struct class_14671d490 *)this))->ctor();
    this->vt = ((struct class_14671d580_vtbl *)((void *)&g_14671d580));
    this->f0x30_64 = (uint64_t)&g_146720420;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return this;
}

struct class_14671d580 *class_14671d580::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671d580_vtbl *)((void *)&g_14671d580));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
