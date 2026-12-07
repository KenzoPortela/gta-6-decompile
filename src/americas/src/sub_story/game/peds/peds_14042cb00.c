#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042050.h"

void sub_14042cb00(struct s_14042cb00_0 *a1, void *a2, void *a3)
{
    struct s_14042cb00_32 *v1;
    uint64_t v2, v4;
    struct s_14042cb00_33 *v3;

    VCALL(a1, 1)(a1);
    sub_14042cb70(a1->f0x38_64);
    v1 = (struct s_14042cb00_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xe8_64;
    }
    *(uint64_u *)a2 = v2;
    sub_14042cb70(a1->f0x90_64);
    v3 = (struct s_14042cb00_33 *)a1->f0x90_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0xe8_64;
    }
    *(uint64_u *)a3 = v4;
    VCALL(a1, 2)(a1); return;
}

void sub_14042cb70(struct s_14042cb80_0 *a1)
{
    if (a1 != NULL) {
        sub_14042cb80(a1); return;
    }
    return;
}

void sub_14042cb80(struct s_14042cb80_0 *a1)
{
    if ((a1->f0xcc_8 & 0x10) == 0) {
        sub_14042cb90(a1); return;
    }
    return;
}

void sub_14042cb90(struct s_14042cb90_0 *a1)
{
    struct s_144042050_1 *v1;

    v1 = (struct s_144042050_1 *)a1->f0xc0_64;
    if (v1 != NULL) {
        sub_144042050(a1, v1); return;
    }
    return;
}
