#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143700e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_143700dd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464d7230::vf71(struct s_1401af510_1 *a2, void *a3)
{
    void *v1, *v6;
    struct s_143700e50_33 *v2;
    struct s_143700e50_34 *v3;
    uint32_t v4, v7, v8;
    struct s_143700e50_35 *v5;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = (void *)sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2->f0xb0_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143700e50_33 *)sub_144f3a0a0(v1);
    if (v2 != NULL) {
        v3 = (struct s_143700e50_34 *)v2->f0x28_64;
        if (v3 != NULL) {
            v4 = v3->f0x4_32;
            if (v4 != 4 && v4 != 9) {
                a2->f0xb0_8 = 0;
            }
        }
    }
    v5 = (struct s_143700e50_35 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v5 == NULL) {
        v6 = (void *)&g_1464ec060;
    } else {
        if (v5->f0x635_8 == 0) {
            a2->f0xb0_8 = 0;
        }
        v7 = v5->f0x638_32;
        if (v7 != 0) {
            if ((uint32_t)sub_144dc06d0(*(uint32_u *)&g_14abbef40, v7) <= 249) {
                a2->f0xb0_8 = 0;
            }
        }
        v6 = v5->f0x634_8 != 0 ? (void *)&g_1464ec064 : (void *)&g_1464ec060;
    }
    if (a2->f0xb0_8 == 0) {
        v1 = (void *)(uint64_t)this->f0x980_32;
    } else {
        v8 = *(uint32_u *)v6;
        this->f0x980_32 = v8;
        v1 = (void *)(uint64_t)v8;
    }
    a2->f0x78_32 = (uint32_t)(uint64_t)v1;
    return (uint64_t)v1;
}
