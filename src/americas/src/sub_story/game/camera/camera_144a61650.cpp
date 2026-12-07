#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a61650.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_1466ccf00::vf9(struct s_144a61650_1 *a2)
{
    uint32_t v1;
    struct s_144dc2c90_1 *v2;
    uint64_t v3;

    this->f0x30_32 = a2->f0x40_32;
    this->f0x34_8 = a2->f0x58_8;
    this->f0x120_32 = a2->f0xa0_32;
    v1 = a2->f0xb8_32;
    v2 = (struct s_144dc2c90_1 *)this->f0x10_64;
    if (sub_144dc2c90(v1, v2) != 0) {
        this->f0x18_32 = v1;
        this->f0x20_64 = (uint64_t)v2;
        v3 = ((uint64_t)(sub_144dc2c90(v1, v2)));
        if (v3 != 0) {
            return   v3;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402f1f00)(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)))));
}
