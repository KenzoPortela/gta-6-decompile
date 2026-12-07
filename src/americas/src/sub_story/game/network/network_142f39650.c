#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f39650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_142f39650(struct s_142f39650_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142f39650_32 *v2;
    uint64_t v3;
    struct s_142f39650_33 *v4;
    uint32_t v5, v6, v7;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 8);
        if (v4 == NULL) goto continue_142f396b9;
        v5 = v4->f0x58_32;
        if (v5 == 0x1ffff) goto continue_142f396b9;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
            return v3;
        }
    continue_142f396b9:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return 0xffffffff;
}
