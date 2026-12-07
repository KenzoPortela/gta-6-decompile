#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"

int8_t sub_141d72290(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    if (a2 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v1 = 1;
        do {
            v3 = *(uint64_u *)(a1 + (v2 << 3));
            if (__builtin_expect(!!(v3 == -1 || ((v3 & 0xff00080000) == 0xff00000000 && (v4 = ((uint32_t)v3 >> 8) & 0xff, ((uint8_t)*(uint16_u *)(*(uint64_u *)(g_14abc3cd8 + ((v4 << 7) + ((uint64_t)v4 << 3))) + (((uint32_t)v3 & 0xff) << 5) + 16) & 0x20) != 0))), 1)) {
                v1 = 0;
            }
            v2 = v2 + 1;
        } while (a2 != v2);
    }
    return v1 & 1;
}
