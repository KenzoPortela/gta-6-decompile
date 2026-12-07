#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414083b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t class_146495c20::vf55(struct s_1414083c0_1 *a2)
{
    return this->sub_1414083c0(a2);
}

int8_t class_146495c20::sub_1414083c0(struct s_1414083c0_1 *a2)
{
    struct s_1414083c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t local_20;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf168)(this)   == 0) {
        return 0;
    }
    v1 = (struct s_1414083c0_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0xa54_32;
    v3 = this->f0x78_32;
    if (v2 == 0) {
        if (v3 == 1) {
            this->f0xa54_32 = 0;
            return 0;
        }
    } else {
        if (v3 == 1) {
            this->f0xa54_32 = 0;
            return 1;
        }
        if ((uint32_t)sub_144dc06c0(v2) >= 501) {
            this->f0xa54_32 = 0;
        }
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, this->f0x2e8_16, this->f0x2ea_8);
    v4 = *(uint32_u *)&g_14a9b3f50;
    if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v4) != 0) {
        this->f0xa54_32 = *(uint32_u *)&g_14abbef40;
    }
    return 0;
}
