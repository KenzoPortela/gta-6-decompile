#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cbea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cd2e0 *sub_1442cbea0(void)
{
    struct class_1465cd2e0 *v1;

    v1 = (struct class_1465cd2e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1465cd2e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442cbed0(uint64_t a1, struct class_1465cd2e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd2e0 *)(a2))->ctor(); return;
}

struct class_1465cd2e0 *class_1465cd2e0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14617b380;
    this->vt = ((struct class_1465cd2e0_vtbl *)((void *)&g_1465cd2e0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v1;
    return this;
}
