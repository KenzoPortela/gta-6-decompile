#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9c700.h"
#include "americas/src/sub_story/game/task/ai_14025c8a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_14662b5f0::vf2()
{
    void *v1;
    uint64_t v2, v6;
    uint32_t v3, v7, v8;
    struct s_140f9c700_32 *v4;
    int16_t v5;

    v1 = (void *)this->f0x40_64;
    v2 = VCALL(v1, 24)(v1);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = (struct s_140f9c700_32 *)sub_140f9c790(((void *)(this->f0x40_64)), v3);
        if (v4 == NULL) goto continue_b5;
        v5 = v4->f0x34c_16;
        v6 = (uint64_t)this + ((int64_t)(int32_t)v3 << 2) + 104;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 == (uint32_t)v5) goto continue_b5;
            v4 = (struct s_140f9c700_32 *)0xffffffff;
        } else {
            if (v5 >= 0) goto continue_b5;
            sub_14025c8a0(v4, 0xc5fa40ac);
            v4 = (struct s_140f9c700_32 *)(uint64_t)(uint32_t)(int16_t)v4->f0x34c_16;
        }
        *(uint32_u *)v6 = (uint32_t)(uint64_t)v4;
    continue_b5:
        v8 = v3 + 1;
        v3 = v8;
    } while ((uint32_t)v2 != v3);
    return (uint64_t)v4;
}

uint64_t sub_140f9c790(void *a1, uint32_t a2)
{
    struct s_1452cdc90_0 *v1;

    v1 = (struct s_1452cdc90_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x2d898a9);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1452cdc90(v1, a2)));
}
