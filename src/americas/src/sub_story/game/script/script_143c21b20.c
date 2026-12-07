#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c21bb0.h"

void *sub_143c21b20(uint32_t a1)
{
    struct s_143c21b20_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143c21b20_33 *v4;

    v1 = (struct s_143c21b20_32 *)sub_143c21bb0(a1);
    if (v1 != NULL && v1->f0x0_32 == 4) {
        v2 = v1->f0x4_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
