#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cdd590.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/network/network_142316b80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_146311fe0::vf31(struct s_14052fd40_0 *a2)
{
    void *v1;
    struct class_146311fe0 *v2, *v3;
    uint64_t v4;
    bool v5;
    float v6;
    uint128_t v7;
    uint32_t v8;
    uint8_t v9, v10;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint128_t local_48;

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    if ((this->f0x14d_8 & 2) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 664;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(v1))) == 0) {
        return;
    }
    sub_140598d20(((struct s_14052fd40_0 *)(v1)));
    v2 = (struct class_146311fe0 *)this->sub_142a3fe90();
    v3 = v2 == NULL ? this : v2;
    v4 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)v3))->sub_140593e30();
    v5 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    local_78 = v4;
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v5) {
        v6 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3));
        if (v6 == 0.0f) {
            return;
        }
    }
    sub_140593ab0(((struct s_14050c330_0 *)(v3)), &local_58);
    sub_142316e40(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)v3))->vf113())), ((struct s_140005030_32 *)(local_50)));
    v7 = local_58;
    v8 = this->f0x128_32;
    local_60 = 0x3f0000003f000000;
    v9 = this->f0x151_8;
    v10 = this->f0x152_8;
    local_48 = v7;
    sub_140594660(((struct s_14052fd40_0 *)(v1)), ((struct s_140008a30_3 *)(local_50)), ((struct s_140008a30_3 *)(&local_78)), &local_48, 0, 0, v8, ((uint64_t)(&local_60)), 0, v9, v10);
    local_68 = v4;
    local_70 = 0;
    sub_141a32a70(((struct s_14052fd40_0 *)(v1)), &local_70, &local_68, 0xffffffff, 0x42c80000, 0, 0xffffffff, 0);
    return;
}
