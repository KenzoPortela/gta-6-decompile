#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd9770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_145876f60.h"

uint64_t sub_142fd9770(struct s_142fd9770_0 *a1, uint64_t a2)
{
    struct s_142fd9770_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142fd9770_33 *v3;
    uint64_t v6;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_142fd9770_32 *)sub_145876f60(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x58_32 - 3 > 1) {
        return 0;
    }
    v2 = v1->f0x70_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 == a2);
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | (uint8_t)(v6 == a2);
}
