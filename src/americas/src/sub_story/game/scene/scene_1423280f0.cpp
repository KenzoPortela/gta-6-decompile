#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423280f0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"
#include "americas/src/sub_story/game/scene/scene_142327c50.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

int8_t class_1461bf180__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423281f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ba970__vf3(((uint64_t)((struct class_1461ba970 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bf180__vf4(uint64_t a1, void *a2)
{
    sub_1423281f0(a2);
    return a2;
}

void class_1461bf180::vf7(uint128_t a2)
{
    uint64_t v1, v4;
    struct s_1411cf320_0 *v2;
    struct s_14066a890_0 *v3;
    uint8_t local_30[24];

    ((void (*)(FD_ANYARGS))sub_142326a40)(this, a2,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
        *(uint32_u *)&local_30[8] = this->f0x68_32;
        *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x70_64)), 0xffffffff);
        *(ptr_u *)local_30 = (void *)&g_146317120;
        v3 = (struct s_14066a890_0 *)sub_1411cf280(v2, local_30);
        *(ptr_u *)local_30 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
        if (v3 != NULL) {
            v4 = sub_1423273a0(((struct class_1461ba970 *)(this)));
            if (this->f0x5d_8 == 1) {
                sub_142326a70(this->f0x40_64, (uint8_t)v4, v3, this->f0x58_32);
                this->f0x5d_8 = 0;
            }
        }
    }
    return;
}

void sub_1423281f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869820;
    return;
}
