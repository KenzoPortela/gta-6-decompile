#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e5000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/system/system_140511d60.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466d16a0::sub_1452e5000()
{
    struct class_1466d16a0 *self = this;
    uint64_t v1, v2, v4, v5, v7, v9, v10, v11, v12;
    void *v3;
    uint8_t v6;
    struct s_1452e5000_35 *v8;
    uint32_t v13, v14, v16;
    struct s_140511d60_0 *v15;
    uint8_t local_da38[32];
    uint8_t local_da18[10244];
    uint8_t local_208[496];

    __chkstk();
    v1 = 40;
    do {
        v2 = (uint64_t)local_da38 + v1;
        *(v256_u *)(v2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 - 8) = v256(0, 0, 0, 0);
        *(uint64_u *)(v2 + 24) = 0xffffffff00000000;
        *(uint16_u *)(v2 + 32) = 0xffff;
        v1 = v1 + 80;
    } while (v1 != 0x2828);
    *(uint32_u *)&local_da18[10240] = 0;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v5 = 0x289a;
        v6 = 0;
        do {
            v7 = (uint64_t)local_da38 + v5;
            *(uint16_u *)(v7 + 30) = 0;
            *(uint64_u *)(v7 + 22) = 0;
            if (v6 == 0) {
                sub_1455db994();
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6 = v8->f0x8_8;
                if (*(uint64_u *)v4 != 0) goto continue_b7;
            } else if (*(uint64_u *)v4 != 0) goto continue_b7;
            *(uint16_u *)(v7 + 32) = 0;
        continue_b7:
            v5 = v5 + 176;
        } while (v5 != 0xd89a);
    } else if (*(uint64_u *)v4 == 0) {
        v9 = 0x289a;
        do {
            v10 = (uint64_t)local_da38 + v9;
            *(uint64_u *)(v10 + 22) = 0;
            *(uint32_u *)(v10 + 30) = 0;
            v9 = v9 + 176;
        } while (v9 != 0xd89a);
    } else {
        v11 = 0x2890;
        do {
            v12 = (uint64_t)local_da38 + v11;
            *(uint16_u *)(v12 + 40) = 0;
            *(uint64_u *)(v12 + 32) = 0;
            v11 = v11 + 176;
        } while (v11 != 0xd890);
    }
    memset(local_208, 0, 496);
    v13 = atomic_add32((uint64_t)&self->f0x29770_32, 1);
    if (v13 >= self->f0x29734_32) {
        return;
    }
    v14 = v13;
    do {
        v15 = (struct s_140511d60_0 *)sub_144e40400(*(uint32_u *)(self->f0x29738_64 + ((uint64_t)v14 << 2)));
        if (v15 != NULL) {
            *(uint32_u *)&local_da18[10240] = 0;
            sub_140511d60(v15, self->f0x29720_32, ((struct s_140701fb0_32 *)(self->f0x29728_64)), ((uint64_t)(local_da18)));
        }
        v16 = atomic_add32((uint64_t)&self->f0x29770_32, 1);
        v14 = v16;
    } while (v14 < self->f0x29734_32);
    return;
}
