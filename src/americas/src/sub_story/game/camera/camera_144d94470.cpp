#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b470 *sub_144d94470(void)
{
    struct class_14674b470 *v1;

    v1 = (struct class_14674b470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14674b470 *)(v1))->ctor();
    }
    return v1;
}

void sub_144d944a0(uint64_t a1, struct class_14674b470 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14674b470 *)(a2))->ctor(); return;
}

struct class_14674b470 *class_14674b470::ctor()
{
    this->vt = ((struct class_14674b470_vtbl *)((void *)&g_14674b470));
    this->f0x1c_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_8 = 0;
    return this;
}

struct class_14674b470 *class_14674b470::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14674b470_vtbl *)((void *)&g_14674b470));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
