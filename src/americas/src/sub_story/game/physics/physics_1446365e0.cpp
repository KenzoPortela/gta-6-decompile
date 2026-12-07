#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446365e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14665a4f0::vf59(uint64_t a2, struct s_143b7e8e0_2 *a3)
{
    void *v1;
    uint64_t v2;
    struct s_1446365e0_32 *v3;

    a3->f0x98_32 = 2;
    v1 = (void *)sub_145311de0(((struct class_1463ca1c0 *)(this)));
    v2 = sub_145311e60(v1);
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_1446365e0_32 *)sub_144edcb00(v1);
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)v3;
        a3->f0x4d_64 = v3->f0xd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 88)), ((struct s_1400028d0_0 *)(((char *)((void *)v3)) + 24)));
        v2 = v3->f0x30_64;
        a3->f0x70_64 = v2;
    }
    if (a3->f0x90_32 == 0) {
        a3->f0x90_32 = 2;
    }
    return v2;
}
