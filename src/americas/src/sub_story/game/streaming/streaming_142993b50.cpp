#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142993b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630a730 *sub_142993b50(void)
{
    struct class_14630a730 *v1;

    v1 = (struct class_14630a730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14630a730 *)(v1))->ctor();
    }
    return v1;
}

void sub_142993b80(uint64_t a1, struct class_14630a730 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a730 *)(a2))->ctor(); return;
}

struct class_14630a730 *class_14630a730::ctor()
{
    this->vt = ((struct class_14630a730_vtbl *)((void *)&g_14630a730));
    this->f0x8_64 = 0xffffffff40000000;
    this->f0x10_32 = 0xffffffff;
    this->f0x14_8 = 0;
    return this;
}
