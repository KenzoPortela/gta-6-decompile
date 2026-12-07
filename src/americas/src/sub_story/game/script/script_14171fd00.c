#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14171fd00.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14171fd00(void *a1)
{
    struct class_1466fdb10 *v1;
    void *v2;
    uint64_t v3;
    struct class_14674b070 *v4;
    uint64_t local_20;
    uint64_t local_18;

    sub_14171fdc0(&local_20);
    sub_140433170(&local_18);
    v1 = (struct class_1466fdb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    v2 = (void *)local_18;
    if (v1 == NULL) {
        *(ptr_u *)a1 = v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    } else {
        v3 = local_20;
        local_20 = 0;
        v1->f0x8_8 = 3;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_1466fdb10;
        v1->f0x40_64 = 0;
        v1->f0x48_64 = (uint64_t)v2;
        v1->f0x50_64 = v3;
        v1->f0x58_64 = 0;
        *(ptr_u *)a1 = v1;
    }
    v4 = (struct class_14674b070 *)local_20;
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1); return;
    }
    return;
}

void sub_14171fdc0(void *a1)
{
    struct class_14674b070 *v1;

    v1 = (struct class_14674b070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14674b070;
    }
    *(ptr_u *)a1 = v1;
    return;
}
