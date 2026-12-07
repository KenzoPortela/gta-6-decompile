#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f8a0d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void sub_141f8a0d0(struct class_1461fd2b0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_141f8a0d0_32 *v2;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144f0ecc0(a1->f0x68_32, a1->f0x70_64, &local_2c, a2);
    v1 = local_2c;
    v2 = (struct s_141f8a0d0_32 *)sub_144f0ec50(a1->f0x78_64, a1->f0x80_16, v1);
    if (v2 != NULL) {
        sub_144d9edb0(a1->f0x8_32, &local_30, v1);
        sub_144f66640(local_30, 1);
        sub_144d9edb0(a1->f0x8_32, &local_30, v1);
        sub_144f665e0(local_30);
        v3 = v2->f0x8_32;
        if ((~v3 & 0x3fffff) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_30, v3);
            sub_144f66640(local_30, 1);
            sub_144d9edb0(a1->f0x8_32, &local_30, v2->f0x8_32);
            sub_144f665e0(local_30);
        }
        v2->f0x8_32 = a3;
    }
    return;
}
