#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253bf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_14253bf20(struct s_14253bf20_0 *a1, struct s_14253bf20_1 *a2)
{
    struct s_1450caf90_0 *v1;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        *(v256_u *)((void *)a1 + 16) = *(v256_u *)((void *)a2 + 16);
        a1->f0x30_64 = a2->f0x30_64;
        v1 = (struct s_1450caf90_0 *)a2->f0x38_64;
        a1->f0x38_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_1450caf90(v1, (void *)a1 + 56);
        }
        a1->f0x60_8 = a2->f0x60_8;
        *(v256_u *)((void *)a1 + 64) = *(v256_u *)((void *)a2 + 64);
        a1->f0x70_64 = a2->f0x70_64;
    }
    return;
}
