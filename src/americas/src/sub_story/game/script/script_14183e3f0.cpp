#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183e3f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/animation/animation_1414b51b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void class_146560830::sub_14183e3f0()
{
    struct s_14183e3f0_32 *v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9;
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = (struct s_14183e3f0_32 *)this->f0x480_64;
    if (v1->f0x424_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = 1988;
    v4 = (void *)this->f0x40_64;
    do {
        v5 = (void *)v1->f0x428_64;
        *(ptr_u *)local_70 = v1;
        *(uint32_u *)&local_70[8] = v2;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_143f2eb60;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v6 = ((char *)(v5)) + v3;
        sub_14183e4d0(v4, (uint32_t)*(int16_u *)v6, ((struct s_1400548c0_2 *)(local_60)));
        v4 = (void *)this->f0x40_64;
        v7 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)*(int16_u *)v6 << 3));
        if ((*(uint8_t *)(((char *)(v6)) + 6) & 4) != 0) {
            v8 = ((char *)(v7)) + 216;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
        }
        if (*(uint8_t *)(((char *)(v6)) + 2) >= 2) {
            v9 = ((char *)(v7)) + 218;
            *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
        }
        v2 = v2 + 1;
        v3 = v3 + 2000;
    } while (v2 < v1->f0x424_32);
    return;
}

void sub_14183e4d0(void *a1, uint32_t a2, struct s_14183e4d0_2 *a3)
{
    struct s_14183e4d0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = ((struct s_1414b5280_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3))));
    v2 = v1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
    }
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(((uint64_t)v1 + 15) & 0xfffffffffffffff0) = v4;
            v1->f0x50_64 = (uint64_t)sub_14095eb60;
            v1->f0x58_64 = (uint64_t)sub_145220e00;
        } else {
            *(uint128_u *)&v1->f0x50_64 = 0;
        }
        v1->f0x60_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)v1 + 15) & 0xfffffffffffffff0, v3);
        v1->f0x50_64 = a3->f0x8_64;
        v1->f0x60_64 = a3->f0x18_64;
        v1->f0x58_64 = a3->f0x10_64;
    }
    return;
}
