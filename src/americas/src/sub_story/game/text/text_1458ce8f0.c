#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce8f0.h"
#include "americas/src/sub_story/game/text/text_141be7a90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

void sub_1458ce8f0(struct class_146519880 *a1)
{
    uint128_t local_38;
    uint8_t local_28[24];

    sub_144ecf9d0(a1);
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, local_28);
    sub_1451b9ca0((void *)a1 + 416, local_28);
    sub_144ecf9b0(); return;
}
