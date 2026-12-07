#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14500d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fa8f60(struct s_140fa8f60_0 *a1, struct s_144fa06b0_0 *a2)
{
    uint32_t v1, v3, v4, v5, v13, v15, v17, v20, v22, v23, v26, v29, v30, v31;
    struct s_140fa8f60_33 *v2;
    void *v6, *v7, *v11, *v18;
    struct s_140fa8f60_35 *v8;
    struct s_140fa8f60_36 *v9;
    uint8_t v10;
    uint128_t v12, v19, v21;
    uint64_t v14, v27;
    struct s_140fa8f60_41 *v16;
    struct s_140fa8f60_38 *v24;
    struct s_140fa8f60_39 *v25;
    struct s_140fa8f60_40 *v28;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x74_8 = 1;
    a1->f0x78_32 = 0;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        a1->f0x78_32 = 16;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        a1->f0x78_32 = 16;
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        a1->f0x78_32 = 16;
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        a1->f0x78_32 = 16;
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_140fa9290(*(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156)) != 0 && (*(uint8_t *)(((char *)(v7)) + 95) & 0x40) == 0), 0)) {
        a1->f0x78_32 = 25;
        return;
    }
    v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v9 = (struct s_140fa8f60_36 *)sub_144f1ba00(v8->f0xc_32, ((void *)(v8->f0x10_64)), a1->f0x54_16);
    if (v9 == NULL || (v9->f0x2b_8 & 4) == 0) {
        v10 = (*(uint8_t *)(((char *)(v7)) + 81) & 0x40) >> 6;
    } else {
        v10 = 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_14a94acc0;
    local_ac = 16;
    v12 = *(uint128_t *)(((char *)(v11)) + 112);
    sub_144f92060(((uint64_t)(v7)), ((struct s_1401a1ca0_37 *)(&local_98)));
    v13 = *(uint32_u *)(((char *)(v7)) + 72);
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)(v7)) + (v14 << 2) + 40);
            if ((v15 & 0x3f8000) != 0x110000) goto continue_140fa9098;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7a0));
            v17 = v15 & 0x7fff;
            v18 = (void *)v16->f0x0_64;
            if (((v18 == NULL) | ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0)) != 0) break;
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = *(uint32_u *)(((char *)(v18)) + v17 * v16->f0x8_32);
            sub_140b90990(((struct s_140090fb0_0 *)(v7)), &local_58);
            v21 = local_98;
            local_78 = local_58;
            local_68 = v21;
            local_88 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v12);
            sub_140b90930(&local_a8, &local_68, &local_78, v20, ((uint64_t)(&local_88)));
            goto L_b14;
        continue_140fa9098:
            v14 = v14 + 1;
        } while (v13 != v14);
    }
    local_a8 = local_98;
L_b14:
    v22 = (uint32_t)sub_145286820(((struct s_14001b8c0_0 *)(&local_a8)), &local_ac);
    if (v22 == 1) {
        v23 = 15;
        a1->f0x78_32 = v23;
        return;
    }
    if (v22 == 2 && v10 == 0) {
        v23 = 15;
    } else {
        if ((uint8_t)sub_140fa92f0(a1, a2) == 0) {
            return;
        }
        v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a94acc0));
        v25 = (struct s_140fa8f60_39 *)sub_144da10f0(v24->f0x9c_32);
        if (v25 == NULL) {
            return;
        }
        if (sub_144f3ea40(((struct class_146628a10 *)(v25->f0x650_64)), 16) == 0) {
            return;
        }
        v26 = a1->f0x0_32;
        if (v26 == 0x1ffff) {
            v27 = 0;
        } else {
            v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v29 = v26 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((v26 ^ v30) > 0x1ffff) {
                v27 = 0;
            } else {
                v31 = v28->f0x30_32;
                if ((v30 & v31) != v31) {
                    v27 = 0;
                } else {
                    v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
                }
            }
        }
        if ((uint32_t)sub_140fa92a0(v24, ((void *)(v27)), 1) != -1) {
            return;
        }
        v23 = 2;
    }
    a1->f0x78_32 = v23;
    return;
}

int32_t sub_140fa9290(uint32_t a1)
{
    return sub_145158560(a1, 3, 0);
}

int32_t sub_140fa92a0(struct s_140fa92a0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = -(int32_t)((*(uint8_t *)(sub_144fa1860(a1->f0x9c_32) + 3657) & 8) != 0) | (a3 != 0 ? (uint32_t)24 : 18);
    }
    return v1;
}

int32_t sub_140fa92f0(struct s_140fa92f0_0 *a1, struct s_144fa06b0_0 *a2)
{
    struct s_140fa92f0_32 *v1;
    uint16_t v2;
    struct s_140fa92f0_33 *v3;
    struct s_140fa92f0_34 *v4;
    uint64_t v5, v15, v18, v19, v27;
    uint32_t v6, v7, v9, v10, v11, v14, v16, v20, v21, v24, v25;
    struct s_140fa92f0_35 *v8;
    void *v12, *v13;
    struct s_140fa92f0_37 *v17;
    uint128_t v22, v26;
    struct s_140fa92f0_36 *v23;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[12];
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1->f0x54_16;
    v3 = (struct s_140fa92f0_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), v2);
    if (v3 == NULL) {
        a1->f0x78_32 = 18;
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x9b3abb7d, v2)   == 0) {
        a1->f0x78_32 = 18;
        return 0;
    }
    v4 = ((struct s_1400cb5a0_35 *)(*(ptr_u *)&g_14a94acc0));
    v5 = sub_144ef6280(v4->f0x9c_32);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 100) & 8) != 0 || (*(uint8_t *)(v5 + 240) & 8) != 0) goto L_140fa9397;
    }
    if ((~v4->f0xa4_32 & 0x7ffe) != 0) {
        v6 = v4->f0xa0_32;
        if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0 && v3->f0x1b8_8 != 1), 0)) {
            return 0;
        }
    }
L_140fa9397:
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        a1->f0x78_32 = 24;
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        a1->f0x78_32 = 24;
        return 0;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        a1->f0x78_32 = 24;
        return 0;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        a1->f0x78_32 = 24;
        return 0;
    }
    v13 = ((char *)(v12)) + v9 * v8->f0x8_32;
    if ((*(uint8_t *)(((char *)(v13)) + 81) & 1) != 0 || *(int8_t *)(((char *)(v13)) + 92) < 0) {
        a1->f0x78_32 = 6;
        return 0;
    }
    v14 = *(uint32_u *)(((char *)(v13)) + 72);
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v13)) + (v15 << 2) + 40);
            if ((v16 & 0x3f8000) != 0x160000) goto continue_140fa9425;
            v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7f0));
            if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v16 & 0x7fff) << 2)) & v17->f0x30_32) != 0 || v17->f0x0_64 == 0) break;
            goto L_b21;
        continue_140fa9425:
            v15 = v15 + 1;
        } while (v14 != v15);
    }
    if ((uint8_t)sub_140bae2c0(((struct s_140090fb0_0 *)(v13)), a1->f0x54_16) != 0) {
        a1->f0x78_32 = 23;
        return 0;
    }
    if ((uint8_t)sub_140bae580(((struct s_140090fb0_0 *)(v13)), a1->f0x54_16) != 0) {
        a1->f0x78_32 = 4;
        return 0;
    }
    if ((uint8_t)sub_140bae8d0(((struct s_140090fb0_0 *)(v13)), a1->f0x54_16, 1) != 0) {
        a1->f0x78_32 = 5;
        return 0;
    }
L_b21:
    if (a1->f0x75_8 != v3->f0x1c0_8) {
        a1->f0x78_32 = 17;
        return 0;
    }
    v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v19 = sub_14527f5c0(((void *)(*(uint64_u *)&g_14a94acc0)), 1, 0, 1);
    ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)(a2, local_1f8, 0);
    v20 = *(uint32_u *)local_1f8;
    local_228 = *(uint64_u *)&local_1f8[4];
    if (__builtin_expect(!!((uint8_t)sub_144e3bf50(v20, &local_228, 0.1f) == 0 && (uint8_t)v19 != 0), 0)) {
        a1->f0x78_32 = 19;
        return 0;
    }
    sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(local_208)));
    if (__builtin_expect(!!((uint8_t)sub_140fa97c0(((uint64_t)(local_208))) != 0), 0)) {
        a1->f0x78_32 = 21;
        return 0;
    }
    v21 = ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | 1;
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
    sub_144ed0120(local_140, 0, ((void *)(*(uint64_u *)&g_14a94acc0)));
    sub_144f92060(((uint64_t)(v13)), ((struct s_1401a1ca0_37 *)(&local_238)));
    *(uint128_t *)&local_1e8[32] = local_238;
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v13,   &v22);
    *(uint32_u *)&local_1e8[56] = v22;
    *(uint8_t *)&local_1e8[94] = 1;
    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_140)), ((struct s_140090fb0_0 *)(v13)));
    if ((uint8_t)sub_140fa97a0(((struct s_1400cacd0_33 *)(v3)), ((struct s_140b9e800_0 *)(local_140)), __noarg) == 0) {
        a1->f0x78_32 = 22;
        v21 = 0;
    } else if (*(uint8_t *)&g_14a94ae20 == 0) {
        v23 = (struct s_140fa92f0_36 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v13)) + 28), *(uint64_u *)(((char *)(v13)) + 32));
        if (v23 == NULL || v23->f0x30_8 != 4) {
            v24 = 1000;
        } else {
            v25 = v23->f0x9c_32;
            if ((uint8_t)sub_144e3f9a0(v25) != 0) {
                v24 = 500;
            } else {
                v24 = (uint8_t)sub_14500d7f0(v25) != 0 ? (uint32_t)500 : 1000;
            }
        }
        if ((uint32_t)sub_144dc06c0(a1->f0x7c_32) > v24) {
            if (((*(uint32_u *)(((char *)(v13)) + 80) & 0x600000) | (v3->f0x38_32 & 0x8000000)) != 0) {
                a1->f0x7c_32 = *(uint32_u *)&g_14abbef40;
            } else {
                sub_140b90790(a1, ((struct s_1401a1ca0_37 *)(local_218)));
                ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(*(uint64_u *)&g_14a94acc0, local_218, &local_238, v18, 0, 1,   &v26);
                if (__builtin_expect(!!(as_f32((uint32_t)v26) > v3->f0x1bc_f32), 0)) {
                    a1->f0x78_32 = 20;
                    v21 = 0;
                } else {
                    *(uint8_t *)&g_14a94ae20 = *(uint8_t *)&g_14a94ae20 + 1;
                    a1->f0x7c_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v27 = *(uint64_u *)&local_1e8[120];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return v21;
}

int8_t sub_140fa97a0(struct s_140fa97a0_0 *a1, struct s_140fa9810_1 *a2, uint64_t a3)
{
    return sub_140fa9810(((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 104)), a2, (a3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x84_32 == 0));
}

int8_t sub_140fa97c0(uint64_t a1)
{
    struct class_1462e68f0 *v1;
    uint128_t v2;
    uint8_t local_2d;
    uint32_t local_2c;
    uint8_t local_28[24];

    v1 = ((struct class_1462e68f0 *)(*(ptr_u *)&g_14a94acc0));
    local_2d = 0;
    ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(v1,   &v2);
    *(uint64_u *)local_28 = a1;
    *(ptr_u *)&local_28[8] = &local_2c;
    local_2c = v2;
    *(ptr_u *)&local_28[16] = &local_2d;
    sub_14506f840(((uint64_t)(local_28)), ((fn_t)(sub_1441bfd10)));
    return local_2d;
}

int8_t sub_140fa9810(struct s_140fa9810_0 *a1, struct s_140fa9810_1 *a2, uint32_t a3)
{
    uint8_t v1, v3, v6;
    struct s_140fa9810_32 *v2;
    int16_t v4;
    uint64_t v5, v9;
    struct s_140fa9810_33 *v7;
    uint128_t v8;

    v1 = a3;
    v2 = (struct s_140fa9810_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = a1->f0x10_16;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = 0;
            v6 = v1;
            for (;;) {
                v7 = ((struct s_140fa9810_33 *)(*(ptr_u *)(a1->f0x8_64 + (v5 << 3))));
                v2->f0x94_8 = 1;
                if ((uint8_t)sub_1402f4220(v2->f0x74_32, ((void *)(v2->f0x78_64)), v7->f0x0_32) != 0) goto continue_b6;
                ((void (*)(FD_ANYARGS))sub_1406509d0)(__noarg, v7->f0x1c_32, a2->f0xc0_64,   &v8);
                if (as_f32((uint32_t)v8) > 0.0f) {
                    v9 = sub_140b9f010(((struct s_140b9f0b0_0 *)(v7)), a2, 0);
                    if (__builtin_expect(!!((uint8_t)v9 != 0), 1)) {
                        return 1;
                    }
                }
            continue_b6:
                v6 = v6 & v7->f0x1e1_8;
                v5 = v5 + 1;
                if (v4 == v5) {
                    return (uint8_t)a3 & v6;
                }
            }
        }
        v6 = v1;
        v3 = (uint8_t)a3 & v6;
    }
    return v3;
}
