#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88bb0.h"
#include "americas/src/sub_story/game/peds/peds_142bea610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f220 *sub_145a88bb0(void)
{
    struct class_14633f220 *v1;

    v1 = (struct class_14633f220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14633f220 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f220 *class_14633f220::ctor()
{
    this->vt = ((struct class_14633f220_vtbl *)((void *)&g_14633f220));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    return this;
}
