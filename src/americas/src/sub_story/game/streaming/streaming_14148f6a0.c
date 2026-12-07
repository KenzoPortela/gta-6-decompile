#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f6a0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/renderer/renderer_14551c790.h"

uint64_t class_1461b1c30__vf7(uint64_t a1, struct s_14148f6b0_0 *a2, uint32_t a3)
{
    return sub_14148f6b0(a2, a3);
}

uint64_t sub_14148f6b0(struct s_14148f6b0_0 *a1, int32_t a2)
{
    struct s_14148f6b0_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    v1 = (struct s_14148f6b0_32 *)sub_1405c63d0(a1->f0x16c_32, a1->f0x170_64, (int64_t)a2);
    local_20 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = sub_14148f720(a1, v1, (uint32_t)a2, 10);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_14148f6b0_32 *)v2;
        } else {
            v1->f0x134_32 = 0;
            v1 = (struct s_14148f6b0_32 *)sub_14551c790((void *)a1 + 424, &local_20);
        }
    }
    return (uint64_t)v1;
}
