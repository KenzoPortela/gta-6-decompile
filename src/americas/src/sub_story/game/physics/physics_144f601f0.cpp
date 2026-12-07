#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f601f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400c67d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466d16a0::sub_144f601f0()
{
    struct class_1466d16a0 *self = this;
    uint64_t v1, v2, v4, v5, v7, v9, v10, v11, v14, v20;
    void *v3, *v18, *v19;
    uint8_t v6;
    struct s_144f601f0_35 *v8;
    uint32_t v12, v13, v17, v21;
    struct s_144f601f0_36 *v15;
    int32_t v16;
    uint8_t local_da58[48];
    uint8_t local_da28[10244];
    uint8_t local_218[496];

    __chkstk();
    v1 = 40;
    do {
        v2 = (uint64_t)local_da58 + v1;
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 8) = v256(0, 0, 0, 0);
        *(uint64_u *)(v2 + 40) = 0xffffffff00000000;
        *(uint16_u *)(v2 + 48) = 0xffff;
        v1 = v1 + 80;
    } while (v1 != 0x2828);
    *(uint32_u *)&local_da28[10240] = 0;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v5 = 0x289a;
        v6 = 0;
        do {
            v7 = (uint64_t)local_da58 + v5;
            *(uint16_u *)(v7 + 46) = 0;
            *(uint64_u *)(v7 + 38) = 0;
            if (v6 == 0) {
                sub_1455db994();
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6 = v8->f0x8_8;
                if (*(uint64_u *)v4 != 0) goto continue_b8;
            } else if (*(uint64_u *)v4 != 0) goto continue_b8;
            *(uint16_u *)(v7 + 48) = 0;
        continue_b8:
            v5 = v5 + 176;
        } while (v5 != 0xd89a);
    } else {
        v9 = *(uint64_u *)v4;
        v10 = 0x289a;
        do {
            v11 = (uint64_t)local_da58 + v10;
            *(uint16_u *)(v11 + 46) = 0;
            *(uint64_u *)(v11 + 38) = 0;
            if (v9 == 0) {
                *(uint16_u *)(v11 + 48) = 0;
            }
            v10 = v10 + 176;
        } while (v10 != 0xd89a);
    }
    memset(local_218, 0, 496);
    v12 = atomic_add32((uint64_t)&self->f0x2977c_32, 1);
    if (v12 >= self->f0x29744_32) {
        return;
    }
    v13 = v12;
    do {
        v14 = self->f0x29748_64 + ((uint64_t)v13 << 4);
        v15 = (struct s_144f601f0_36 *)sub_144e40400(*(uint32_u *)v14);
        if (v15 == NULL) goto continue_b19;
        *(uint32_u *)&local_da28[10240] = 0;
        v16 = *(uint32_u *)(v14 + 4);
        v17 = self->f0x29720_32;
        v18 = *(ptr_u *)(*(uint64_u *)(v15->f0x0_64 + 56) + ((uint64_t)(uint32_t)v16 << 3));
        v19 = ((char *)((void *)v15)) + (int64_t)v16 * 12 + 8;
        v20 = *(uint64_u *)(*(uint64_u *)v18 + 56);
        if (v20 != (uint64_t)class_1466d1590__vf7) {
            ((fn_t)v20)(v18, v15, v19, self->f0x29728_64, local_da28, v17);
        } else {
            class_1466d1590__vf7(((uint64_t)((struct class_1466d1590 *)__noarg)), ((struct s_144988ef0_0 *)(v15)), v19, __noarg, ((uint64_t)(local_da28)), v17);
        }
    continue_b19:
        v21 = atomic_add32((uint64_t)&self->f0x2977c_32, 1);
        v13 = v21;
    } while (v13 < self->f0x29744_32);
    return;
}
