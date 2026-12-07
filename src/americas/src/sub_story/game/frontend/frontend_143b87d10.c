#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143b87d10(struct s_143b87d10_0 *a1, struct s_143b87d10_1 *a2)
{
    struct s_1450caf90_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    uint8_t local_118[210];
    uint8_t local_40[12];

    sub_141b94c20(local_118, a1);
    v1 = (struct s_1450caf90_0 *)a1->f0xd8_64;
    *(ptr_u *)local_40 = v1;
    if (v1 != NULL) {
        *(uint16_u *)&local_118[208] = (uint16_t)sub_1450caf90(v1, local_40);
    }
    *(uint32_u *)&local_40[8] = a1->f0xe0_32;
    if ((void *)a1 != a2) {
        sub_144fdb1c0((void *)a1 + 208, a2->f0xd8_64);
    }
    a1->f0xe0_32 = a2->f0xe0_32;
    sub_141b94d20(a1, a2);
    if ((void *)local_118 != a2) {
        sub_144fdb1c0((void *)a2 + 208, *(uint64_u *)local_40);
    }
    a2->f0xe0_32 = *(uint32_u *)&local_40[8];
    sub_141b94d20(a2, local_118);
    v2 = *(ptr_u *)local_40;
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)&local_118[208]);
    }
    *(uint64_u *)local_40 = 0;
    v3 = *(ptr_u *)&local_118[120];
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_118[112]);
    }
    *(uint64_u *)&local_118[120] = 0;
    v4 = *(ptr_u *)&local_118[40];
    if (v4 != NULL) {
        sub_1452e2b10(v4, *(uint16_u *)&local_118[32]);
    }
    *(uint64_u *)&local_118[40] = 0;
    v5 = *(ptr_u *)&local_118[24];
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)&local_118[16]);
    }
    *(uint64_u *)&local_118[24] = 0;
    v6 = *(ptr_u *)&local_118[8];
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)local_118);
    }
    return;
}
