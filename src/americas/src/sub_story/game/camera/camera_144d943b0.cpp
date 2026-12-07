#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d943b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674bc10 *sub_144d943b0(void)
{
    struct class_14674bc10 *v1;

    v1 = (struct class_14674bc10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14674bc10_vtbl *)((void *)&g_14674bc10));
        v1->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_144d943f0(uint64_t a1, struct class_14674bc10 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14674bc10_vtbl *)((void *)&g_14674bc10));
        a2->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14674bc10 *class_14674bc10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14674bc10_vtbl *)((void *)&g_14674bc10));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
