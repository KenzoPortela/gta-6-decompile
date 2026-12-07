#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14545bee0.h"

int8_t sub_14545bee0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 4799) {
        v1 = a2;
        if ((~*(uint32_u *)((uint64_t)a1 + (v1 << 2) + 0x12b548) & 0x3fffff) != 0 && *(uint64_u *)(a1 + (v1 << 3) + 3120) == 0) {
            return 1;
        }
    }
    return 0;
}
