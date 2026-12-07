#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142328530.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/scene/scene_142327110.h"
#include "americas/src/sub_story/game/scene/scene_142328310.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461befa0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423285e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ba970__vf3(((uint64_t)((struct class_1461ba970 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461befa0__vf4(uint64_t a1, void *a2)
{
    sub_1423285e0(a2);
    return a2;
}

void class_1461befa0::vf7(uint128_t a2)
{
    uint64_t v1, v2;
    struct s_14066a890_0 *v3;

    ((void (*)(FD_ANYARGS))sub_142326a40)(this, a2,   &v1);
    if ((uint8_t)v1 != 0) {
        v2 = sub_1423273a0(((struct class_1461ba970 *)(this)));
        if (this->f0x5d_8 == 1) {
            v3 = (struct s_14066a890_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            sub_142326a70(this->f0x40_64, (uint8_t)v2, v3, this->f0x58_32);
            this->f0x5d_8 = 0;
        }
    }
    return;
}

void sub_1423285e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869780;
    return;
}
