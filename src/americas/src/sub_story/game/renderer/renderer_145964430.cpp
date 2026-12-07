#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964430.h"
#include "americas/src/sub_story/game/network/network_1417cb500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f190 *sub_145964430(void)
{
    struct class_14633f190 *v1;

    v1 = (struct class_14633f190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14633f190 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f190 *class_14633f190::ctor()
{
    this->vt = ((struct class_14633f190_vtbl *)((void *)&g_14633f190));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
