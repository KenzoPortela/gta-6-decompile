#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647e150 *sub_143642750(void)
{
    struct class_14647e150 *v1;

    v1 = (struct class_14647e150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_14647e150 *)(v1))->ctor();
    }
    return v1;
}

void sub_143642780(uint64_t a1, struct class_14647e150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e150 *)(a2))->ctor(); return;
}

struct class_14647e150 *class_14647e150::ctor()
{
    this->vt = ((struct class_14647e150_vtbl *)((void *)&g_14647e150));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
