#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142144e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_142144e00(struct s_142144e00_0 *a1)
{
    struct s_140437460_0 *v1;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_140437460_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_140437460_0 *)sub_14526e340(local_10);
        if (v1 != NULL) {
            return sub_140437460(v1);
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
