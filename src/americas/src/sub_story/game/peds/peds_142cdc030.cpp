#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634eb30 *sub_142cdc030(void)
{
    struct class_14634eb30 *v1;

    v1 = (struct class_14634eb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14634eb30 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cdc060(uint64_t a1, struct class_14634eb30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634eb30 *)(a2))->ctor(); return;
}

struct class_14634eb30 *class_14634eb30::ctor()
{
    this->vt = ((struct class_14634eb30_vtbl *)((void *)&g_14634eb30));
    this->f0x8_32 = 0;
    return this;
}
