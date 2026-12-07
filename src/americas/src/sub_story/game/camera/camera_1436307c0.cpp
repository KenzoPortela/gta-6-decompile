#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436307c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14584ca00.h"

struct class_146488170 *sub_1436307c0(void)
{
    struct class_146488170 *v1;

    v1 = (struct class_146488170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c7f0 *)((struct class_14647c7f0 *)v1))->ctor();
        v1->vt = ((struct class_146488170_vtbl *)((void *)&g_146488170));
        v1->f0x10_64 = 0;
    }
    return v1;
}
