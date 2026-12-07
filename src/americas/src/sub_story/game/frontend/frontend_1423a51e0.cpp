#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a51e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a53b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a53f0.h"
#include "americas/src/sub_story/game/peds/peds_1450556f0.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"

int32_t class_1461c60a0::vf7()
{
    uint32_t v1, v2, v3;
    uint8_t local_38[8];
    uint8_t local_30[32];

    this->f0x34_32 = 0xcfc54ad4;
    sub_1423a52b0(this, ((struct s_14127ac00_0 *)(local_38)));
    this->f0x68_32 = *(uint32_u *)local_38;
    this->f0x74_32 = 0;
    *(ptr_u *)local_30 = local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1423a53f0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_38 = this;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1422176a0(local_30, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v1 = this->f0x74_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = v1 - 1;
        this->f0x74_32 = v3;
        v2 = v3;
    }
    return v2;
}

uint64_t class_1461c60a0::vf9(struct s_1403873b0_32 *a2)
{
    uint32_t local_1c;

    ((struct class_1461c6680 *)((struct class_1461c6680 *)this))->vf9(a2);
    sub_1423a52b0(this, ((struct s_14127ac00_0 *)(&local_1c)));
    sub_1423a38e0(((char *)((void *)this)) + 104, local_1c, a2, 0x8adde3cc);
    return sub_1423a5350(this, local_1c, a2);
}

void sub_1423a52b0(struct class_1461c60a0 *a1, struct s_1423a52b0_1 *a2)
{
    struct s_145055a10_1 *v1;
    struct s_1450559f0_0 *v2;
    uint64_t v3, v4, v5;
    uint8_t local_40[6];
    uint8_t local_38[8];

    a2->f0x0_32 = 0;
    v1 = (struct s_145055a10_1 *)a1->f0x48_64;
    v2 = (struct s_1450559f0_0 *)a1->f0x40_64;
    sub_145055e20(v2, ((struct s_14004a9e0_33 *)(v1)), ((struct s_140233cc0_35 *)(local_38)));
    v3 = sub_1450559f0(v2, v1);
    v4 = sub_145055a10(((struct class_14659e6c0 *)(v2)), v1);
    v5 = a1->f0x50_64;
    *(uint32_u *)local_40 = 9;
    *(uint16_u *)&local_40[4] = 1;
    sub_140592930(a2, 4, (__clobbered_r8 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_40)), v5, v4, (uint8_t)v3, ((uint64_t)(local_38)));
    return;
}

uint64_t sub_1423a5350(struct class_1461c60a0 *a1, uint32_t a2, void *a3)
{
    uint32_t local_44;
    uint8_t local_40[32];
    uint8_t local_20[28];

    *(ptr_u *)local_20 = a1;
    *(ptr_u *)&local_20[8] = &local_44;
    *(ptr_u *)&local_20[16] = a3;
    *(uint32_u *)&local_20[24] = a2;
    local_44 = 0;
    *(ptr_u *)local_40 = local_20;
    *(ptr_u *)&local_40[8] = (void *)sub_1423a53b0;
    *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    return sub_1422176a0(local_40, 0, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
}
