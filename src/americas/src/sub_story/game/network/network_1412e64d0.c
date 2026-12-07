#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e64d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_1412e64d0(void *a1)
{
    struct s_1412e64d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    void *v7;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = 32;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v2);
        if (v4 == 0x1ffff) goto continue_b5;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) != 0) goto continue_b5;
        if ((v6 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b5;
        v7 = (void *)v1->f0x0_64;
        if (v7 != NULL) {
            v3 = v3 + ((uint8_t)sub_144e23920(*(uint32_u *)(v7 + v5 * v1->f0x8_32 + 156)) ^ 1);
        }
    continue_b5:
        v2 = v2 + 192;
    } while (v2 != 3872);
    return v3;
}
