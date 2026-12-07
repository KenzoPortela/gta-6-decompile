#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ed20.h"
#include "americas/src/sub_story/game/peds/peds_143728a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ecfb0 *sub_14594ed20(void)
{
    struct class_1464ecfb0 *v1;

    v1 = (struct class_1464ecfb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecfb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1464ecfb0 *class_1464ecfb0::ctor()
{
    this->vt = ((struct class_1464ecfb0_vtbl *)((void *)&g_1464ecfb0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 1;
    return this;
}
