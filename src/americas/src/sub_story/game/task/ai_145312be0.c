#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145312be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/network/network_141b33b20.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

void *sub_145312be0(struct s_145312be0_0 *a1)
{
    struct s_145312be0_32 *v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x1c_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145312be0_32 *)a1->f0x10_64;
        if (v1 != NULL) {
            return (void *)v1;
        }
        v2 = (void *)a1->f0x20_64;
        do {
            v1 = *(ptr_u *)v2;
            v3 = *(uint64_u *)(v1->f0x0_64 + 16);
            if (v3 != (uint64_t)sub_144f6f700) {
                if (v3 == (uint64_t)sub_14503f490) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v1)   == 0) goto continue_b8;
            }
            if (v1->f0x137_8 != 0) {
                return (void *)v1;
            }
        continue_b8:
            v2 = v2 + 8;
        } while ((uint64_t)v2 != ((uint64_t)a1->f0x1c_32 << 3) + a1->f0x20_64);
        v1 = NULL;
    }
    return (void *)v1;
}
