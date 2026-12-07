#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f7cf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/control/control_1422f7c30.h"

int8_t class_1461abf50__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f7e30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f6080(__noarg, &local_18);
    }
    return v3;
}

void *class_1461abf50__vf8(uint64_t a1, void *a2)
{
    sub_1422f7e30(a2);
    return a2;
}

uint64_t class_1461abf50::vf11(struct s_14052fd40_0 *a2)
{
    uint128_t v1;

    v1 = v_fsub64x2(v_shuffle32x4((uint128_t)this->f0x30_64, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
    return sub_1405949f0(a2, this->f0x20_64, v_fadd64x2(v_shuffle64x2(v1, v1, 0, 2), v_shuffle64x2(v1, v1, 1, 3)), this->f0x2c_8);
}

uint64_t class_1461abf50::vf12()
{
    struct s_14127ac00_0 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5;
    uint32_t v6;
    uint8_t local_40[6];
    uint64_t local_38;
    uint8_t local_30[6];
    uint8_t local_28[6];

    local_38 = 0;
    v1 = (struct s_14127ac00_0 *)this->vt->vf1(this);
    v2 = this->vt->vf2(this);
    v3 = this->vt->vf3(this);
    v4 = this->vt->vf4(this, local_40);
    if (v1 != NULL && v2 != 0 && (uint8_t)v3 != 255) {
        v5 = *(uint16_u *)&local_40[4];
        v6 = *(uint32_u *)local_40;
        *(uint32_u *)local_28 = 0;
        *(uint16_u *)&local_28[4] = 0xff00;
        *(uint32_u *)local_30 = v6;
        *(uint16_u *)&local_30[4] = v5;
        v4 = sub_140592930(v1, v2, (uint32_t)v3, ((struct s_140063cc0_0 *)(local_30)), ((uint64_t)(&local_38)), 8, 32, ((uint64_t)(local_28)));
    }
    return v4;
}

void sub_1422f7e30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685baa8;
    return;
}
