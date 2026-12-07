#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946b70.h"
#include "americas/src/sub_story/game/script/script_143648ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579bb10.h"

void sub_145946b70(uint64_t a1, struct class_14647d430 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d430 *)(a2))->ctor(); return;
}

struct class_14647d430 *class_14647d430::ctor()
{
    this->vt = ((struct class_14647d430_vtbl *)((void *)&g_14647d430));
    this->f0x8_64 = 0;
    return this;
}
