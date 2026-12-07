#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e56e0 *sub_1432c4060(void)
{
    struct class_1463e56e0 *v1;

    v1 = (struct class_1463e56e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_1463e56e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432c4090(uint64_t a1, struct class_1463e56e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e56e0 *)(a2))->ctor(); return;
}

struct class_1463e56e0 *class_1463e56e0::ctor()
{
    this->vt = ((struct class_1463e56e0_vtbl *)((void *)&g_1463e56e0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
