#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142136510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"

int8_t sub_142136510(void *a1, struct s_1404b2810_1 *a2, uint8_t a3)
{
    uint64_t rax;
    struct s_142136510_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL && v1->f0x50_64 != 0) {
        return 1;
    }
    if (a3 == 0) {
        v2 = (void *)&g_1466cad8c;
    } else {
        v2 = (void *)&g_1466cad88;
    }
    sub_1408e2260(v1, v2);
    if ((uint8_t)sub_1402130b0(*(uint64_u *)a1) == 0) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402104d0)(*(uint64_u *)a1, a2, v2, 0,   &rax);
    return 1;
}
