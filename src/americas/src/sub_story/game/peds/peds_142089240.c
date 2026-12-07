#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142089240.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_143c813b0.h"

void sub_142089240(struct s_142089240_0 *a1, struct s_142089240_1 *a2)
{
    struct s_140210950_0 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140210950_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_14025cea0(v1, 0x7e9fa015, 0);
        sub_14025cea0(a2->f0x50_64, 0xe7ff17b0, 0); return;
    }
    if (v2 == 1) {
        sub_14025cea0(v1, 0x7e9fa015, 1);
        sub_14025cea0(a2->f0x50_64, 0xe7ff17b0, 0);
        sub_140b9df60(a2->f0x50_64, 0xd4b80766, a1->f0x10_64);
        sub_14042fa70(a2->f0x50_64, 0x40aee7f9, a1->f0x8_32);
        sub_14042fa70(a2->f0x50_64, 0x6e58be8a, a1->f0x4_32);
        sub_140210950(a2->f0x50_64, 0x160030d7, a1->f0x28_32);
        v3 = (void *)&g_14653d700;
    } else {
        if (v2 != 2) {
            return;
        }
        sub_14025cea0(v1, 0xe7ff17b0, 1);
        sub_14025cea0(a2->f0x50_64, 0x7e9fa015, 0);
        sub_1402f0770(a2->f0x50_64, 0x85d53f23, a1->f0x20_64);
        sub_140b9df60(a2->f0x50_64, 0x9a7a713, a1->f0x18_64);
        sub_14042fa70(a2->f0x50_64, 0x6e58be8a, a1->f0x4_32);
        sub_14042fa70(a2->f0x50_64, 0x55121132, a1->f0xc_32);
        sub_140210950(a2->f0x50_64, 0x160030d7, a1->f0x28_32);
        v3 = (void *)&g_14653d708;
    }
    sub_143c813b0(a2, v3);
    sub_143c813b0(a2, &g_14653d704); return;
}
