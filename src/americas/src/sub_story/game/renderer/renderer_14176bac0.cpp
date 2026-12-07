#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bac0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/animation/animation_1411536a0.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ea940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"

int8_t class_146472610::vf3()
{
    uint64_t v1;

    if (this->f0x1c_32 == 2) {
        if (this->f0x24_32 == 1) {
            sub_141153600(this);
            v1 = sub_14176bb00(this);
            if ((uint8_t)v1 != 0) {
                this->f0x24_32 = 2;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14176bb00(struct class_146472610 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    int32_t v3;
    uint128_t v4;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[168];

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)((uint64_t)v1 + 0x131f19) != 1) {
        return v2;
    }
    sub_141153790(((struct s_141153790_0 *)(local_e8)), ((struct s_141153790_1 *)(((char *)((void *)a1)) + 48)));
    v3 = a1->f0x60_32;
    if (v3 > -1) {
        *(uint64_u *)&local_e8[160] = ((uint64_u)(sub_1415a98f0((uint32_t)v3)));
    }
    if ((uint8_t)sub_1403f1ac0(((struct s_1403f1ac0_0 *)(local_e8)), &local_118, &local_128) != 0) {
        v4 = local_118;
        local_108 = local_128;
        local_f8 = v4;
        v2 = (uint32_t)sub_1413ea940(v1, ((struct s_140005030_32 *)(&local_f8)), ((struct s_140005030_32 *)(&local_108)));
    }
    sub_1411536a0(((struct s_1411536a0_0 *)(local_e8)));
    return v2;
}
