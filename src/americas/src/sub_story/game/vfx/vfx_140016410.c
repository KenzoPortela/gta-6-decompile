#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140016410.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0400.h"

uint32_t sub_140016410(struct s_140016410_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4;
    struct s_1453de3f0_1 *v3;
    uint64_t v5, v6;

    v1 = a1->f0x8_32;
    v2 = v1 < a3 ? v1 : a3;
    if (v2 == 0) {
        return v2;
    }
    a1->f0x8_32 = v1 - v2;
    v3 = (struct s_1453de3f0_1 *)a1->f0x0_64;
    v4 = *(uint32_u *)(a1->f0x28_64 + 44);
    if (v4 == 2) {
        v5 = sub_1407e0400(a1->f0x4c_32, v3, v2);
        a1->f0x4c_32 = v5;
    } else if (v4 == 1) {
        v6 = sub_1454d0400(a1->f0x4c_32, v3, v2);
        a1->f0x4c_32 = v6;
    }
    memcpy(a2, v3, v2);
    a1->f0x0_64 = a1->f0x0_64 + v2;
    a1->f0xc_32 = a1->f0xc_32 + v2;
    return v2;
}
