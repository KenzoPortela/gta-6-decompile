#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409ae80.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3000 *class_1465a3000::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_14409ae80_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_140108a20_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    }
    return this;
}
