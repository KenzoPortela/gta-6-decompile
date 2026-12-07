#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142357020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b2600 *sub_142357020(void)
{
    struct class_1461b2600 *v1;

    v1 = (struct class_1461b2600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461b2600 *)(v1))->ctor();
    }
    return v1;
}

void sub_142357050(uint64_t a1, struct class_1461b2600 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b2600 *)(a2))->ctor(); return;
}

struct class_1461b2600 *class_1461b2600::ctor()
{
    this->f0xc_64 = 0x100000000;
    this->vt = ((struct class_1461b2600_vtbl *)((void *)&g_1461b2600));
    this->f0x14_8 = 0;
    return this;
}
