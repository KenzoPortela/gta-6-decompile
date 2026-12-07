#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6d4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_14157b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14157b710.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/system/system_14210eb90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_14666e300::vf28()
{
    struct s_145e6d4b0_32 *v1;
    uint32_t v2, v4, v7;
    struct s_145e6d4b0_33 *v3;
    struct s_145e6d4b0_34 *v5;
    struct s_145e6d4b0_35 *v6;

    v1 = (struct s_145e6d4b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145e6d4b0_33 *)sub_144e591d0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x14_8 = v3->f0x14_8 | 4;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_145e6d4b0_34 *)sub_144dd7540(v4);
    if (v5 != NULL && v5->f0x898_64 != 0) {
        if ((v5->f0x15_8 & 0x20) != 0) {
            v6 = (struct s_145e6d4b0_35 *)sub_144ef6280(v4);
            if (v6 != NULL) {
                v6->f0x12_8 = v6->f0x12_8 | 0x20;
            }
        }
    }
    v7 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v7 > 13 || !(((uint32_t)9864 >> (v7 & 0x1f)) & 1)) {
        sub_14157b6c0(v1, 1, 0);
    } else {
        sub_1403dd960(((struct class_14650fd50 *)(sub_14157b710(v1))), 1, 1);
    }
    return 0;
}
