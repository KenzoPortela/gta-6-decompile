#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142992bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630a918 *sub_142992bc0(void)
{
    struct class_14630a918 *v1;

    v1 = (struct class_14630a918 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14630a918 *)(v1))->ctor();
    }
    return v1;
}

void sub_142992bf0(uint64_t a1, struct class_14630a918 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14630a918 *)(a2))->ctor(); return;
}

struct class_14630a918 *class_14630a918::ctor()
{
    this->vt = ((struct class_14630a918_vtbl *)((void *)&g_14630a918));
    this->f0x8_64 = 0;
    this->f0xe_64 = 0;
    return this;
}
