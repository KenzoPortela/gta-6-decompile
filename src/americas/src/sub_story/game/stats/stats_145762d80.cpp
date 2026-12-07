#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145762d80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403b4d70.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da00.h"
#include "americas/src/sub_story/game/streaming/streaming_14148da30.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_145762e30.h"

int32_t class_1466ff2f0::vf2(void *a2, struct s_140069d60_32 *a3)
{
    struct s_14148da30_0 *v1;
    uint64_t v2, v3, v5;
    struct s_144d9e2f0_0 *v4;
    uint32_t local_1c;

    v1 = (struct s_14148da30_0 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)((uint8_t)sub_14148da30(v1) ^ 1) << 1;
    } else {
        v2 = sub_14148d6e0(a3);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
        v3 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a3)) + 80)));
        this->vt->vf17__purecall(this, v3, a3);
        if (this->f0x14_8 != 0 || this->f0x8_64 == 0) {
            v2 = 2;
        } else {
            v4 = (struct s_144d9e2f0_0 *)sub_145762e30(((struct class_146707380 *)(a3)));
            if (v4 == NULL) {
                v5 = 0xff387e65;
            } else {
                sub_1403b4d70(v4, &local_1c);
                v5 = local_1c;
            }
            this->sub_14148da00(((struct s_14148da30_0 *)(this->f0x8_64)), ((uint64_t)(a2)), v5);
            v2 = 2;
        }
    }
    return v2;
}
