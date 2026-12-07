#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd3670.h"
#include "americas/src/sub_story/game/audio/audio_141347b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b08a0 *sub_142fd3670(void)
{
    struct class_1463b08a0 *v1;

    v1 = (struct class_1463b08a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463b08a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142fd36a0(uint64_t a1, struct class_1463b08a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463b08a0 *)(a2))->ctor(); return;
}

struct class_1463b08a0 *class_1463b08a0::ctor()
{
    ((struct class_1463b0870 *)((struct class_1463b0870 *)this))->ctor();
    this->vt = ((struct class_1463b08a0_vtbl *)((void *)&g_1463b08a0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
