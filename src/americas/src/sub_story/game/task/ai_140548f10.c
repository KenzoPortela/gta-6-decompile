#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"

int8_t sub_140548f10(struct s_140548ff0_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint32_t a16)
{
    uint32_t v1, v2, v3, v4, v8;
    uint8_t v5, v7, v10, v12;
    uint64_t v6, v9, v11;
    uint8_t local_48[32];

    v1 = a10;
    v2 = a13;
    v3 = a14;
    v4 = a16;
    v5 = a5;
    v6 = a6;
    v7 = a7;
    v8 = a8;
    v9 = a9;
    v10 = a11;
    v11 = a12;
    v12 = a15;
    *(uint128_t *)local_48 = *(uint128_t *)a2;
    *(uint128_t *)&local_48[16] = *(uint128_t *)a3;
    return sub_140548ff0(a1, local_48, 2, a4, v5, v6, v7, v8, v9, v1, v10, v11, v2, v3, v12, v4);
}

int8_t sub_140548ff0(struct s_140548ff0_0 *a1, void *a2, uint32_t a3, uint128_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint32_t a13, uint32_t a14, uint8_t a15, uint32_t a16)
{
    uint64_t v1, v5, v7;
    uint8_t v2, v3, v4, v6;
    uint32_t v8, v9, v10, v11, v12, v13;
    bool v14;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = a15;
    v5 = a12;
    v6 = a11;
    v7 = a9;
    v8 = a8;
    v9 = a16;
    v10 = a14;
    v11 = a13;
    v12 = a10;
    sub_1452fb440(a1);
    v13 = (uint32_t)sub_140549140(a2, a3, a4, v2, v1, v3, v8, v7, v12, v6, v5, v11, v10, v4, v9);
    a1->f0x4_32 = v13;
    v14 = v13 != 0;
    a1->f0x0_8 = v14;
    return v14;
}

int32_t sub_140549140(void *a1, int64_t a2, uint128_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15)
{
    return sub_140549150(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
}

int32_t sub_140549150(void *a1, int32_t a2, float a3, uint8_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint32_t a12, uint32_t a13, uint8_t a14, uint32_t a15)
{
    struct class_146526470 *v1;
    uint32_t v2, v3, v8, v9, v11, v13, v20;
    struct s_140549150_32 *v4;
    struct s_140549150_33 *v5;
    uint8_t v6, v15, v16, v21;
    int32_t v7;
    float v10;
    void *v12, *v17;
    uint64_t v14, v18, v19;
    uint64_t local_50;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1491f9028;
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        return 0;
    }
    v2 = atomic_add32((uint64_t)&g_1491ccf40, 1);
    v3 = v2 + 1;
    v4 = (struct s_140549150_32 *)v1->vt->vf4(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140549150_33 *)a11;
    v6 = a10;
    v7 = a2 < 32 ? a2 : 32;
    v4->f0x8_32 = v3;
    v4->f0x28_32 = 0;
    v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v4->f0x5ec_32 = v7;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0x8_32 != 0) {
            v4->f0x5e8_32 = v5->f0x8_32;
            v4->f0x5e0_64 = v5->f0x0_64;
            goto L_140549218;
        }
    }
    v4->f0x5e0_64 = 0xffffffffffff;
    v4->f0x5e8_32 = 0;
L_140549218:
    v8 = a15;
    v9 = a13;
    v10 = as_f32(a12);
    v11 = a9;
    v12 = (void *)a8;
    v13 = a7;
    v14 = a5;
    v15 = a14;
    v16 = a6;
    v4->f0x611_8 = v6;
    v4->f0x612_8 = v6;
    *(uint128_t *)((void *)v4 + 1568) = 0;
    if (a2 >= 1) {
        v17 = (void *)v4 + 960;
        v18 = (uint64_t)(uint32_t)v7 << 4;
        v19 = 0;
        do {
            *(uint128_t *)(v17 + v19) = *(uint128_t *)(a1 + v19);
            v19 = v19 + 16;
        } while (v18 != v19);
    }
    *(v256_u *)((void *)v4 + 1472) = v256(0, 0, 0, 0);
    v4->f0x5f0_32 = as_u32(a3);
    v4->f0x604_8 = 1;
    v4->f0x606_8 = v16;
    v4->f0x605_8 = a4;
    v4->f0x608_64 = v14;
    v4->f0x2c_32 = v11;
    v4->f0x5f4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 != 0.0f), (uint128_t)as_u32(v10), u128(0x4040000040400000, 0x4040000040400000));
    v4->f0x5f8_32 = v9;
    v4->f0x600_32 = v8;
    v4->f0x614_8 = v15;
    v4->f0x5fc_32 = 0x3d4ccccd;
    v4->f0x34_32 = 0;
    sub_140b921e0(v4, v12, v13);
    v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v4->f0xc8_32 = 0;
    v4->f0x20_32 = 0;
    v20 = v4->f0x8_32;
    v21 = atomic_cas8((uint64_t)&v4->f0xcd_8, 1, 2);
    sub_14516b880(&local_50);
    sub_140256540(*(uint64_u *)local_50, v4);
    sub_14516b870();
    sub_1402564f0();
    return v20;
}
