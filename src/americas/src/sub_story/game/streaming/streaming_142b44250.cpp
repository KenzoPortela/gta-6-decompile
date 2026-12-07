#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463337d0 *sub_142b44250(void)
{
    struct class_1463337d0 *v1;

    v1 = (struct class_1463337d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463337d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b44280(uint64_t a1, struct class_1463337d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463337d0 *)(a2))->ctor(); return;
}

struct class_1463337d0 *class_1463337d0::ctor()
{
    this->vt = ((struct class_1463337d0_vtbl *)((void *)&g_1463337d0));
    this->f0x8_32 = 0;
    return this;
}
