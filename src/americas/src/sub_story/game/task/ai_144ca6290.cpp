#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ca6290.h"
#include "americas/src/sub_story/game/task/ai_143c470c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cf30 *sub_144ca6290(void)
{
    struct class_14671cf30 *v1;

    v1 = (struct class_14671cf30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671cf30 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca62c0(uint64_t a1, struct class_14671cf30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cf30 *)(a2))->ctor(); return;
}

struct class_14671cf30 *class_14671cf30::ctor()
{
    this->vt = ((struct class_14671cf30_vtbl *)((void *)&g_14671cf30));
    this->f0x8_32 = 0x40a00000;
    return this;
}
