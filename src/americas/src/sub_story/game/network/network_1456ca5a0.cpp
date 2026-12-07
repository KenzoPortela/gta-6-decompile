#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456ca5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4de0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1456ca910.h"

int32_t class_14641bf50::vf6(struct class_1463ca1c0 *a2)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    float v3, v25;
    struct s_1456ca5a0_34 *v4;
    struct s_1456ca5a0_35 *v6;
    uint8_t v26, v28;
    uint32_t v27;
    struct s_1450cb0e0_0 *v29;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v3 = this->f0x50_f32;
    v4 = ((struct s_1456ca5a0_34 *)(*(ptr_u *)(sub_144dd79f0(*(uint32_u *)(this->f0x18_64 + 156)) + 4584)));
    if (v4 == NULL) {
        v5 = (uint128_t)as_u32(v3);
        v6 = NULL;
    } else {
        v6 = (struct s_1456ca5a0_35 *)v4->f0x18_64;
        if (v6 != NULL) {
            v7 = *(uint128_t *)(((char *)((void *)v6)) + 64);
            v8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            v9 = *(uint128_t *)(((char *)((void *)v6)) + 80);
            v10 = *(uint128_t *)(((char *)((void *)v6)) + 96);
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v8);
            v13 = v_fsub32x4(v1, v12);
            v14 = v_fsub32x4(v2, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v7), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v13, v9), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
            v25 = v3 - as_f32((uint32_t)as_u128(atan2f(v6->f0x44_32, v6->f0x54_32)));
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v25 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 3.1415927f), (uint128_t)as_u32(v25), (uint128_t)as_u32(v25 + 6.2831855f)), (uint128_t)as_u32(v25 + -6.2831855f));
            v2 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            v1 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        } else {
            v5 = (uint128_t)as_u32(v3);
            v6 = NULL;
        }
    }
    v26 = this->f0x5d_8;
    v27 = this->f0x54_32;
    v28 = (v26 ^ 1) & this->f0x5c_8;
    local_108 = v2;
    local_118 = v2;
    local_128 = v1;
    ((struct class_1465f6260 *)((struct class_1465f6260 *)&local_f8))->ctor(this->f0x58_32, &local_128, v5, ((uint64_t)(&local_118)), ((uint64_t)(v6)), 0xffffffff, ((uint64_t)(&local_108)), 0, v28, v27, v26);
    sub_1456ca7c0(a2, ((struct class_1465f6260 *)(&local_f8)));
    local_f8 = (uint64_t)&g_1465f6260;
    v29 = (struct s_1450cb0e0_0 *)local_88;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, &local_88);
    }
    return 0;
}

void sub_1456ca7c0(struct s_1456ca7c0_0 *a1, struct class_1465f6260 *a2)
{
    void *v1;
    uint8_t local_380[864];

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_3();
        ((struct class_14641c458 *)(local_380))->sub_1456ca840(a2);
        sub_14020d670(a1, ((struct class_1463ca1c0 *)(sub_1411e4b80(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), ((struct class_14641c458 *)(local_380)), 0))), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
    }
    return;
}

uint64_t class_14641c458::sub_1456ca840(struct class_1465f6260 *a2)
{
    struct class_1465f6260 *v1, *v2;
    uint64_t v3;
    v256_t v4;
    struct s_1450caf90_0 *v5;
    uint128_t v6;

    v1 = (struct class_1465f6260 *)this->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x48_64 = 0;
    }
    if (this->f0x2f0_32 != 37) {
        this->f0x2f0_32 = 37;
    }
    v2 = (struct class_1465f6260 *)sub_141711af0();
    if (v2 == NULL) {
        v3 = (uint64_t)v2;
    } else {
        ((struct class_1465c1168 *)((struct class_1465c1168 *)v2))->ctor();
        v2->vt = ((struct class_1465f6260_vtbl *)((void *)&g_1465f6260));
        v4 = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)(((char *)((void *)v2)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)v2)) + 80) = v4;
        v5 = (struct s_1450caf90_0 *)a2->f0x70_64;
        v2->f0x70_64 = (uint64_t)v5;
        if (v5 != NULL) {
            v3 = sub_1450caf90(v5, ((char *)((void *)v2)) + 112);
        } else {
            v3 = (uint64_t)&g_1465f6260;
        }
        v6 = *(uint128_u *)(((char *)((void *)a2)) + 120);
        *(uint128_u *)(((char *)((void *)v2)) + 131) = *(uint128_u *)(((char *)((void *)a2)) + 131);
        *(uint128_u *)(((char *)((void *)v2)) + 120) = v6;
    }
    if (this->f0x48_64 != (uint64_t)v2) {
        this->f0x48_64 = (uint64_t)v2;
        this->f0x50_8 = 0;
    }
    return v3;
}
