#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_142cbd580.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

uint64_t class_146369490::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbd5e0_32 *v1;
    uint32_t v2, v7;
    struct s_142cbd5e0_34 *v3;
    struct s_142cbd5e0_35 *v4;
    uint64_t v5;
    struct s_142cbd5e0_36 *v6;

    v1 = (struct s_142cbd5e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_142cbd5e0_32 *)sub_144e72580(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cbd5e0_32 *)sub_1407ba8d0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_142cbd5e0_34 *)sub_144e6ea00(a2, this->f0xc_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_142cbd5e0_35 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        v1 = (struct s_142cbd5e0_32 *)v4;
    } else {
        v5 = v4->f0x898_64;
        if (v5 == 0) {
            v5 = v4->f0x8a8_64;
            if (v5 == 0) {
                return v5;
            }
        }
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)(((char *)((void *)v1)) + 1696) = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v1 = (struct s_142cbd5e0_32 *)(uint64_t)v7;
    }
    return (uint64_t)v1;
}
