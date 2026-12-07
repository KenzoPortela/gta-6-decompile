#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d294e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/camera/camera_140a54a60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"

uint64_t class_1463c30a0::class_1463c2550__vf178_off1(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint128_t v1, v8;
    uint64_t v2, v4, v9;
    uint32_t v3, v10;
    void *v5, *v7, *v11;
    struct s_145d294e0_32 *v6;
    uint8_t local_7c[36];
    uint64_t local_58;
    uint8_t local_50[32];

    this->vf178(a2, a3);
    local_58 = (uint64_t)sub_145896300;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), this, 0, &local_58, 8);
    *(ptr_u *)&local_50[24] = (void *)sub_145896050;
    v1 = *(uint128_u *)local_50;
    *(uint64_u *)&local_7c[20] = *(uint64_u *)&local_50[16];
    v2 = *(uint64_u *)&local_50[24];
    *(uint128_u *)&local_7c[4] = v1;
    *(uint64_u *)&local_7c[28] = v2;
    v3 = a2->f0x4_32;
    v4 = (uint64_t)v3 * 48;
    a2->f0x4_32 = v3 + 1;
    v5 = ((char *)((void *)a2)) + v4;
    *(uint32_u *)(((char *)(v5)) + 8) = 0xfc86b701;
    *(v256_u *)(((char *)(v5)) + 12) = *(v256_u *)local_7c;
    *(uint32_u *)(((char *)(v5)) + 44) = *(uint32_u *)&local_7c[32];
    *(uint8_t *)(((char *)(v5)) + 48) = 1;
    v6 = (struct s_145d294e0_32 *)this->f0x10_64;
    if (v6 != NULL) {
        v4 = sub_144da28f0(v6->f0x9c_32);
        if ((uint8_t)v4 != 0) {
            v4 = sub_140481200(v6);
            if ((uint8_t)v4 != 0) {
                v7 = ((char *)((void *)a2)) + 8;
                local_58 = (uint64_t)sub_145896300;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), this, 0, &local_58, 8);
                *(ptr_u *)&local_50[24] = (void *)sub_145896050;
                v8 = *(uint128_u *)local_50;
                *(uint64_u *)&local_7c[20] = *(uint64_u *)&local_50[16];
                v9 = *(uint64_u *)&local_50[24];
                *(uint128_u *)&local_7c[4] = v8;
                *(uint64_u *)&local_7c[28] = v9;
                v10 = a2->f0x4_32;
                v4 = (uint64_t)v10 * 48;
                a2->f0x4_32 = v10 + 1;
                v11 = ((char *)(v7)) + v4;
                *(uint32_u *)v11 = 0xd30a036b;
                *(v256_u *)(((char *)(v11)) + 4) = *(v256_u *)local_7c;
                *(uint32_u *)(((char *)(v11)) + 36) = *(uint32_u *)&local_7c[32];
                *(uint8_t *)(((char *)(v11)) + 40) = 0;
            }
        }
    }
    return v4;
}
