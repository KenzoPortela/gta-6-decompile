#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143c719c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/task/ai_143c71ad0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4e080.h"

uint64_t class_14653ad30::vf31()
{
    struct s_143c719c0_33 *v1;
    struct s_143c719c0_34 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_145a4e080(this);
    v1 = (struct s_143c719c0_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0xb1c_32 = 0;
    v2 = (struct s_143c719c0_34 *)v1->f0x898_64;
    v3 = (v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0);
    if (v3 != 0) {
        v1 = (struct s_143c719c0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    } else {
        sub_140b40850(((struct s_14018d860_44 *)(sub_144db7a10(v2->f0x9c_32))), 0);
        v4 = ((uint64_t)(sub_144dc4490(v2->f0x9c_32)));
        if (v4 != 0) {
            v5 = v4 + 0x3d38;
            sub_14000a670(((void *)(v5)), 1, 3);
            sub_14000a670(((void *)(v5)), 0, 3);
            sub_14000a670(((void *)(v5)), 11, 3);
            sub_14000a670(((void *)(v5)), 10, 3);
        }
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_143c71ad0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)v2;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v1 = (struct s_143c719c0_33 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return (uint64_t)v1;
}
