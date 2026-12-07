#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d7d50__vf1(uint64_t a1, struct s_140fd1320_1 *a2)
{
    struct s_140fd1320_32 *v1;
    struct s_140fd1320_33 *v2;
    uint32_t local_14;

    v1 = (struct s_140fd1320_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_140fd1320_33 *)sub_144f96a30(a2->f0x80_64);
        if (v2 == NULL) {
            v1 = (struct s_140fd1320_32 *)v2;
        } else {
            sub_140fd1380(v2->f0x18_64, &local_14);
            v1 = (struct s_140fd1320_32 *)sub_140fd1390(v1->f0x9c_32, local_14);
        }
    }
    return (uint64_t)v1;
}

void sub_140fd1380(struct s_140fd1380_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x48_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_140fd1390(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1404b8950_0 *v2;
    uint32_t local_c;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
        local_c = a2;
        v1 = sub_1404b8950(v2, 0x6d7d619c, &local_c, 10);
    }
    return v1;
}
