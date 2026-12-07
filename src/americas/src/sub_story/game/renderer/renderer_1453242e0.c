#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

void *sub_1453242e0(struct s_1453242e0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_1453242e0_32 *v3;

    v1 = sub_1451d0330(a1->f0x8_64, (uint8_t)a1->f0x10_32);
    if ((uint8_t)v1 != 0 && (a1->f0xd60_8 & 2) == 0) {
        v2 = (void *)((v1 & 0xffffffffffffff00) | 1);
    } else {
        v3 = (struct s_1453242e0_32 *)sub_144f01400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL) {
            return sub_14523a4c0(v3->f0x68_64);
        }
        v2 = NULL;
    }
    return v2;
}
