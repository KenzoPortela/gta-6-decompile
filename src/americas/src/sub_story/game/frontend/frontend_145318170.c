#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_1453181e0.h"

int32_t sub_145318170(struct s_145318170_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint16_t v5;
    uint8_t v6;

    if (a1->f0x28_16 <= a2) {
        return 0xffff;
    }
    v1 = sub_1453181e0(a1, (uint32_t)a2);
    if ((uint32_t)v1 == 0xffff) {
        v2 = 0xffff;
    } else {
        v3 = (void *)a1->f0x30_64;
        v4 = v3 + (uint64_t)(uint32_t)v1 * 22;
        v5 = *(uint16_u *)v4;
        if (((uint8_t)v5 & 8) == 0) {
            v6 = v5;
        } else {
            v1 = *(uint16_u *)(v4 + 20);
            v6 = *(uint16_u *)(v3 + v1 * 22);
        }
        v2 = (v6 & 4) != 0 ? (uint32_t)v1 : 0xffff;
    }
    return v2;
}
