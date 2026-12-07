#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f4b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

int32_t sub_141d1f4b0(uint64_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_141d1f4b0_32 *v4;
    uint64_t v5, v6;

    sub_1400fd6e0(&g_149ce1f40);
    v1 = *(uint32_u *)&g_149e8c714;
    if (v1 == 0) {
        v2 = 0;
        sub_140522430(&g_149ce1f40);
        return v2;
    }
    v3 = *(ptr_u *)&g_149e8c718;
    v4 = *(ptr_u *)v3;
    if (v4->f0x2a8_64 == a1) {
        v2 = (a1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = (uint64_t)v1 - 1;
        v6 = 0;
        do {
            if (v5 == v6) {
                v2 = 0;
                sub_140522430(&g_149ce1f40);
                return v2;
            }
            v4 = *(ptr_u *)(v3 + (v6 << 3) + 8);
            v6 = v6 + 1;
        } while (v4->f0x2a8_64 != a1);
        v2 = (a1 & 0xffffffffffffff00) | (uint8_t)(v6 < v1);
    }
    v4->f0x2b8_8 = a2;
    sub_140522430(&g_149ce1f40);
    return v2;
}
