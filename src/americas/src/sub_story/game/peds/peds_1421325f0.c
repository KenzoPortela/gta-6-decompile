#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1421325f0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412759d0.h"

void sub_1421325f0(void *a1, uint32_t a2, struct s_1421325f0_2 *a3)
{
    void *v1, *v5;
    struct s_140210950_0 *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 - 2 > 1) {
            v1 = a1 + 4;
            sub_14025cea0(a3->f0x50_64, 0x6b4c442b, *(uint32_u *)v1 != 0);
            sub_140210950(a3->f0x50_64, 0x1e2b4e73, *(uint32_u *)v1 == 1 ? (uint32_t)0x1aecde4d : 0xbee46552);
            sub_140210950(a3->f0x50_64, 0xedc112d3, *(uint32_u *)(a1 + 84));
            v2 = (struct s_140210950_0 *)a3->f0x50_64;
            v3 = 0x41952846;
            v4 = *(uint32_u *)(a1 + 100);
        } else {
            sub_14025cea0(a3->f0x50_64, 0xac16079b, 1);
            v5 = a1 + ((uint64_t)a2 << 2);
            sub_14025cea0(a3->f0x50_64, 0xc68329cf, *(uint32_u *)v5 != 0);
            sub_140210950(a3->f0x50_64, 0x614476d9, *(uint32_u *)v5 == 1 ? (uint32_t)0x1aecde4d : 0xbee46552);
            sub_140210950(a3->f0x50_64, 0xf1ec0ba8, *(uint32_u *)(v5 + 80));
            v2 = (struct s_140210950_0 *)a3->f0x50_64;
            v3 = 0x668b383a;
            v4 = *(uint32_u *)(v5 + 96);
        }
    } else {
        sub_14025cea0(a3->f0x50_64, 0xb26c8f3b, *(uint32_u *)a1 != 0);
        sub_140210950(a3->f0x50_64, 0xf99f9d5e, *(uint32_u *)a1 == 1 ? (uint32_t)0x1aecde4d : 0xbee46552);
        sub_140210950(a3->f0x50_64, 0x10da6e7e, *(uint32_u *)(a1 + 80));
        sub_140210950(a3->f0x50_64, 0x50640987, *(uint32_u *)(a1 + 96));
        v2 = (struct s_140210950_0 *)a3->f0x50_64;
        v3 = 0x451a8676;
        v4 = *(uint32_u *)(a1 + 168);
    }
    sub_140210950(v2, v3, v4); return;
}
