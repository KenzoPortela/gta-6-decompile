#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145886e90.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/audio/audio_14224e110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"

int8_t class_146199d60::sub_145886e90()
{
    return this->sub_145886ea0();
}

int8_t class_146199d60::sub_145886ea0()
{
    uint128_t v1;
    uint32_t v2;
    struct s_1422fd830_0 *v3;
    uint32_t local_24;

    v1 = *(uint128_u *)(((char *)((void *)this)) + 28);
    v2 = movemask32x4(v_eq32x4(v1, 0));
    if (v2 == 0) {
        v3 = ((struct s_141b714b0_0 *)(*(ptr_u *)&g_149e24db8));
        sub_14047e790(v3, &local_24, (uint32_t)v1);
        this->f0x8_32 = local_24;
        sub_14047e790(v3, &local_24, this->f0x20_32);
        this->f0xc_32 = local_24;
        sub_14047e790(v3, &local_24, this->f0x24_32);
        this->f0x10_32 = local_24;
        sub_14047e790(v3, &local_24, this->f0x28_32);
        this->f0x14_32 = local_24;
        this->f0x18_8 = this->f0x18_8 + 1;
    }
    return (uint8_t)v2 == 0;
}
