#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"

int32_t class_14659e690__vf5(struct class_14659e690 *self)
{
    uint8_t v1;

    v1 = *(uint8_t *)(self->f0x8_64 + 28);
    if (__builtin_expect(!!(v1 > 40), 0)) {
        return 0;
    }
    return *(uint8_t *)(g_1466de9d1 + (uint64_t)v1 * 3);
}
