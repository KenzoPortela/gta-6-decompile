#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143af89c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141784450.h"
#include "americas/src/sub_story/game/renderer/renderer_1420809a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void sub_143af89c0(struct s_143af89c0_0 *a1)
{
    struct s_143af89c0_32 *v1;
    struct s_143af89c0_33 *v2, *v3;
    uint8_t local_28[18];

    v1 = (struct s_143af89c0_32 *)a1->f0x0_64;
    v1->f0x224_8 = v1->f0x224_8 & 0xfe;
    sub_1415a7a10(v1->f0x8_64, &g_14ab440c8);
    v2 = (struct s_143af89c0_33 *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2)   == 0) {
        return;
    }
    v3 = (struct s_143af89c0_33 *)a1->f0x8_64;
    if (*(int8_t *)((v1->f0x8_64 & 0xfffffffffffffff0) + 178) <= -1 && (v3->f0x1b8_8 & 1) == 0) {
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[8] = 0xffffffff00000000;
        *(uint16_u *)&local_28[16] = 267;
        sub_1453f8770(v3, local_28);
    }
    sub_141784450(v3);
    sub_1420809a0(v1->f0x8_64);
    return;
}
