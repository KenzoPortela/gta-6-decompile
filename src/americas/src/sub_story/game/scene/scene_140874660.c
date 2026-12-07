#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140874660.h"

int32_t sub_140874660(uint32_t a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140874660_32 *v4;

    v1 = (a3 & 0xffffffffffffff00) | 5;
    v2 = a2 != 0 ? (uint64_t)0x11b10 : 0x11af8;
    v3 = *(uint32_u *)(g_14a9d60a8 + v2);
    if (v3 == 0) {
        return v1;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(g_14a9d60a0 + v2) + ((uint64_t)(a1 % v3) << 3));
    for (; v4 != NULL; v4 = v4->f0x8_64) {
        if (v4->f0x0_32 == a1) {
            v1 = (a3 & 0xffffffffffffff00) | v4->f0x4_8;
            break;
        }
    }
    return v1;
}
