#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e320.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"

uint64_t class_1463cb618::vf0(struct class_146303640 *a2, uint64_t x1)
{
    uint32_t v1;

    v1 = a2->f0x34_32 & 0x200400;
    if (v1 != 1024 || (a2->f0x38_8 & 1) != 0) {
        return v1;
    }
    return sub_14574e350(this->f0x9_8);
}

float sub_14574e350(uint8_t a1)
{
    return (float)(int32_t)(uint32_t)a1 * 3.0f;
}

uint64_t class_1463cb620::vf0(struct class_146303640 *a2, uint64_t x1)
{
    uint32_t v1;

    v1 = a2->f0x34_32 & 0x200800;
    if (v1 != 2048 || (a2->f0x38_8 & 8) != 0) {
        return v1;
    }
    return sub_14574e350(this->f0x9_8);
}
