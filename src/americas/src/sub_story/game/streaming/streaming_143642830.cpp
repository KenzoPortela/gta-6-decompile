#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647e130 *sub_143642830(void)
{
    struct class_14647e130 *v1;

    v1 = (struct class_14647e130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14647e130 *)(v1))->ctor();
    }
    return v1;
}

void sub_143642860(uint64_t a1, struct class_14647e130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e130 *)(a2))->ctor(); return;
}

struct class_14647e130 *class_14647e130::ctor()
{
    this->vt = ((struct class_14647e130_vtbl *)((void *)&g_14647e130));
    this->f0x8_32 = 0;
    return this;
}
