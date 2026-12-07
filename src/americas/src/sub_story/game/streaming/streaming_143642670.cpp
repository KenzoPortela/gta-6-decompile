#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647e170 *sub_143642670(void)
{
    struct class_14647e170 *v1;

    v1 = (struct class_14647e170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_14647e170 *)(v1))->ctor();
    }
    return v1;
}

void sub_1436426a0(uint64_t a1, struct class_14647e170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e170 *)(a2))->ctor(); return;
}

struct class_14647e170 *class_14647e170::ctor()
{
    this->vt = ((struct class_14647e170_vtbl *)((void *)&g_14647e170));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
