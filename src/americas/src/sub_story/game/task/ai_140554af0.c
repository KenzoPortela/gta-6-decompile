#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"

uint64_t sub_140554af0(struct s_140554af0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = sub_14002ca80(a1->f0x170_64, a1->f0x1a8_64, a2);
    return VCALL(a1, 129)(a1, (uint32_t)v1);
}
