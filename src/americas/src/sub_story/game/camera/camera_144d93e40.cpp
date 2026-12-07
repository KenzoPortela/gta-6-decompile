#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d93e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14674b4c0 *sub_144d93e40(void)
{
    struct class_14674b4c0 *v1;

    v1 = (struct class_14674b4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14674b4c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144d93e70(uint64_t a1, struct class_14674b4c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14674b4c0 *)(a2))->ctor(); return;
}

struct class_14674b4c0 *class_14674b4c0::ctor()
{
    this->vt = ((struct class_14674b4c0_vtbl *)((void *)&g_14674b4c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x44_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 34) = v256(0, 0, 0, 0);
    return this;
}
