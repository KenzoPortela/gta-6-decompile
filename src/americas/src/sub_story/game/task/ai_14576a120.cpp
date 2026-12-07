#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a120.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_141a2c290.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e0b0.h"
#include "americas/src/sub_story/game/audio/audio_1422f3250.h"
#include "americas/src/sub_story/game/frontend/frontend_145808f90.h"

uint64_t sub_14576a120(struct s_141a2c290_0 *a1, uint32_t a2)
{
    return sub_14576a160(a1, a2);
}

int8_t sub_14576a130(uint8_t a1)
{
    return a1 == 16;
}

int32_t class_146625900::vf1(struct s_140005030_32 *a2)
{
    uint32_t v1;

    this->f0xf8_32 = a2->f0x0_32;
    v1 = a2->f0x4_32;
    this->f0xfc_32 = v1;
    return v1;
}

uint64_t sub_14576a160(struct s_141a2c290_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[32];

    local_38 = 0;
    if (a2 == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1422f3550;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        local_30 = (uint64_t)&local_38;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_145809010(a1, a2, ((uint64_t)(local_28)));
        v1 = local_38;
    }
    return v1;
}
