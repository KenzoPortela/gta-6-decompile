#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_1416a4060.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t sub_1440d4260(struct s_1440d4260_0 *a1)
{
    uint32_t v1, v2, v5, v8, v9;
    uint64_t v3, v4, v6;
    struct s_1440d4260_32 *v7;
    void *v10;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(uint32_u *)((void *)a1 + v4 + 88);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_b8;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b8;
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v2 = v2 + (uint8_t)sub_144e72540(*(uint32_u *)(v10 + (uint32_t)v6 * v7->f0x8_32 + 156));
            }
        continue_b8:
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    return v2;
}
