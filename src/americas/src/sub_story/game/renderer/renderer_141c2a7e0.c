#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a7e0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void sub_141c2a7e0(struct class_1461fd2b0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, a3);
    if (v1 != 0) {
        sub_144d9edb0(a1->f0x8_32, &local_30, a3);
        sub_144f66640(local_30, 1);
        if (*(uint64_u *)v1 != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_2c, a3);
            sub_144f665e0(local_2c);
        }
        *(uint32_u *)(sub_144f0ec00(a1, a2) + 8) = 0x3fffff;
    }
    return;
}
