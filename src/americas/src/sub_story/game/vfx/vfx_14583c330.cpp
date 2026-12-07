#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14583c330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/script/script_14100cf90.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f650.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea260.h"

int32_t class_1461b1b80::vf1(void *a2, uint64_t a3, struct s_140004ce0_1 *a4)
{
    uint32_t v1, v3, v5;
    void *v2;
    bool v4;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint8_t local_50[32];

    local_84 = 1;
    VCALL(a4, 1)(a4, &local_6c);
    sub_141b0f650(&local_70);
    if (local_6c == local_70) {
        v1 = a4->f0x8_32;
        v2 = (void *)this->f0x18_64;
        v3 = (uint32_t)sub_141301640(this->f0x10_32, v2, v1);
        v4 = v3 == -1;
        local_80 = v4 ? 0 : (v4 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
        if (v4) {
            v5 = 1;
        } else {
            *(ptr_u *)local_68 = &local_84;
            *(ptr_u *)&local_68[8] = &local_80;
            *(ptr_u *)local_50 = local_68;
            *(uint64_u *)&local_68[16] = a3;
            *(ptr_u *)&local_50[8] = (void *)sub_1422ea260;
            *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            local_74 = v1;
            VCALL(a2, 18)(a2, &local_74, local_50);
            v5 = local_84;
        }
    } else {
        v5 = 1;
    }
    return v5;
}
