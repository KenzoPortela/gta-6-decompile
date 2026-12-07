#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"

int32_t sub_140ce4730(struct s_140ce4730_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a2 < 0 || (int32_t)a1->f0x50_32 <= (int32_t)a2) {
        v1 = 0xffffffff;
    } else {
        if (__builtin_expect(!!(a1->f0x2c_32 <= a2), 0)) {
            return 0;
        }
        v1 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)a2 << 2));
    }
    return v1;
}
