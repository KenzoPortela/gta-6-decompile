#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b6d450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_143b6d450(struct s_143b6d450_0 *a1)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        v1 = ((fn_t)v1)((void *)a1 + 128);
    }
    v2 = (struct s_1452e2b10_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v1 = sub_1452e2b10(v2, a1->f0x8_16);
    }
    a1->f0x10_64 = 0;
    return v1;
}
