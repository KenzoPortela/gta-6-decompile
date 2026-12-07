#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443efef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661c030 *sub_1443efef0(void)
{
    struct class_14661c030 *v1;

    v1 = (struct class_14661c030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_14661c030_vtbl *)((void *)&g_14661c030));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

void sub_1443eff30(uint64_t a1, struct class_14661c030 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_14661c030_vtbl *)((void *)&g_14661c030));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

struct class_14661c030 *class_14661c030::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14661c030_vtbl *)((void *)&g_14661c030));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
