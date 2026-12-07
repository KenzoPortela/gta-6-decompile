#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

uint64_t class_1463c79e0::vf178(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint128_t v1, v5, v9;
    uint64_t v2, v6, v10, v12;
    uint32_t v3, v7, v11;
    void *v4, *v8, *v13;
    uint8_t local_8c[36];
    uint64_t local_68;
    uint8_t local_60[32];

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf178(a2, a3);
    local_68 = (uint64_t)sub_1403be770;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v2 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v1;
    *(uint64_u *)&local_8c[28] = v2;
    v3 = a2->f0x4_32;
    a2->f0x4_32 = v3 + 1;
    v4 = ((char *)((void *)a2)) + (uint64_t)v3 * 48;
    *(uint32_u *)(((char *)(v4)) + 8) = 0x10ac548d;
    *(v256_u *)(((char *)(v4)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v4)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v4)) + 48) = 0;
    local_68 = (uint64_t)sub_1403be770;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v6 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v5;
    *(uint64_u *)&local_8c[28] = v6;
    v7 = a2->f0x4_32;
    a2->f0x4_32 = v7 + 1;
    v8 = ((char *)((void *)a2)) + (uint64_t)v7 * 48;
    *(uint32_u *)(((char *)(v8)) + 8) = 0x292a3069;
    *(v256_u *)(((char *)(v8)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v8)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v8)) + 48) = 0;
    local_68 = (uint64_t)sub_1403be770;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_60)), this, 0, &local_68, 8);
    *(ptr_u *)&local_60[24] = (void *)sub_1403b4dc0;
    v9 = *(uint128_u *)local_60;
    *(uint64_u *)&local_8c[20] = *(uint64_u *)&local_60[16];
    v10 = *(uint64_u *)&local_60[24];
    *(uint128_u *)&local_8c[4] = v9;
    *(uint64_u *)&local_8c[28] = v10;
    v11 = a2->f0x4_32;
    v12 = (uint64_t)v11 * 48;
    a2->f0x4_32 = v11 + 1;
    v13 = ((char *)((void *)a2)) + v12;
    *(uint32_u *)(((char *)(v13)) + 8) = 0xc69af061;
    *(v256_u *)(((char *)(v13)) + 12) = *(v256_u *)local_8c;
    *(uint32_u *)(((char *)(v13)) + 44) = *(uint32_u *)&local_8c[32];
    *(uint8_t *)(((char *)(v13)) + 48) = 0;
    return v12;
}
