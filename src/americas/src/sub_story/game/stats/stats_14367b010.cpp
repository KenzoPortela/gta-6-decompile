#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14367b010.h"
#include "americas/src/sub_story/game/camera/camera_14203f040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488a40 *sub_14367b010(void)
{
    struct class_146488a40 *v1;

    v1 = (struct class_146488a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->vt = ((struct class_146488a40_vtbl *)((void *)&g_146488a40));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}

void sub_14367b050(uint64_t a1, struct class_146488a40 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a2->vt = ((struct class_146488a40_vtbl *)((void *)&g_146488a40));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

struct class_146488a40 *class_146488a40::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146488a40_vtbl *)((void *)&g_146488a40));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->vt = ((struct class_146488a40_vtbl *)((void *)&g_1464889f0));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
