#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/scene/scene_140955a90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa30.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/animation/animation_1417eb120.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/animation/animation_141b7d5b0.h"
#include "americas/src/sub_story/game/system/system_142212f60.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a80.h"
#include "americas/src/sub_story/game/task/ai_14296fcb0.h"
#include "americas/src/sub_story/game/task/ai_142dda130.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/peds/peds_143a5e0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145763a50.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/stats/stats_145eb9b70.h"

int32_t sub_143027460(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 + a2;
    if (v1 >= *(uint32_u *)&g_14abbef40) {
        return sub_1401a7910(v1);
    }
    return 0;
}

struct s_143027480_0 *sub_143027480(struct s_143027480_0 *a1, struct s_1430274d0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_1430274d0(a1, a2);
    }
    return a1;
}

void sub_1430274d0(struct s_1430274d0_0 *a1, struct s_1430274d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, (v2 << 2) + (v2 << 3));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        v6 = (uint32_t)v2;
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (v6 << 2) + (v6 << 3));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_1430275a0(struct s_1430275a0_0 *a1)
{
    struct s_14154d1b0_0 *v1;

    v1 = (struct s_14154d1b0_0 *)sub_140c7ff90(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1417eb120(v1, a1->f0x0_32); return;
}

void sub_1430275e0(struct class_1465007f0 *a1, void *a2, struct s_1430275e0_2 *a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v15, v21, v22;
    struct s_1430275e0_32 *v2;
    void *v5, *v12, *v13, *v14, *v16, *v17, *v19, *v24;
    uint64_t v6, v11, v20, v23;
    uint8_t v10, v18;

    if ((a3->f0x4_8 & 4) != 0) {
        a1->f0x216_8 = 1;
    }
    v1 = a3->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (uint32_t)sub_141111e30(a1, a2);
    if (v7 == -1) {
        return;
    }
    v8 = *(uint32_u *)(((char *)(v5)) + v6 + 156);
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = a3->f0x4_8;
    v11 = a1->f0x178_64 + ((uint64_t)v7 << 5);
    v12 = (void *)(v11 + 16);
    v13 = *(ptr_u *)v12;
    v14 = (void *)(v11 + 12);
    v15 = *(uint32_u *)v14;
    if (v15 != 0) {
        v16 = ((char *)(v13)) + (uint64_t)v15 * 12;
        v17 = v13;
        do {
            if (*(uint32_u *)v17 == v8 && *(uint32_u *)(((char *)(v17)) + 4) == v9) {
                return;
            }
            v17 = ((char *)(v17)) + 12;
        } while (v17 != v16);
    }
    v18 = v10 & 1;
    v19 = (void *)(v11 + 8);
    if (v15 != *(uint32_u *)v19) {
        v20 = v15;
    } else {
        v21 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v13 = (void *)sub_144d9c140(4, ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
        v22 = *(uint32_u *)v14;
        if (v22 != 0) {
            memcpy(v13, ((void *)(*(uint64_u *)v12)), ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3));
        }
        v23 = *(uint64_u *)v12;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        *(ptr_u *)v12 = v13;
        *(uint32_u *)v19 = v21;
        v20 = *(uint32_u *)v14;
    }
    *(uint32_u *)v14 = (uint32_t)v20 + 1;
    v24 = ((char *)(v13)) + v20 * 12;
    *(uint32_u *)v24 = v8;
    *(uint32_u *)(((char *)(v24)) + 4) = v9;
    *(uint8_t *)(((char *)(v24)) + 8) = v18;
    return;
}

void sub_143027750(void *a1, struct s_143027750_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3;
    float v4;
    struct s_143027750_32 *v5;
    struct s_143027750_33 *v6;
    uint32_t v7, v8, v9;
    struct s_143027750_34 *v10;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = v_fsub32x4(local_58, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > *(float_u *)a4) {
        return;
    }
    if (a7 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0)   == 0) {
            return;
        }
    }
    if (a5 != 0) {
        v5 = (struct s_143027750_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        if (v5->f0x158_32 == 0) {
            return;
        }
        v6 = (struct s_143027750_33 *)a6;
        v8 = v6->f0x4_32;
        v7 = v6->f0x0_32;
        v9 = v6->f0x8_32;
        if ((v7 | v8 | v9) != 0) {
            v10 = (struct s_143027750_34 *)sub_144ef6100(v5);
            if ((v10->f0x8_32 & v7) == 0 && (v10->f0xc_32 & v8) == 0 && (v10->f0x10_32 & v9) == 0) {
                return;
            }
        }
    }
    *(ptr_u *)a3 = a2;
    *(float_u *)a4 = v4;
    return;
}

void *sub_143027840(uint64_t a1, void *a2, float a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_143027840_32 *v1;
    uint32_t v2, v6, v8, v9, v12, v16, v18, v19, v22;
    uint64_t v3, v5, v13, v15, v24;
    void *v4, *v10, *v11, *v20, *v21;
    struct s_143027840_35 *v7;
    uint8_t v14, v25;
    struct s_143027840_33 *v17;
    struct s_143027840_34 *v23;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    local_70 = 0;
    local_74 = as_u32(a3 * a3);
    v1 = (struct s_143027840_32 *)sub_141111d50(((void *)(a1)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (void *)local_70;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (void *)v1->f0x8_64;
    if (a7 == 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v4)) + v5);
            if (v6 == 0x1ffff) goto continue_b20;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) goto continue_b20;
            if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b20;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b20;
            v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
            v12 = *(uint32_u *)(((char *)(v11)) + 156);
            if ((uint8_t)sub_144db7b20(v12) != 0) goto continue_b20;
            if ((uint8_t)sub_144eb1320(v12) == 0) {
                v13 = a5;
                v14 = a6;
                local_58 = *(uint128_t *)a2;
                sub_143027750(&local_58, ((struct s_1400016d0_33 *)(v11)), &local_70, &local_74, a4, v13, v14);
            }
        continue_b20:
            v5 = v5 + 8;
            if (v3 == v5) {
                return (void *)local_70;
            }
        }
    } else {
        v15 = 0;
    }
    do {
        v16 = *(uint32_u *)(((char *)(v4)) + v15);
        if (v16 == 0x1ffff) goto continue_b11;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) goto continue_b11;
        if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b11;
        v20 = (void *)v17->f0x0_64;
        if (v20 == NULL) goto continue_b11;
        v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
        v22 = *(uint32_u *)(((char *)(v21)) + 156);
        v23 = (struct s_143027840_34 *)sub_144fa1860(v22);
        if (v23 != NULL && (v23->f0xe44_8 & 2) != 0) goto continue_b11;
        if ((uint8_t)sub_144db7b20(v22) != 0) goto continue_b11;
        if ((uint8_t)sub_144eb1320(v22) == 0) {
            v24 = a5;
            v25 = a6;
            local_68 = *(uint128_t *)a2;
            sub_143027750(&local_68, ((struct s_1400016d0_33 *)(v21)), &local_70, &local_74, a4, v24, v25);
        }
    continue_b11:
        v15 = v15 + 8;
    } while (v3 != v15);
    return (void *)local_70;
}

uint64_t sub_143027a40(struct class_1465007f0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = sub_141111e30(a1, a2);
    if ((uint32_t)v1 != -1) {
        v2 = *(uint64_u *)(((char *)(((struct class_1465007f0 *)(a1))->vf5())) + 8);
        *(uint8_t *)(v2 + ((uint64_t)(uint32_t)v1 << 5) + 24) = 1;
        v1 = v2;
    }
    return v1;
}

void *sub_143027a80(int32_t a1, void *a2, void *a3, uint8_t a4)
{
    void *v1, *v7, *v11, *v12;
    uint128_t v2, v13, v14, v15;
    struct s_143027a80_32 *v3;
    uint64_t v4, v5;
    float v6, v16;
    uint32_t v8, v9, v10;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 < 1) {
        v1 = NULL;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint64_t)(uint32_t)a1 << 5;
        v5 = 0;
        v6 = 3.4028235e38f;
        v1 = NULL;
        do {
            v7 = ((char *)(a2)) + v5;
            v8 = *(uint32_u *)v7;
            if (v8 == 0x1ffff) goto continue_b10;
            v9 = v8 & 0x1ffff;
            v10 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v3->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b10;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL || (a4 != 0 && *(uint8_t *)(((char *)(v7)) + 24) != 1)) goto continue_b10;
            v12 = ((char *)(v11)) + v9 * v3->f0x8_32;
            local_98 = *(uint128_t *)(((char *)(v12)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v13 = v_fsub32x4(v2, local_88);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v6 > v16), 0)) {
                v6 = v16;
                v1 = v12;
            }
        continue_b10:
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    return v1;
}

void sub_143027ba0(struct class_1465007f0 *a1)
{
    uint16_t v1;
    struct s_143027ba0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;

    if (a1->f0x14_32 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
        v3 = a1->f0x10_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_143027ba0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3), 0)) {
            if (v5->f0x8_64 != 0) {
                return;
            }
        }
    }
    a1->f0x14_32 = (uint32_t)sub_142dda710(((void *)(a1->f0x18_64)), -1.0f);
    return;
}

int8_t sub_143027c40(uint64_t a1, uint64_t a2)
{
    struct s_143027c40_32 *v1;
    uint32_t v2, v6, v8, v9;
    void *v3, *v10;
    uint64_t v4, v5, v11;
    struct s_143027c40_33 *v7;
    struct s_140447980_0 *v12;
    struct s_143027c40_34 *v13;
    struct s_143027c40_35 *v14;
    struct s_143027c40_36 *v15;

    v1 = (struct s_143027c40_32 *)sub_141111d50(((void *)(a1)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (v6 == 0x1ffff) goto continue_b12;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b12;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b12;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b12;
        v11 = (uint64_t)v10 + v8 * v7->f0x8_32 + 156;
        v12 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)v11);
        if (v12 == NULL) goto continue_b12;
        if ((uint8_t)sub_140447980(v12) == 0) goto continue_b12;
        v13 = (struct s_143027c40_34 *)sub_144ef6380(*(uint32_u *)v11);
        if (v13 == NULL) goto continue_b12;
        v14 = (struct s_143027c40_35 *)v13->f0x40_64;
        if (v14 == NULL) goto continue_b12;
        v15 = (struct s_143027c40_36 *)sub_1418b15e0(v14->f0x7d0_32, ((void *)(v14->f0x7d8_64)), ((void *)(a2)));
        if (v15 != NULL && (v15->f0xe0_8 & 0x40) != 0) {
            return 1;
        }
    continue_b12:
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

int32_t sub_143027d40(uint64_t a1, void *a2, struct s_143027d40_2 *a3)
{
    uint128_t v1, v7, v8, v18, v19, v20;
    uint64_t v2, v5, v6, v9, v17;
    struct s_143027d40_33 *v3;
    uint32_t v4, v10, v12, v13;
    struct s_143027d40_34 *v11;
    void *v14, *v15;
    struct s_14055d640_0 *v16;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_98 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_98, local_d8);
    VCALL(a3, 15)(a3, &local_88);
    v1 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
    v2 = ((uint64_t)(sub_140dafa30(a3->f0x28_32, a3->f0x64_32, 0)));
    if (((v2 != 0) & (v2 != (uint64_t)a2)) != 0) {
        return 0;
    }
    v3 = (struct s_143027d40_33 *)sub_141111d50(((void *)(a1)));
    v4 = v3->f0x4_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = (uint64_t)v4 << 3;
    v5 = v3->f0x8_64;
    v7 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v5 + v9);
        if (v10 == 0x1ffff) goto continue_b14;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b14;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b14;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        if (v15 == a2) goto continue_b14;
        if ((uint8_t)sub_140d6c680(*(uint32_u *)(((char *)(v15)) + 156), 0, 0, 1) == 0) goto continue_b14;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)local_d8 = (uint32_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3)   & 0x1f);
        v16 = (struct s_14055d640_0 *)a3->f0x10_64;
        if (v16 != NULL) {
            local_a8 = 0;
            v17 = ((uint64_t)(sub_142deb770(v15, local_d8, v16, -1.0f, ((uint64_t)(&local_a8)))));
            if (((v17 == (uint64_t)a3) | (v17 == 0)) == 0) goto continue_b14;
        }
        local_c8 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_c8, local_d8);
        VCALL(a3, 15)(a3, &local_b8);
        v18 = v_fsub32x4(*(uint128_t *)local_d8, local_b8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 1)) {
            return 0;
        }
    continue_b14:
        v9 = v9 + 8;
    } while (v6 != v9);
    return (v5 & 0xffffffffffffff00) | 1;
}

void *sub_143027fa0(uint32_t a1, void *a2, struct s_143027fa0_2 *a3, struct s_14055a9a0_0 *a4)
{
    void *v1, *v12, *v13;
    uint64_t v2, v3, v5, v14;
    float v4, v18, v19, v20;
    uint32_t v6, v8, v9, v10, v11;
    struct s_143027fa0_32 *v7;
    uint128_t v15, v16, v17;
    struct s_143027fa0_34 *v21;
    struct s_140d1c240_1 *v22;
    struct s_143027fa0_35 *v23;
    struct s_143027fa0_36 *v24;
    bool v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)sub_14055a9a0(a4);
    if (v1 == NULL) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(a2)) + v3);
        if (v6 == 0x1ffff) goto continue_b19;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = ~v9 & v7->f0x30_32;
        if (v10 != 0) goto continue_b19;
        v11 = v9 & 0x7fe0000;
        if (v11 != (v6 & 0xfffe0000)) goto continue_b19;
        v12 = (void *)v7->f0x0_64;
        if (v12 == NULL) goto continue_b19;
        v13 = ((char *)(v12)) + v8 * v7->f0x8_32;
        v14 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v13)) + 156))));
        if (v14 == 0) goto continue_b19;
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v14))))) + 8) & 0x40) == 0) goto continue_b19;
        local_e8 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_e8, &local_c8);
        VCALL(v1, 15)(v1, &local_d8, v11, v10);
        v15 = v_fsub32x4(local_c8, local_d8);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
        if (v20 > v4 || !(3.0f > v20)) goto continue_b19;
        v21 = (struct s_143027fa0_34 *)sub_1450e1520(a3->f0x9c_32);
        if (v21 == NULL) {
            v22 = NULL;
        } else {
            v23 = (struct s_143027fa0_35 *)v21->f0x88_64;
            if (v23 == NULL) {
                v22 = NULL;
            } else {
                v24 = (struct s_143027fa0_36 *)v23->f0x20_64;
                if (v24 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_140d1c240_1 *)v24->f0x28_64;
                }
            }
        }
        v25 = ((uint8_t)sub_140d1c240(a3, v22, ((struct s_1400519f0_0 *)(v13))) & (v4 > v20)) != 0;
        v5 = v25 ? (uint64_t)v13 : v5;
        if (__builtin_expect(!!(!v25), 0)) {
            v20 = v4;
        }
        v4 = v20;
    continue_b19:
        v3 = v3 + 8;
    } while (v2 != v3);
    return (void *)v5;
}

void sub_1430281f0(uint64_t a1, void *a2)
{
    struct s_1430281f0_32 *v1;
    uint32_t v2, v6, v8, v9, v16;
    void *v3, *v10;
    uint64_t v4, v5, v11;
    struct s_1430281f0_33 *v7;
    struct s_1430281f0_34 *v12;
    struct s_1430281f0_35 *v13;
    struct class_146221f30 *v14;
    struct s_1430281f0_36 *v15;

    v1 = (struct s_1430281f0_32 *)sub_141111d50(((void *)(a1)));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + v5);
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b10;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b10;
        v11 = (uint64_t)v10 + v8 * v7->f0x8_32 + 156;
        v12 = (struct s_1430281f0_34 *)sub_144fe0500(*(uint32_u *)v11);
        if (v12 == NULL) goto continue_b10;
        if ((uint8_t)sub_141111d60(v12, 0) == 0) goto continue_b10;
        v13 = (struct s_1430281f0_35 *)sub_140083360(v12->f0x20_32);
        if (v13 == NULL) goto continue_b10;
        if (__builtin_expect(!!((uint8_t)sub_14506d5a0(*(uint32_u *)v11) != 0), 0)) {
            v14 = (struct class_146221f30 *)sub_140871a00();
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            ((struct class_146221f30 *)(v14))->ctor(0x1ffff, (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16, v13->f0x468_32, ((uint64_t)(((char *)((void *)v13)) + 528)));
            sub_145eb9b70(v14, 1, 1, 0, 0);
            sub_140871790(*(uint32_u *)v11, v14);
        }
    continue_b10:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

void sub_143028360(struct s_143028360_0 *a1, struct s_143028360_1 *a2)
{
    float v1;

    if (a2->f0xa_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xfd;
    }
    if (a2->f0xb_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 2;
    }
    if (a2->f0xe_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xfb;
    }
    if (a2->f0xf_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 4;
    }
    if (a2->f0xc_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xbf;
    }
    if (a2->f0xd_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x40;
    }
    if (a2->f0x10_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xef;
    }
    if (a2->f0x11_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x10;
    }
    if (a2->f0x2a_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xdf;
    }
    if (a2->f0x2b_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x20;
    }
    if (a2->f0x12_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0x7f;
    }
    if (a2->f0x13_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 0x80;
    }
    if (a2->f0x14_8 == 1) {
        a1->f0x1bd_8 = a1->f0x1bd_8 & 0xf7;
    }
    if (a2->f0x15_8 == 1) {
        a1->f0x1bd_8 = a1->f0x1bd_8 | 8;
    }
    if (a2->f0x16_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 & 0xf7;
    }
    if (a2->f0x17_8 == 1) {
        a1->f0x1bc_8 = a1->f0x1bc_8 | 8;
    }
    v1 = a2->f0x0_f32;
    if (v1 != 0.0f) {
        a1->f0x1c0_f32 = v1;
    }
    return;
}

void sub_143028450(void)
{
    struct s_143028450_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;
    uint64_t v5;
    struct s_14591efb0_0 *v6;

    if (*(uint16_u *)&g_149df7ac8 != 0) {
        v1 = (struct s_143028450_32 *)&g_149df7ab8;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v5 = *(uint64_u *)&g_149df7ac0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f032d8));
    *(uint64_u *)&g_149df7ac0 = 0;
    *(uint32_u *)&g_149df7ac8 = 0;
    *(uint8_t *)&g_149df7ab8 = 1;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14591efb0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    *(uint64_u *)&g_147f032d8 = 0;
    return;
}

void sub_143028510(uint32_t a1)
{
    struct class_1465007f0 *v1;
    struct s_141b7d5b0_0 *v2;

    v1 = (struct class_1465007f0 *)sub_14099e5e0(a1);
    if (v1 == NULL) {
        v2 = (struct s_141b7d5b0_0 *)sub_144f1f810(a1);
        if (v2 == NULL) {
            return;
        }
        sub_141b7d5b0(v2, 1);
        v1 = (struct class_1465007f0 *)sub_14099e5e0(a1);
    } else if (v1->f0x215_8 != 0) {
        return;
    }
    sub_141111780(((struct s_141111780_0 *)(v1)));
    sub_141111950(v1); return;
}

int32_t class_1466dff20::vf4()
{
    this->f0x20_32 = 0;
    this->f0x28_32 = 0;
    this->f0x2c_16 = 0;
    return 0;
}

void sub_143028580(struct s_143028580_0 *a1, struct s_1430286b0_1 *a2, void *a3)
{
    struct s_143028580_32 *v1;
    uint64_t v2, v6, v7, v16;
    struct s_143028580_33 *v3;
    uint32_t v4, v8, v10, v11;
    void *v5, *v12;
    struct s_143028580_34 *v9;
    struct s_1430286b0_2 *v13;
    struct s_141111d60_0 *v14;
    uint8_t v15;

    VCALL(a1, 4)(a1);
    v1 = (struct s_143028580_32 *)sub_145763a50(a1->f0x24_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14099e5d0(v1->f0x184_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143028580_33 *)sub_141111d50(((void *)(v2)));
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        VCALL(a1, 5)(a1); return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v5)) + v7);
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v9->f0x8_32));
                        v14 = (struct s_141111d60_0 *)sub_144fe0500(*(uint32_u *)(((char *)((void *)v13)) + 156));
                        if (v14 == NULL) {
                            v15 = 0;
                        } else {
                            v16 = sub_141111d60(v14, 0);
                            v15 = (uint8_t)v16 ^ 1;
                        }
                        goto continue_b11;
                    }
                }
            }
        }
        v15 = 0;
        v13 = NULL;
    continue_b11:
        sub_1430286b0(a1, a2, v13, a3, v15);
        v7 = v7 + 8;
    } while (v6 != v7);
    VCALL(a1, 5)(a1); return;
}

void sub_1430286b0(struct s_1430286b0_0 *a1, struct s_1430286b0_1 *a2, struct s_1430286b0_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v31, v32, v37, v38, v39, v43, v45;
    struct s_1430286b0_32 *v2;
    uint32_t v3, v7, v13, v15, v16, v20, v21, v29, v36, v40, v41, v42;
    struct s_1430286b0_33 *v4;
    struct s_1430286b0_34 *v5;
    struct s_1430286b0_35 *v6;
    struct s_141111d60_0 *v8;
    uint64_t v9, v10, v18, v19, v24, v25, v33;
    uint128_t v11;
    struct s_1430286b0_37 *v12, *v17, *v22;
    struct s_1430286b0_38 *v14;
    void *v23, *v26, *v27, *v34;
    struct s_1430286b0_39 *v28;
    struct s_1430286b0_40 *v30;
    struct s_1430286b0_41 *v35;
    struct s_14037cfd0_0 *v44;

    v1 = a5;
    v2 = (struct s_1430286b0_32 *)sub_145763a50(a1->f0x24_32);
    if (v2 == NULL) {
        return;
    }
    if ((((void *)a3 == a2) | (a3 == NULL)) != 0) {
        return;
    }
    v3 = a3->f0x9c_32;
    v4 = (struct s_1430286b0_33 *)sub_144eda820(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_1453d8250(((struct s_1453d8250_0 *)(v4)), 1, 0, 1) != 0 || (v4->f0x14_8 & 2) != 0) {
            return;
        }
    }
    v5 = (struct s_1430286b0_34 *)sub_144fe0500(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_1409559f0(v5, 0, 1, 0) != 0) {
            if (__builtin_expect(!!(v5->f0x50_8 != 1), 0)) {
                a1->f0x28_8 = a1->f0x28_8 + 1;
            } else if ((uint8_t)sub_140955a90(((struct s_140955a90_0 *)(((char *)((void *)v5)) + 56)), 0, 0, 0) == 0) {
                a1->f0x28_8 = a1->f0x28_8 + 1;
            } else {
                a1->f0x29_8 = a1->f0x29_8 + 1;
            }
        }
    }
    v6 = (struct s_1430286b0_35 *)sub_144ef6110(a3->f0x9c_32);
    if (v6 == NULL) {
        a1->f0x2a_8 = a1->f0x2a_8 + 1;
    } else {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(v6))) + 8) & 0x40) != 0) {
            a1->f0x2b_8 = a1->f0x2b_8 + 1;
        }
        v7 = v6->f0x158_32;
        if (a2 != NULL) {
            v8 = (struct s_141111d60_0 *)sub_144fe0500(a2->f0x9c_32);
            if (v8 != NULL) {
                v9 = sub_141111d60(v8, 0);
                if ((v7 & 0xfffffffe) == 2) {
                    a1->f0x2c_8 = a1->f0x2c_8 + 1;
                    goto L_b21;
                }
                if ((uint8_t)v9 == 0) goto L_b21;
                a1->f0x2c_8 = a1->f0x2c_8 + 1;
                goto L_b21;
            }
        }
        if ((v7 & 0xfffffffe) == 2) {
            a1->f0x2c_8 = a1->f0x2c_8 + 1;
        }
    L_b21:
        if (sub_144f81f90(v6->f0x128_32) == 0) {
            a1->f0x2a_8 = a1->f0x2a_8 + 1;
        }
    }
    v10 = sub_14099e5d0(v2->f0x184_32);
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = sub_140bf3b80(((void *)(v10)));
    }
    a1->f0x20_32 = v11;
    v12 = (struct s_1430286b0_37 *)a1->f0x18_64;
    v13 = a1->f0x14_32;
    if (v13 != 0) {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
        v17 = v12;
        v18 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
        do {
            if (v17->f0x4_32 == v16) goto L_b43;
            v17 = ((struct s_1430286b0_37 *)(((char *)((void *)v17)) + 20));
            v18 = v18 - 20;
        } while (v18 != 0);
    }
    if (v13 != a1->f0x10_32) {
        v19 = v13;
    } else {
        v20 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v12 = (struct s_1430286b0_37 *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 4));
        v21 = a1->f0x14_32;
        v22 = (struct s_1430286b0_37 *)a1->f0x18_64;
        if (v21 != 0) {
            v23 = ((char *)((void *)v22)) + 8;
            v24 = ((uint64_t)v21 << 2) + ((uint64_t)v21 << 4);
            v25 = 0;
            do {
                v26 = ((char *)((void *)v12)) + v25;
                if (v26 != NULL) {
                    v27 = ((char *)(v23)) + v25;
                    *(uint32_u *)v26 = *(uint32_u *)(((char *)(v27)) - 8);
                    *(uint32_u *)(((char *)(v26)) + 4) = *(uint32_u *)(((char *)(v27)) - 4);
                    *(uint64_u *)(((char *)(v26)) + 8) = *(uint64_u *)v27;
                    *(uint16_u *)(((char *)(v26)) + 16) = *(uint16_u *)(((char *)(v27)) + 8);
                }
                v25 = v25 + 20;
            } while (v24 != v25);
            v22 = (struct s_1430286b0_37 *)a1->f0x18_64;
        }
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        a1->f0x18_64 = (uint64_t)v12;
        a1->f0x10_32 = v20;
        v19 = a1->f0x14_32;
    }
    a1->f0x14_32 = (uint32_t)v19 + 1;
    v17 = ((struct s_1430286b0_37 *)(((char *)((void *)v12)) + v19 * 20));
    if (v12 == NULL) {
        VCALL(a1, 2)(a1, v17);
    } else {
        *(uint64_u *)v17 = 0x1ffff00000000;
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = (uint32_t)(((uint64_t)a3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v17->f0x4_32 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        *(uint64_u *)(((char *)((void *)v17)) + 8) = 0;
        v17->f0x10_8 = 0;
        VCALL(a1, 2)(a1, v17);
    }
L_b43:
    v30 = (struct s_1430286b0_40 *)sub_144f20050(a2->f0x9c_32);
    if (v30 == NULL) {
        v31 = 0;
        v32 = (v31 != 0) & v17->f0x10_8;
    } else {
        v33 = sub_140e34610(((struct class_14651ebd0 *)(v30)), a3);
        v34 = (void *)(v30->f0x8_64 & 0xfffffffffffffff0);
        v35 = (struct s_1430286b0_41 *)sub_14067d720(((struct s_1400016d0_33 *)(v34)), a3, v33, v17->f0x0_32);
        if (v35 != NULL) {
            if ((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v34)), a3->f0x30_8, a3->f0x9c_32, v35) != 0) {
                if (v35->f0x104_8 != 2) {
                    v36 = 0;
                } else {
                    v36 = *(uint32_u *)&g_14abbef40;
                }
                v17->f0x0_32 = v36;
                v37 = v35->f0x104_8;
                v38 = v37;
                v39 = v35->f0xfc_32 != 0;
                if (((v37 == 2) | v39) != 0) {
                } else {
                    v40 = *(uint32_u *)&g_14abbef40;
                    v35->f0xfc_32 = v40;
                }
                v32 = 1;
                if (__builtin_expect(!!(v37 != 1), 1)) {
                    v32 = (v38 != 0) & v17->f0x10_8;
                    goto L_b57;
                }
                goto L_b57;
            }
        }
        v17->f0x0_32 = *(uint32_u *)&g_14abbef40;
        v41 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (__builtin_expect(!!(v41 > 255), 0)) {
            v42 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
            v43 = 2;
            v32 = (v43 != 0) & v17->f0x10_8;
        } else {
            v44 = ((struct s_140152900_33 *)(((char *)((void *)g_14a952bd0)) + ((uint64_t)v41 << 5)));
            sub_14037cfd0(v44, ((struct s_1400016d0_33 *)(v34)), a3, v33);
            v45 = 2;
            v32 = (v45 != 0) & v17->f0x10_8;
        }
    }
L_b57:
    v17->f0x10_8 = v32;
    VCALL(a1, 3)(a1, v17);
    if (a3 != a4) {
        VCALL(a1, 7)(a1, a2, v17);
        VCALL(a1, 6)(a1, v17);
    }
    v17->f0x11_8 = v1;
    return;
}

void sub_143028ac0(struct s_143028ac0_0 *a1)
{
    uint64_t v1, v2, v4, v10, v11;
    uint32_t v3, v6, v7;
    struct s_143028ac0_32 *v5;
    void *v8, *v9, *v12;

    if (a1->f0x14_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        for (;;) {
            v2 = v1 * 20;
            v3 = *(uint32_u *)(a1->f0x18_64 + v2 + 4);
            if (v3 == 0x1ffff) {
                v4 = 0;
            } else {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v6 = v3 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v4 = 0;
                } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                    v4 = 0;
                } else {
                    v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 8))(a1, v4)   != 0) break;
            v8 = (void *)a1->f0x18_64;
            v9 = ((char *)(v8)) + v2;
            if (a1->f0x8_32 == *(uint32_u *)(((char *)(v9)) + 4)) {
                a1->f0x8_32 = 0x1ffff;
            }
            v10 = a1->f0x14_32 - 1;
            if (v1 == v10) {
                v11 = v1;
            } else {
                v12 = ((char *)(v8)) + v10 * 20;
                *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v12)) + 16);
                *(uint128_u *)v9 = *(uint128_u *)v12;
                v10 = a1->f0x14_32 - 1;
                v11 = v10;
            }
            a1->f0x14_32 = v10;
            if (v1 >= v11) {
                return;
            }
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x14_32);
    return;
}

int8_t sub_143028ba0(struct s_143028ba0_0 *a1)
{
    struct s_143028ba0_32 *v1;
    struct s_143028ba0_33 *v2, *v4;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143028ba0_32 *)sub_144fe0500(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143028ba0_33 *)sub_1408e7d50(v1->f0x20_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = a1->f0xa0_32;
        v4 = (struct s_143028ba0_33 *)sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        if ((uint8_t)(uint64_t)v4 == 0 && (v2->f0x1bd_8 & 2) == 0) {
            return 0;
        }
        v2 = v4;
    }
    return 1;
}

int8_t sub_143028c10(struct s_143028c10_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_143028ba0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = sub_1403dc100(a1->f0x9c_32);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_143028c40(uint32_t a1, struct s_143028c40_1 *a2, uint64_t a3)
{
    struct s_143028c40_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1;
    v3 = (uint32_t)((a3 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = (v2 << 2) + (v2 << 4);
    while (a2->f0x4_32 != v4) {
        if (v5 == 20) {
            return 0;
        }
        a2 = ((struct s_1407ab640_0 *)(((char *)((void *)a2)) + 20));
        v5 = v5 - 20;
    }
    return a2->f0x10_8;
}

int32_t sub_143028ca0(uint64_t a1, struct s_143028ca0_1 *a2)
{
    struct s_143028ca0_32 *v1;
    uint32_t v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141112090(a2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_143028c10(a2) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_143028ba0(a2) == 0) {
        return 0;
    }
    v1 = (struct s_143028ca0_32 *)sub_144ef6110(a2->f0x9c_32);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x158_32;
    if (v3 <= 3 && v3 != 1) {
        return v2;
    }
    if ((*(uint8_t *)(((char *)(sub_144ef6100(v1))) + 9) & 1) == 0) {
        v2 = 0;
    }
    return v2;
}

int32_t class_146525ee0::vf4()
{
    this->f0x30_64 = 0;
    memset(((void *)(this->f0x48_64)), 0, (uint64_t)this->f0x40_32 << 2);
    return ((struct class_1466dff20 *)((struct class_1466dff20 *)this))->vf4();
}

void class_146525ee0::vf6(struct s_141699640_1 *a2)
{
    uint32_t v1, v3, v4, v9, v11, v12;
    struct s_143028d40_32 *v2;
    void *v5;
    struct s_143028d40_33 *v6;
    float v7, v8;
    struct s_143028d40_34 *v10;
    struct s_143028d40_35 *v13;
    uint64_t v14;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143028d40_33 *)sub_144fe0500(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        this->sub_143028eb0(a2); return;
    }
    v7 = v6->f0x12c_f32;
    if (v7 >= 0.0f) {
        v8 = v7 * a2->f0xc_f32;
    } else {
        v8 = -20.0f;
    }
    a2->f0xc_f32 = v8;
    if ((uint8_t)sub_1409559f0(((struct class_1463035f0 *)(v6)), 0, 1, 0) == 0) {
        this->sub_143028eb0(a2); return;
    }
    v9 = this->f0x8_32;
    if (v9 == 0x1ffff) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
    if ((~v11 & v10->f0x30_32) != 0) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000) || v10->f0x0_64 == 0) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    v12 = this->f0x14_32;
    if (v12 == 0) {
        this->f0x38_8 = 1;
        this->sub_143028eb0(a2); return;
    }
    v13 = (struct s_143028d40_35 *)this->f0x18_64;
    v14 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 4);
    while (v13->f0x4_32 != v9) {
        if (v14 == 20) {
            this->f0x38_8 = 1;
            this->sub_143028eb0(a2); return;
        }
        v13 = ((struct s_1430286b0_37 *)(((char *)((void *)v13)) + 20));
        v14 = v14 - 20;
    }
    if (!(a2->f0xc_f32 > v13->f0xc_f32) || a2->f0x4_32 == v9) {
        this->sub_143028eb0(a2); return;
    }
    if (v13->f0x11_8 != 1) {
        this->sub_143028eb0(a2); return;
    }
    this->f0x38_8 = 1;
    this->sub_143028eb0(a2); return;
}

void class_146525ee0::sub_143028eb0(struct s_141699640_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v13, v22, v23, v24;
    struct s_143028eb0_32 *v2;
    void *v4, *v7, *v14;
    uint64_t v15;
    uint128_t v16, v17, v18, v19, v25, v26, v27;
    float v20;
    struct s_143028eb0_1 *v21;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = this->f0x8_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2));
    if ((~v10 & v5) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v11 = v2->f0x8_32;
    v12 = v3 * v11;
    v13 = v9 * v11;
    if (v12 == v13) {
        return;
    }
    v14 = ((char *)(v7)) + v12;
    v15 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v14)) + 156))));
    if (v15 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v15))))) + 8) & 0x40) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_143029100(((struct s_140001440_32 *)(v14))) != 0) {
        return;
    }
    if ((uint8_t)sub_143029140(((struct s_140001440_32 *)(v14))) != 0 || this->f0x39_8 == 0) {
        return;
    }
    v16 = *(uint128_t *)(((char *)(v7)) + v13 + 112);
    local_98 = v16;
    sub_144dc3790(&local_98, &local_d8);
    local_a8 = *(uint128_t *)(((char *)(v14)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    v17 = v_fsub32x4(local_d8, local_78);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    if (v20 > 16.0f) {
        return;
    }
    v21 = (struct s_143028eb0_1 *)this->f0x30_64;
    if (v21 == NULL) {
        this->f0x30_64 = (uint64_t)a2;
        return;
    }
    v22 = v21->f0x4_32;
    if (v22 != 0x1ffff) {
        v23 = v22 & 0x1ffff;
        v24 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v23 << 2));
        if ((~v24 & v5) == 0) {
            if ((v24 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                local_b8 = v16;
                sub_144dc3790(&local_b8, &local_d8);
                local_c8 = *(uint128_t *)(((char *)(v7)) + v11 * v23 + 112);
                sub_144dc3790(&local_c8, &local_88);
                v25 = v_fsub32x4(local_d8, local_88);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v20)) {
                    return;
                }
            }
        }
    }
    this->f0x30_64 = (uint64_t)a2;
    return;
}

int8_t sub_143029100(struct s_143029100_0 *a1)
{
    uint8_t v1, v4;
    struct s_143029100_32 *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143029100_32 *)sub_144fe0500(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_143029100_32 *)sub_14296fcb0(v2->f0x8_64);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}

int8_t sub_143029140(struct s_143029140_0 *a1)
{
    uint8_t v1, v4;
    struct s_143029140_32 *v2, *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143029140_32 *)sub_144fe0500(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = (struct s_143029140_32 *)sub_14296fcf0(v2->f0x8_64);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}

void sub_143029180(struct s_143029180_0 *a1, struct s_143029180_1 *a2, void *a3)
{
    uint64_t v1, v4, v5, v6, v8, v14, v24, v28, v29, v36;
    uint32_t v2, v9, v11, v12, v17, v18, v21, v22, v26, v31, v39, v43;
    uint128_t v3, v33, v34;
    float v7, v15;
    struct s_143029180_32 *v10;
    void *v13, *v16, *v27, *v32, *v35, *v38;
    struct s_143028ba0_0 *v19;
    struct s_143029180_33 *v20;
    struct s_143029180_34 *v23;
    struct s_143029180_35 *v25;
    struct s_143029180_36 *v30;
    struct s_143029180_38 *v37;
    struct s_143029180_39 *v40;
    struct s_143029180_40 *v41;
    bool v42;
    uint8_t v44;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((uint64_t)(sub_144efb270(a2->f0x9c_32)));
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = local_108;
        v4 = a1->f0x18_64;
        local_138 = v1;
        local_130 = (uint64_t)a3;
        v5 = v4 + (uint64_t)v2 * 20;
        v6 = 0;
        v7 = 1.1754944e-38f;
        do {
            v8 = v4 + 4;
            v9 = *(uint32_u *)v8;
            if (v9 == 0x1ffff) goto continue_b49;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) goto continue_b49;
            if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b49;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b49;
            v14 = v4 + 12;
            v15 = *(float_u *)v14;
            v16 = ((char *)(v13)) + v11 * v10->f0x8_32;
            v17 = *(uint32_u *)(((char *)(v16)) + 156);
            if ((uint8_t)sub_144db7b20(v17) != 0) goto continue_b49;
            if ((uint8_t)sub_144eb1320(v17) != 0) goto continue_b49;
            if ((uint8_t)sub_144f54fe0(((struct s_1400016d0_33 *)(v16))) != 0) goto continue_b49;
            if (-15.0f > *(float_u *)v14) goto continue_b49;
            v18 = *(uint32_u *)v8;
            if (v18 == 0x1ffff) {
                v19 = NULL;
            } else {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = v18 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) {
                    v19 = NULL;
                } else if ((v22 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_143028ba0_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
                }
            }
            if ((uint8_t)sub_143028ba0(v19) == 0) goto continue_b49;
            if (__builtin_expect(!!(*(uint8_t *)(v4 + 16) == 0), 1)) {
                v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v24 = v23->f0x0_64 + (v18 & 0x1ffff) * v23->f0x8_32;
                if ((uint8_t)sub_141147dc0(*(uint32_u *)(v24 + 160), *(uint32_u *)(v24 + 164), a2->f0xa0_32, a2->f0xa4_32) == 0) goto continue_b49;
            }
            v25 = (struct s_143029180_35 *)local_138;
            if (v25 != NULL) {
                v26 = v25->f0x1a4_32;
                if (v26 != 0) {
                    v27 = (void *)v25->f0x1a8_64;
                    v28 = (uint64_t)v26 << 2;
                    v29 = 0;
                    while (*(uint32_u *)(((char *)(v27)) + v29) != v18) {
                        v29 = v29 + 4;
                        if (v28 == v29) goto L_b25;
                    }
                    v15 = -10.0f;
                }
            }
        L_b25:
            v30 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v32 = (void *)v30->f0x0_64;
            v31 = v30->f0x8_32;
            local_128 = *(uint128_t *)(((char *)(v32)) + (v18 & 0x1ffff) * v31 + 112);
            sub_144dc3790(&local_128, &local_118);
            v33 = v_fsub32x4(local_118, v3);
            v34 = v_fmul32x4(v33, v33);
            if (1.44f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                if (!(v15 > 0.0f)) {
                    v15 = v15 + -15.0f;
                } else {
                    v15 = v15 * 0.2f;
                }
            }
            v35 = ((char *)(v32)) + v31 * (*(uint32_u *)v8 & 0x1ffff);
            v36 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v35)) + 156))));
            if (v36 != 0) {
                if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v36))))) + 8) & 0x40) != 0) {
                    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v35)), 0, 0)))) != 4) {
                        if (!(v15 > 0.0f)) {
                            v15 = v15 + -15.0f;
                        } else {
                            v15 = v15 * 0.2f;
                        }
                    }
                }
            }
            v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v38 = (void *)((*(uint32_u *)v8 & 0x1ffff) * v37->f0x8_32 + v37->f0x0_64);
            if ((uint8_t)sub_143a65ef0(a2, v38) != 0) {
                if (!(v15 > 0.0f)) {
                    v15 = v15 + -15.0f;
                } else {
                    v15 = v15 * 0.2f;
                }
            }
            v39 = *(uint32_u *)(((char *)(v38)) + 156);
            v40 = (struct s_143029180_39 *)sub_144e23bb0(v39);
            if (v40 != NULL) {
                if ((uint8_t)sub_14088dc30(v40->f0x10_32, v40->f0x210_32, 1) != 0) goto L_143029546;
            }
            v41 = (struct s_143029180_40 *)sub_144fa1860(v39);
            if (v41 != NULL && (((uint32_t)v41->f0xe50_64 & 2) | (uint64_t)((uint32_t)v41->f0xe40_64 & 0x8000)) != 0) {
            L_143029546:
                if (!(v15 > 0.0f)) {
                    v15 = v15 + -30.0f;
                } else {
                    v15 = v15 * 0.1f;
                }
            }
            v42 = ((v15 > v7) | (v6 == 0)) != 0;
            if (__builtin_expect(!!(!v42), 1)) {
                v15 = v7;
            }
            v6 = v42 ? v4 : v6;
            v7 = v15;
        continue_b49:
            v4 = v4 + 20;
        } while (v4 != v5);
        a3 = (void *)local_130;
        if (v6 != 0) {
            v43 = *(uint32_u *)(v6 + 4);
            a1->f0x8_32 = v43;
            v44 = *(uint8_t *)(v6 + 16);
            *(uint8_t *)a3 = v44;
            return;
        }
    }
    a1->f0x8_32 = 0x1ffff;
    v44 = 0;
    *(uint8_t *)a3 = v44;
    return;
}

uint64_t class_146525ee0::vf7(void *a2, struct s_143029610_2 *a3)
{
    uint32_t v1, v5, v9, v19, v21, v23, v27, v28, v34;
    struct s_143029610_32 *v2;
    struct s_143029610_38 *v3;
    void *v4, *v6;
    struct s_143029610_33 *v7;
    struct s_143029610_34 *v8;
    struct s_143029610_35 *v10;
    struct s_143029610_36 *v11;
    bool v12;
    float v13, v18, v29, v30, v31, v33, v37;
    struct s_143029610_37 *v14;
    uint128_t v15, v16, v17, v32;
    struct s_143029610_39 *v20;
    uint64_t v22, v35, v36;
    struct s_143029100_0 *v24;
    struct s_143029140_0 *v25;
    struct s_143029610_40 *v26;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a3->f0xc_32 = 0xc1700000;
    this->f0x2e_8 = 0;
    v1 = a3->f0x4_32;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_143029610_38 *)sub_144e71090(*(uint32_u *)(v2->f0x0_64 + (v1 & 0x1ffff) * v2->f0x8_32 + 156));
    if (a2 == NULL || (uint8_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    if (a3->f0x10_8 != 1) {
        return (uint64_t)v3;
    }
    v4 = ((char *)(a2)) + 112;
    v5 = this->f0x40_32;
    v6 = (void *)this->f0x48_64;
    local_78 = *(uint128_t *)v4;
    sub_1430299f0(v5, v6, &local_78, v1);
    a3->f0xc_32 = 0;
    this->f0x2d_8 = 1;
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_143029610_38 *)sub_140b1f2e0(((struct s_1400016d0_33 *)((a3->f0x4_32 & 0x1ffff) * v7->f0x8_32 + v7->f0x0_64)), 0, 1, 0);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v9 = *(uint32_u *)(v8->f0x0_64 + (a3->f0x4_32 & 0x1ffff) * v8->f0x8_32 + 156);
        v10 = (struct s_143029610_35 *)sub_144ef6110(v9);
        v11 = (struct s_143029610_36 *)sub_144fe0500(v9);
        v12 = v10 == NULL;
        if (!v12) {
            if (sub_144f81f90(v10->f0x128_32) != 0) {
                if ((v10->f0x158_32 & 0xfffffffe) == 2) goto L_14302974d;
            }
        }
        if (v11 != NULL) {
            if ((uint8_t)sub_141111d60(v11, 0) == 0) goto L_b12;
        L_14302974d:
            v13 = a3->f0xc_f32;
            a3->f0xc_f32 = v13 + 1000.0f;
            local_88 = *(uint128_t *)v4;
            sub_144dc3790(&local_88, &local_58);
            v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            local_98 = *(uint128_t *)(v14->f0x0_64 + (a3->f0x4_32 & 0x1ffff) * v14->f0x8_32 + 112);
            sub_144dc3790(&local_98, &local_68);
            v15 = v_fsub32x4(local_68, local_58);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            a3->f0xc_f32 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), -0.016f, v13 + 1010.0f);
        }
    L_b12:
        if (!v12) {
            v3 = (struct s_143029610_38 *)sub_144ef6100(v10);
            if ((v3->f0x8_8 & 0x40) != 0) goto L_b29;
        }
        v18 = a3->f0xc_f32;
        a3->f0xc_f32 = v18 + 10.0f;
        v19 = a3->f0x4_32;
        if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = v19 & 0x1ffff;
            v22 = (uint64_t)v21 << 2;
            v23 = *(uint32_u *)(v20->f0x28_64 + v22);
            if ((~v23 & v20->f0x30_32) != 0) {
                v24 = NULL;
            } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                v24 = NULL;
            } else {
                v24 = (struct s_143029100_0 *)(v21 * v20->f0x8_32 + v20->f0x0_64);
            }
            v3 = (struct s_143029610_38 *)sub_143029100(v24);
            if ((uint8_t)(uint64_t)v3 != 0) goto L_b29;
            if (v19 == 0x1ffff) {
                v25 = NULL;
            } else {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v27 = *(uint32_u *)(v26->f0x28_64 + v22);
                if ((~v27 & v26->f0x30_32) != 0) {
                    v25 = NULL;
                } else if ((v27 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                    v25 = NULL;
                } else {
                    v25 = (struct s_143029140_0 *)(v21 * v26->f0x8_32 + v26->f0x0_64);
                }
            }
        } else {
            v3 = (struct s_143029610_38 *)sub_143029100(0);
            if ((uint8_t)(uint64_t)v3 != 0) goto L_b29;
            v25 = NULL;
        }
        v3 = (struct s_143029610_38 *)sub_143029140(v25);
        if ((uint8_t)(uint64_t)v3 == 0) {
            a3->f0xc_f32 = v18 + 25.0f;
        }
    L_b29:
        v28 = a3->f0x8_32;
        if (v28 == 0) {
            v29 = a3->f0xc_f32 + 25.0f;
        } else {
            v3 = (struct s_143029610_38 *)(uint64_t)(uint32_t)sub_144dc06c0(v28);
            v30 = a3->f0xc_f32;
            v31 = (float)(int64_t)v3 * 0.001f;
            v32 = v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v31 < *(float_u *)&g_1491ad80c), 0, 32), (uint128_t)as_u32(v30 + -10.0f), (uint128_t)as_u32(v30));
            v29 = as_f32((uint32_t)v32) + f32_min_x86(10.0f, v31);
        }
        a3->f0xc_f32 = v29;
        if (v11 == NULL) {
            return (uint64_t)v3;
        }
        if ((v11->f0x130_8 & 1) != 0) {
            this->f0x2e_8 = 1;
        }
        v3 = (struct s_143029610_38 *)sub_1409559f0(v11, 0, 1, 0);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
        v3 = (struct s_143029610_38 *)sub_1408e7d50(v11->f0x20_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v33 = a3->f0xc_f32 + 20.0f;
        a3->f0xc_f32 = v33;
        v34 = v11->f0x4c_32 - 1;
        if (v34 > 2) {
            return (uint64_t)v3;
        }
        v35 = v34 << 4;
        v36 = sub_143027460(v11->f0x3c_32, v11->f0x44_32);
        v3 = (struct s_143029610_38 *)(uint64_t)*(uint32_u *)(((char *)((void *)v3)) - v35 + 428);
        v37 = v33 + *(float_u *)(g_1463b98a0 + ((uint64_t)v34 << 2)) + (float)(int64_t)(uint64_t)(uint32_t)v36 * -100.0f / (float)(int64_t)v3;
    } else {
        v37 = -15.0f;
    }
    a3->f0xc_f32 = v37;
    return (uint64_t)v3;
}

void sub_1430299f0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1430299f0_32 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint32_t v6;
    void *v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)(v1->f0x0_64 + (a4 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = v2;
    sub_144dc3790(&local_78, &local_58);
    v3 = v_fsub32x4(local_48, local_58);
    v4 = f32_fma(-57.295776f, as_f32((uint32_t)as_u128(atan2f(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v3, v3, 1, 1, 3, 3)))), -90.0f);
    v5 = sub_14061ba90(v4);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 360.0f), 0, 32), v5)) * 0.06666667f);
    if (((v6 < a1) & ((int32_t)v6 > -1)) == 1) {
        v7 = ((char *)(a2)) + ((uint64_t)v6 << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    }
    return;
}
