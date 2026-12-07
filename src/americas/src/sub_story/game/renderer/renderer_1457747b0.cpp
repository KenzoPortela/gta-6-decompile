#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457747b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_1465a5700::vf1()
{
    struct s_1457747b0_32 *v1;
    struct s_1457747b0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1457747b0_34 *v5;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aa198));
    if (v1 == NULL || v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = (struct s_1457747b0_33 *)this->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if (sub_144fa1860(v3) != 0) {
        v4 = ((uint64_t)(sub_14074f4f0(v3)));
        if (v4 != 0) {
            sub_140424c20(((void *)(v4)));
        }
        v5 = (struct s_1457747b0_34 *)sub_1415c4960();
        ((struct class_146522430 *)((struct class_146522430 *)v5))->ctor();
        VCALL(v5, 1)(v5, this->f0x8_64);
        this->f0x18_64 = (uint64_t)v5;
        return 1;
    }
    return 0;
}
