#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_140f60d20.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

uint64_t sub_140f60c90(struct s_140f60c90_0 *a1)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;

    sub_140f60d20(a1);
    v1 = sub_145402550((void *)a1 + 128);
    v2 = (struct s_1452e2b10_0 *)a1->f0x78_64;
    if (v2 != NULL) {
        v1 = sub_1452e2b10(v2, a1->f0x70_16);
    }
    a1->f0x78_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x68_64;
    if (v3 != NULL) {
        v1 = sub_1452e2b10(v3, a1->f0x60_16);
    }
    a1->f0x68_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x48_64;
    if (v4 != NULL) {
        v1 = sub_1452e2b10(v4, a1->f0x40_16);
    }
    a1->f0x48_64 = 0;
    v5 = (struct s_1452e2b10_0 *)a1->f0x38_64;
    if (v5 != NULL) {
        v1 = sub_1452e2b10(v5, a1->f0x30_16);
    }
    a1->f0x38_64 = 0;
    return v1;
}
