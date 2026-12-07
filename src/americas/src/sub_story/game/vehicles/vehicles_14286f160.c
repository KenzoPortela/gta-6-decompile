#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286f160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"

int8_t sub_14286f160(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v7, v11;
    uint32_t v6, v9, v10;
    struct s_14286f160_32 *v8;

    v1 = *(uint16_u *)&g_148efe8f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148efe8e8;
    v3 = (uint64_t)v1 * 464;
    v4 = 0;
    do {
        v5 = v2 + v4;
        if (*(uint8_t *)(v5 + 436) != 1) goto continue_14286f20b;
        v6 = *(uint32_u *)(v5 + 120);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_14286f20b;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_14286f20b;
        v9 = v8->f0x30_32;
        v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if ((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0) {
            v11 = (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64;
        } else {
            v11 = 0;
        }
        if (((v11 != 0) & (v11 == a1)) != 0) {
            return 1;
        }
    continue_14286f20b:
        v4 = v4 + 464;
    } while (v3 != v4);
    return 0;
}
