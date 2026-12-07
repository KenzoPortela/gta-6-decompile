#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140458490.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c400.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b380.h"

int32_t sub_140458490(struct s_140458490_0 *a1, struct s_14501c2d0_0 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_14501c400_1 *v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0xe_16;
    v2 = (struct s_14501c400_1 *)sub_14501c2d0(a2, v1, a3);
    v3 = (void *)a1 + 8;
    v4 = sub_14501c400(a2, v2, v1, a3, v3);
    if ((uint8_t)v4 != 0) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        sub_14501cc60(a2, v2, v1, a3);
        sub_14528b380(a2, v2, v1, a3, v3);
    }
    return v4;
}
