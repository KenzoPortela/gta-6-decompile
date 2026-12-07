#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a42c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b42d0 *sub_1410a4260(void)
{
    struct class_1463b42d0 *v1;

    v1 = (struct class_1463b42d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463b42d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b42d0 *class_1463b42d0::ctor()
{
    ((struct class_1463b4280 *)((struct class_1463b4280 *)this))->ctor();
    this->vt = ((struct class_1463b42d0_vtbl *)((void *)&g_1463b42d0));
    this->f0x38_8 = 0;
    return this;
}
