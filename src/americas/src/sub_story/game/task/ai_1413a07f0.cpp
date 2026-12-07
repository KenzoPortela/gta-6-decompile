#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1413a07f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f0a0 *sub_1413a07f0(void)
{
    struct class_14633f0a0 *v1;

    v1 = (struct class_14633f0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633f0a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f0a0 *class_14633f0a0::ctor()
{
    this->vt = ((struct class_14633f0a0_vtbl *)((void *)&g_14633f0a0));
    this->f0x8_64 = 0;
    return this;
}
