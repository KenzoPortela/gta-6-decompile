#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142019480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145158930.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_142019480(struct s_142019480_0 *a1)
{
    struct s_142019480_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142019480_32 *)a1->f0x8b8_64;
    if (sub_145158de0(v1) == 0) {
        return;
    }
    if (v1 == NULL) {
        v1 = (struct s_142019480_32 *)sub_144f97130(208);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x70_32 = 0;
            *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
            *(uint64_u *)((void *)v1 + 128) = 0;
            *(uint64_u *)((void *)v1 + 136) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 144) = 0;
            *(uint64_u *)((void *)v1 + 152) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 160) = 0;
            *(uint64_u *)((void *)v1 + 168) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 176) = 0;
            *(uint64_u *)((void *)v1 + 184) = 0x3f80000000000000;
            *(uint64_u *)((void *)v1 + 192) = 0;
            *(uint64_u *)((void *)v1 + 200) = 0x3f80000000000000;
        }
        a1->f0x8b8_64 = (uint64_t)v1;
    }
    sub_14546b690(v1, 0); return;
}
