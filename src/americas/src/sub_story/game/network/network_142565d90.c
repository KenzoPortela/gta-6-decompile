#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142565d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_142565d90(uint32_t a1)
{
    struct s_142565d90_32 *v1;
    struct s_142565d90_33 *v2;
    uint32_t v3, v5, v6;
    struct s_142565d90_34 *v4;

    v1 = (struct s_142565d90_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142565d90_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x18_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}
