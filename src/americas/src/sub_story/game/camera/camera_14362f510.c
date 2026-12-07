#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14283ebe0.h"
#include "americas/src/sub_story/game/camera/camera_14362d260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_14362f510(struct s_14362f510_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = a1->f0x98_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (*(uint32_u *)v5 == a2) {
                return (uint64_t)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return 0;
}

uint64_t sub_14362f550(struct s_14362f550_0 *a1, struct s_14362f510_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_1c;

    if (a2 != NULL) {
        v1 = sub_144da6540(a1->f0x9c_32);
        if (v1 != 0) {
            sub_14283ebe0(v1 + 160, &local_1c, a3);
            return sub_14362f510(a2, local_1c);
        }
    }
    return 0;
}
