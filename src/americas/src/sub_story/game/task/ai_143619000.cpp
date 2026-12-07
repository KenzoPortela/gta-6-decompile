#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143619000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647ae40 *sub_143619000(void)
{
    struct class_14647ae40 *v1;

    v1 = (struct class_14647ae40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647ae40 *)(v1))->ctor();
    }
    return v1;
}

void sub_143619030(uint64_t a1, struct class_14647ae40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ae40 *)(a2))->ctor(); return;
}

struct class_14647ae40 *class_14647ae40::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14647ae40_vtbl *)((void *)&g_14647ae40));
    this->f0x10_32 = 0;
    return this;
}
