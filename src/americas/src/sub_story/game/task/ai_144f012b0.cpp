#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f012b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400888c0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_141fd3010.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t class_146358ae0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144f012b0_32 *v1;
    uint64_t v2;
    int64_t v3, v4, v5, v6;
    uint8_t local_12[2];

    v1 = (struct s_144f012b0_32 *)sub_144f01370(a2, this->f0x10_32, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    sub_140133280(local_12, 1, 1);
    v2 = ((uint64_t)(sub_1400888c0(v1->f0xf48_32, ((void *)(v1->f0xf50_64)), this->f0x14_32)));
    if (v2 != 0) {
        v3 = *(uint64_u *)v2;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        if (this->f0x28_8 == 1) {
            v4 = (uint32_t)sub_144fd53c0();
            return v3 < v4;
        }
        if (this->f0x29_8 == 1) {
            v5 = (uint32_t)sub_144fd53c0();
            return v3 > v5;
        }
        v6 = this->f0x20_64;
        return (v3 >= (int64_t)this->f0x18_64) & ((v3 < v6) | (v6 == 0));
    }
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return 0;
}
