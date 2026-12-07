#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a821d0.h"
#include "americas/src/sub_story/game/task/ai_1433b7ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fac90 *sub_145a821d0(void)
{
    struct class_1463fac90 *v1;

    v1 = (struct class_1463fac90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463fac90 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463fac90 *class_1463fac90::ctor()
{
    this->vt = ((struct class_1463fac90_vtbl *)((void *)&g_1463fac90));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
