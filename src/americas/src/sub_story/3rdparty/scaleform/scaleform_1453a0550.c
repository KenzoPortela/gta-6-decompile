#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"

void sub_1453a0550(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a3 + *(uint32_u *)(g_147c24d20 + ((uint64_t)a2 << 2));
    v2 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v3 = a1 + ((uint64_t)(v1 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | v2;
        return;
    }
    v4 = a1 + ((uint64_t)(v1 >> 5) << 2);
    *(uint32_u *)v4 = *(uint32_u *)v4 & ~v2;
    return;
}
