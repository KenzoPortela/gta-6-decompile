#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6fb0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c570 *sub_1448d6fb0(void)
{
    struct class_14668c570 *v1;

    v1 = (struct class_14668c570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14668c570 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d6fe0(uint64_t a1, struct class_14668c570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c570 *)(a2))->ctor(); return;
}

struct class_14668c570 *class_14668c570::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668c570_vtbl *)((void *)&g_14668c570));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3c_8 = 1;
    this->f0x40_32 = 0xbf800000;
    this->f0x44_64 = 0;
    this->f0x4c_8 = 0;
    this->f0x50_32 = 0;
    this->f0x53_32 = 0;
    this->f0x57_16 = 1;
    this->f0x60_64 = (uint64_t)&g_146720420;
    this->f0x68_32 = 0;
    return this;
}

struct class_14668c570 *class_14668c570::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668c570_vtbl *)((void *)&g_14668c570));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
