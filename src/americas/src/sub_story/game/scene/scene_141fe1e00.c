#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe1e00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_141fe1e00(struct s_141fe1e00_0 *a1)
{
    struct s_141fe1e00_32 *v1;
    uint16_t v2;
    uint64_t v3;

    if (a1->f0x20_64 == 0) {
        a1->f0x18_16 = 0;
        sub_144fdb1c0((void *)a1 + 40, 0); return;
    }
    v1 = (struct s_141fe1e00_32 *)sub_1453b9a20((void *)a1 + 8);
    if (v1 == NULL) {
        a1->f0x18_16 = 0;
        sub_144fdb1c0((void *)a1 + 40, 0); return;
    }
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_1453b5fd0(v1->f0x1790_32, v1->f0x1798_64, *(uint32_u *)(a1->f0x10_64 + (v3 << 2)), a1->f0x20_64);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    a1->f0x18_16 = 0;
    sub_144fdb1c0((void *)a1 + 40, 0); return;
}
