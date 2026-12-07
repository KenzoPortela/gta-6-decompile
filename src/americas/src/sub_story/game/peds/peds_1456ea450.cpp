#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/task/ai_1434f0fc0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1456ea450(struct s_1456ea450_0 *a1, uint32_t a2, struct s_1456ea450_2 *a3)
{
    struct class_1466dfb20 *v1, *v2;
    struct s_1450caf90_0 *v3;

    v1 = (struct class_1466dfb20 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = (struct class_1466dfb20 *)sub_141711af0();
    if (v2 != NULL) {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)v2))->ctor();
        v2->vt = ((struct class_1466dfb20_vtbl *)((void *)&g_1466dfb20));
        *(v256_u *)(((char *)((void *)v2)) + 48) = *(v256_u *)(((char *)((void *)a3)) + 48);
        v2->f0x50_64 = a3->f0x50_64;
        v3 = (struct s_1450caf90_0 *)a3->f0x58_64;
        v2->f0x58_64 = (uint64_t)v3;
        if (v3 != NULL) {
            sub_1450caf90(v3, ((char *)((void *)v2)) + 88);
        }
        *(uint128_t *)(((char *)((void *)v2)) + 96) = *(uint128_t *)(((char *)((void *)a3)) + 96);
    }
    if (a1->f0x48_64 != (uint64_t)v2) {
        a1->f0x48_64 = (uint64_t)v2;
        a1->f0x50_8 = 0;
    }
    if (a2 == 25) {
        a1->f0x35a_8 = 1;
    }
    return;
}
