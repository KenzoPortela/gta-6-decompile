#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/system/system_1456f5d50.h"
#include "americas/src/sub_story/game/network/network_1456f5d70.h"

void sub_140bdb960(void)
{
    struct s_140bdb990_0 *v1;

    *(uint32_u *)&g_148d3bc28 = 0;
    v1 = (struct s_140bdb990_0 *)sub_14525e770();
    if (v1 == NULL) {
        return;
    }
    sub_140bdb990(v1); return;
}

void sub_140bdb990(struct s_140bdb990_0 *a1)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(float_u *)(sub_144db8000(a1) + 272);
    v2 = a1->f0x120_32;
    if (v1 != 0.0f) {
        if (v2 == 0) {
            v3 = sub_1456f5d50();
            if (a1->f0x120_32 < (uint32_t)v3) {
                sub_1456f5d70((void *)a1 + 288, (uint32_t)v3);
            }
        }
        (void)(atomic_xchg32((uint64_t)&a1->f0x124_32, 0));
    } else if (v2 != 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x124_32, 0));
        v4 = a1->f0x128_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x128_64 = 0;
        a1->f0x120_32 = 0;
    }
    return;
}
