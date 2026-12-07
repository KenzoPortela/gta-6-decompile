#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142be4ef0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"

void sub_142be4ef0(struct s_142be4ef0_0 *a1, uint64_t a2)
{
    struct s_142be4ef0_32 *v1;
    int64_t v2;

    v1 = (struct s_142be4ef0_32 *)a1->f0x990_64;
    if ((int32_t)v1->f0xc_32 >= 1) {
        v2 = 0;
        do {
            sub_144391050(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x10_64 + (v2 << 3)) + 192) + 32), a2);
            v1 = (struct s_142be4ef0_32 *)a1->f0x990_64;
            v2 = v2 + 1;
        } while (v2 < (int32_t)v1->f0xc_32);
    }
    return;
}
