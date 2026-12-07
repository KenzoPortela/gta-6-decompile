#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6ce10.h"

int32_t sub_143d6ce10(int32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 >= 1) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v2 = v2 + ((*(uint8_t *)(*(uint64_u *)(a2 + (v1 << 3)) + 4504) & 0x40) == 0);
            v1 = v1 + 1;
            if ((uint32_t)a1 == v1) {
                return v2;
            }
        }
    }
    return 0;
}
