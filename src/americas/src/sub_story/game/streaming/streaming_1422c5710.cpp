#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c5710.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/network/network_1407befa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461a7f60::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c5870)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2120__vf3(((uint64_t)((struct class_1461a2120 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a7f60__vf4(uint64_t a1, void *a2)
{
    sub_1422c5870(a2);
    return a2;
}

void *class_1461a7f60::vf62(void *a2)
{
    void *v1;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = this->f0x180_64;
    v1 = (void *)sub_1405c6460(&local_30, &local_28);
    *(uint64_u *)a2 = local_30;
    return v1;
}

void class_1461a7f60::vf63(struct s_14052fd40_0 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_14503e5c0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[40];

    *(uint64_u *)&local_68[8] = 0;
    *(uint128_u *)&local_48[24] = 0;
    sub_1416d5d60(((struct class_1461a0f90 *)(this)), ((struct s_14025ea20_1 *)(local_68)));
    sub_1416d6010(((struct class_1461a0f90 *)(this)), ((struct s_1416d6110_3 *)(local_48)));
    v1 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
    v2 = (void *)this->f0x178_64;
    local_58 = v_fdiv32x4((uint128_t)*(uint64_u *)v1, (uint128_t)this->f0x180_64);
    sub_142316230(a2, v2, ((struct s_14025ea20_1 *)(local_68)), ((uint64_t)(local_48)), ((uint64_t)(&local_58)));
    v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[32]));
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[24]));
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_68[8]));
    if (v5 == NULL) {
        return;
    }
    sub_14503e5c0(v5); return;
}

void sub_1422c5870(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146852ff0;
    return;
}
