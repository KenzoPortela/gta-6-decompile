#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2f710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_140c95b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/animation/animation_142cc7310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145009460.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"
#include "americas/src/sub_story/game/network/network_1455c8dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14580d500.h"

struct class_146560830 *class_146560830::deleting_dtor(uint32_t a2, uint64_t a3, uint128_t a4)
{
    sub_143f30060(this, __noarg, __noarg, a4);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_146560830::sub_143f2f740(void *a2, uint64_t a3)
{
    uint64_t rbp;
    struct s_143f2f740_33 *v1;
    int32_t v2;
    uint64_t v3, v5, v6, v7, v10, v12, v22, v23;
    int64_t v4, v11;
    void *v8, *v13, *v21;
    struct s_143f2f740_35 *v9;
    uint8_t v14, v17, v18;
    struct s_143f2f740_37 *v15;
    int16_t v16, v19, v20;

    v1 = (struct s_143f2f740_33 *)this->f0x480_64;
    v2 = v1->f0x424_32;
    if (v2 < 1) {
        return;
    }
    v3 = this->f0xb8_64 + 6864;
    v4 = 0;
    v5 = 3997;
    v6 = 1;
    do {
        v7 = v1->f0x428_64 + v4 * 2000;
        v8 = (void *)(v7 + 1996);
        if (*(uint8_t *)v8 == 0) {
            v4 = v4 + 1;
        } else {
            v4 = v4 + 1;
            if (v4 >= v2) goto continue_b23;
            v9 = ((struct s_140142f80_1 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)*(int16_u *)(v7 + 1988) << 3))));
            v10 = v5;
            v11 = v2;
            do {
                v12 = v1->f0x428_64 + v10;
                v13 = (void *)(v12 - 1);
                v14 = *(uint8_t *)v13;
                rbp = (rbp & 0xffffffffffffff00) | v14;
                if (v14 == 0) goto continue_b20;
                if (*(uint8_t *)(v7 + 25) < *(uint8_t *)(v12 - 1973)) goto continue_b20;
                if (*(uint8_t *)(v12 - 1972) < *(uint8_t *)(v7 + 24)) goto continue_b20;
                v15 = ((struct s_140142f80_1 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)*(int16_u *)(v12 - 9) << 3))));
                v16 = v15->f0xce_16;
                if (!((*(uint64_u *)((uint64_t)(uint32_t)(int16_t)v9->f0xce_16 * 544 + *(uint64_u *)(*(uint64_u *)a2 + 6816) + ((uint64_t)((uint32_t)v16 >> 6) << 3)) >> ((uint64_t)(uint8_t)~(uint8_t)v16 & 0x3f)) & 1)) goto continue_b20;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    rbp = ((uint64_t)v15 & 0xffffffffffffff00) | *(uint8_t *)v13;
                }
                v17 = (uint8_t)rbp & *(uint8_t *)v8;
                rbp = (rbp & 0xffffffffffffff00) | v17;
                if (v17 == 0) goto continue_b20;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v18 = *(uint8_t *)(v7 + 1997);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v18 = *(uint8_t *)(v7 + 1997);
                }
                if (((v18 ^ *(uint8_t *)v12) & v17) == 0) goto continue_b20;
                if ((uint8_t)sub_14500a600(((void *)(v3)), ((struct s_1401438b0_34 *)(v9)), ((struct s_1401438b0_34 *)(v15)), a3, 1) != 0) {
                    v19 = v9->f0xce_16;
                    v20 = v15->f0xce_16;
                    v21 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
                    v22 = (uint64_t)(uint32_t)v19 * 544 + (uint64_t)v21 + ((uint64_t)((uint32_t)v20 >> 6) << 3);
                    *(uint64_u *)v22 = *(uint64_u *)v22 & rol64(0xfffffffffffffffe, ~(uint8_t)v20 & 0x3f);
                    v23 = (uint64_t)(uint32_t)v20 * 544 + (uint64_t)v21 + ((uint64_t)((uint32_t)v19 >> 6) << 3);
                    *(uint64_u *)v23 = *(uint64_u *)v23 & rol64(0xfffffffffffffffe, ~(uint8_t)v19 & 0x3f);
                }
            continue_b20:
                v11 = v11 - 1;
                v10 = v10 + 2000;
            } while (v6 != (uint64_t)v11);
        }
    continue_b23:
        v5 = v5 + 2000;
        v6 = v6 + 1;
    } while (v4 != v2);
    return;
}

void class_146560830::sub_143f2fa00(struct s_1401468a0_35 *a2)
{
    struct s_143f2fa00_32 *v1;
    int32_t v2;
    void *v3, *v4, *v8, *v10;
    uint64_t v5, v7, v13, v14, v15;
    struct s_143f2fa00_33 *v6;
    int16_t v9, v11;
    uint8_t v12;

    v1 = (struct s_143f2fa00_32 *)this->f0x480_64;
    v2 = v1->f0x424_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)this->f0x40_64;
    v4 = (void *)v1->f0x428_64;
    v5 = (int64_t)v2 * 2000;
    v6 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(int16_t)this->f0x4ac_16 << 3))));
    v7 = 0;
    do {
        v8 = ((char *)(v4)) + v7;
        if ((*(uint8_t *)(((char *)(v8)) + 1994) & 0x40) == 0) goto continue_143f2facf;
        v9 = v6->f0xce_16;
        v10 = (void *)a2->f0x1aa0_64;
        v11 = *(uint16_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v8)) + 1988) << 3)) + 206);
        v12 = ~(uint8_t)v11;
        v13 = (uint64_t)(uint32_t)v9 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v11 >> 6) << 3);
        v14 = *(uint64_u *)v13;
        if ((v14 >> ((uint64_t)v12 & 0x3f)) & 1) {
            *(uint64_u *)v13 = ~((uint64_t)1 << (v12 & 0x3f)) & v14;
            v15 = (uint64_t)v10 + (uint64_t)(uint32_t)v11 * 544 + ((uint64_t)((uint32_t)v9 >> 6) << 3);
            *(uint64_u *)v15 = *(uint64_u *)v15 & rol64(0xfffffffffffffffe, ~(uint8_t)v9 & 0x3f);
        }
    continue_143f2facf:
        v7 = v7 + 2000;
    } while (v5 != v7);
    return;
}

void class_146560830::sub_143f2faf0(void *a2, uint64_t a3)
{
    struct s_143f2faf0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v18, v19, v22, v27, v32, v33;
    int32_t v3;
    int8_t v11, v21;
    struct s_143f2faf0_37 *v15;
    int16_t v16, v29, v30;
    void *v17, *v26, *v28, *v31;
    bool v20;
    struct s_143f2faf0_41 *v23;
    uint32_t v24;
    struct s_143f2faf0_42 *v25;
    uint8_t local_b8[120];

    v1 = (struct s_143f2faf0_32 *)this->f0x480_64;
    *(ptr_u *)&local_b8[104] = a2;
    v2 = this->f0xb8_64;
    *(uint64_u *)&local_b8[112] = a3;
    v3 = v1->f0x424_32;
    *(ptr_u *)&local_b8[88] = v1;
    *(uint64_u *)&local_b8[96] = v2;
    *(uint32_u *)&local_b8[59] = 0;
    *(uint32_u *)&local_b8[56] = 0;
    *(uint64_u *)&local_b8[72] = v3;
    if (v3 < 1) {
        return;
    }
    v4 = *(uint64_u *)(*(uint64_u *)&local_b8[88] + 1064) + 1968;
    v5 = *(uint64_u *)&local_b8[72] * 2000;
    v6 = 0;
    do {
        *(uint128_u *)(v4 + v6) = 0;
        v6 = v6 + 2000;
    } while (v5 != v6);
    *(uint64_u *)&local_b8[96] = *(uint64_u *)&local_b8[96] + 6864;
    v7 = 0;
    v8 = 3994;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(*(uint64_u *)&local_b8[88] + 1064) + v7 * 2000;
        *(uint64_u *)&local_b8[80] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)*(int16_u *)(v10 + 1988) << 3));
        if ((uint8_t)sub_1455c8dc0(((void *)(*(uint64_u *)(this->f0x480_64 + 1064))), (uint32_t)v7) == 0) goto continue_b22;
        v11 = *(uint8_t *)(v10 + 1994) & 0x20;
        *(uint64_u *)&local_b8[48] = v10;
        if (v11 == 0) goto continue_b22;
        if (v7 + 1 >= *(uint64_u *)&local_b8[72]) goto continue_b22;
        *(uint64_u *)&local_b8[64] = *(uint8_t *)(*(uint64_u *)&local_b8[48] + 27);
        v12 = v9;
        v13 = v8;
        do {
            v14 = *(uint64_u *)(*(uint64_u *)&local_b8[88] + 1064) + v13;
            v15 = ((struct s_140142f80_1 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)*(int16_u *)(v14 - 6) << 3))));
            if ((uint8_t)sub_1455c8dc0(((void *)(*(uint64_u *)(this->f0x480_64 + 1064))), (uint32_t)v12) == 0) goto continue_b21;
            if (*(uint8_t *)(v14 - 1967) != (uint8_t)*(uint64_u *)&local_b8[64] || (*(uint8_t *)v14 & 0x20) == 0) goto continue_b21;
            v16 = v15->f0xce_16;
            if (!((*(uint64_u *)((uint64_t)(uint32_t)*(int16_u *)(*(uint64_u *)&local_b8[80] + 206) * 544 + *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_b8[104] + 6816) + ((uint64_t)((uint32_t)v16 >> 6) << 3)) >> ((uint64_t)(uint8_t)~(uint8_t)v16 & 0x3f)) & 1)) goto continue_b21;
            if ((uint8_t)sub_14500a600(((void *)(*(uint64_u *)&local_b8[96])), ((struct s_1401438b0_34 *)(*(uint64_u *)&local_b8[80])), ((struct s_1401438b0_34 *)(v15)), *(uint64_u *)&local_b8[112], 1) == 0) goto continue_b21;
            v17 = (void *)(v14 - 18);
            v18 = *(uint64_u *)v17;
            v19 = *(uint64_u *)(*(uint64_u *)&local_b8[48] + 1976);
            v20 = v19 == 0;
            if (v20 || v18 == 0) {
                v21 = *(uint8_t *)(local_b8 + *(uint64_u *)&local_b8[64] + 56);
                if ((v18 != 0 ? (uint32_t)v20 : (uint32_t)((uint64_t)v20 + 1)) + v21 > 64) goto continue_b21;
                if (v19 != 0) {
                    v22 = v21;
                } else {
                    v23 = ((struct s_143f2faf0_41 *)(*(ptr_u *)&local_b8[48]));
                    v19 = (uint64_t)1 << (v21 & 0x3f);
                    v24 = (uint32_t)v21 + 1;
                    *(uint8_t *)(local_b8 + *(uint64_u *)&local_b8[64] + 56) = v24;
                    v23->f0x7b8_64 = v19;
                    v18 = *(uint64_u *)v17;
                    v23->f0x7b0_64 = v23->f0x7b0_64 | v19;
                    v22 = v24;
                }
                if (v18 == 0) {
                    *(uint8_t *)(local_b8 + *(uint64_u *)&local_b8[64] + 56) = v22 + 1;
                    v18 = (uint64_t)1 << ((uint8_t)v22 & 0x3f);
                    v25 = ((struct s_142cc7310_34 *)(*(ptr_u *)&local_b8[48]));
                    *(uint64_u *)v17 = v18;
                    v26 = (void *)(v14 - 26);
                    *(uint64_u *)v26 = *(uint64_u *)v26 | v18;
                    v19 = v25->f0x7b8_64;
                }
            }
            v27 = *(uint64_u *)&local_b8[48] + 1968;
            *(uint64_u *)v27 = *(uint64_u *)v27 | v18;
            v28 = (void *)(v14 - 26);
            *(uint64_u *)v28 = *(uint64_u *)v28 | v19;
            v29 = v15->f0xce_16;
            v30 = *(uint16_u *)(*(uint64_u *)&local_b8[80] + 206);
            v31 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_b8[104] + 6816);
            v32 = (uint64_t)(uint32_t)v30 * 544 + (uint64_t)v31 + ((uint64_t)((uint32_t)v29 >> 6) << 3);
            *(uint64_u *)v32 = *(uint64_u *)v32 & rol64(0xfffffffffffffffe, ~(uint8_t)v29 & 0x3f);
            v33 = (uint64_t)(uint32_t)v29 * 544 + (uint64_t)v31 + ((uint64_t)((uint32_t)v30 >> 6) << 3);
            *(uint64_u *)v33 = *(uint64_u *)v33 & rol64(0xfffffffffffffffe, ~(uint8_t)v30 & 0x3f);
        continue_b21:
            v12 = v12 + 1;
            v13 = v13 + 2000;
        } while (*(uint64_u *)&local_b8[72] != v12);
    continue_b22:
        v7 = v7 + 1;
        v8 = v8 + 2000;
        v9 = v9 + 1;
    } while (v7 != *(uint64_u *)&local_b8[72]);
    return;
}

void sub_143f2fe30(void *a1, struct s_143f2fe30_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v10, *v17;
    struct s_143f2fe30_32 *v3;
    uint64_t v4, v6, v8, v9, v12, v15, v16, v22, v23;
    uint16_t v5, v7, v13, v14, v20, v21;
    struct s_143f2fe30_34 *v11;
    struct s_143f2fe30_36 *v18;
    struct s_143f2fe30_37 *v19;

    v1 = a2->f0x424_32;
    v2 = (void *)a2->f0x428_64;
    v3 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v2)) + (uint64_t)(uint16_t)sub_14553b7c0(v1, v2, 1, 0x30008) * 2000 + 1988) << 3))));
    v4 = sub_14553b7c0(v1, v2, 2, 62);
    v5 = v3->f0xce_16;
    v6 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v2)) + (uint64_t)(uint16_t)v4 * 2000 + 1988) << 3)) + 206;
    v7 = *(uint16_u *)v6;
    v8 = (uint64_t)(uint32_t)v5 * 544 + (uint64_t)a3 + ((uint64_t)((uint32_t)v7 >> 6) << 3);
    *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << (~(uint8_t)v7 & 0x3f));
    v9 = (uint64_t)(uint32_t)v7 * 544 + (uint64_t)a3 + ((uint64_t)((uint32_t)v5 >> 6) << 3);
    *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)1 << (~(uint8_t)v5 & 0x3f));
    v10 = (void *)a2->f0x428_64;
    v11 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v2)) + (uint64_t)(uint16_t)sub_14553b7c0(v1, v10, 3, 0x20009) * 2000 + 1988) << 3))));
    v12 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v2)) + (uint64_t)(uint16_t)sub_14553b7c0(v1, v10, 4, 0x20009) * 2000 + 1988) << 3)) + 206;
    v14 = v11->f0xce_16;
    v13 = *(uint16_u *)v12;
    v15 = (uint64_t)(uint32_t)v14 * 544 + (uint64_t)a3 + ((uint64_t)((uint32_t)v13 >> 6) << 3);
    *(uint64_u *)v15 = *(uint64_u *)v15 | ((uint64_t)1 << (~(uint8_t)v13 & 0x3f));
    v16 = (uint64_t)(uint32_t)v13 * 544 + (uint64_t)a3 + ((uint64_t)((uint32_t)v14 >> 6) << 3);
    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << (~(uint8_t)v14 & 0x3f));
    v17 = (void *)a2->f0x428_64;
    v18 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v2)) + (uint64_t)(uint16_t)sub_14553b7c0(v1, v17, 3, 0x20009) * 2000 + 1988) << 3))));
    v19 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v2)) + (uint64_t)(uint16_t)sub_14553b7c0(a2->f0x424_32, v17, 4, 0x10002) * 2000 + 1988) << 3))));
    v20 = v19->f0xce_16;
    v21 = v18->f0xce_16;
    v22 = (uint64_t)(uint32_t)v21 * 544 + (uint64_t)a3 + ((uint64_t)((uint32_t)v20 >> 6) << 3);
    *(uint64_u *)v22 = *(uint64_u *)v22 | ((uint64_t)1 << (~(uint8_t)v20 & 0x3f));
    v23 = (uint64_t)(uint32_t)v20 * 544 + (uint64_t)a3 + ((uint64_t)((uint32_t)v21 >> 6) << 3);
    *(uint64_u *)v23 = *(uint64_u *)v23 | ((uint64_t)1 << (~(uint8_t)v21 & 0x3f));
    return;
}

void sub_143f30060(struct s_143f30060_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_14580d500_0 *v1;
    uint64_t v2, v3;

    sub_140c95c60(((struct s_140c95c60_0 *)(a1)), ((struct s_140c95c60_1 *)(*(uint64_u *)&g_149975388)), __noarg, a4);
    v1 = (struct s_14580d500_0 *)a1->f0x488_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14580d500(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    a1->f0x488_64 = 0;
    sub_141f652b0(((void *)(a1->f0x850_64)), a1->f0x85a_16);
    sub_141f652b0(((void *)(a1->f0x838_64)), a1->f0x842_16);
    v2 = a1->f0x518_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 1223) & 0xfffffffffffffff0);
    }
    a1->f0x494_32 = 0;
    v3 = a1->f0x498_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x490_32 = 0;
    a1->f0x498_64 = 0;
    ((struct class_146186550 *)((struct class_146186550 *)a1))->dtor(); return;
}

struct s_143f30130_0 *sub_143f30130(struct s_143f30130_0 *a1, struct s_143f30130_1 *a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v3, v6;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (__builtin_expect(!!(((v2 != 0) | (v1 == 0)) == 0), 0)) {
        v3 = sub_144d9c140(2, (uint64_t)v1 << 1);
        a1->f0x10_64 = v3;
        if (v3 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        if (a2->f0x4_32 == 0) {
            v4 = 0;
        } else {
            v5 = a1->f0xc_32;
            v6 = 0;
            do {
                v7 = a2->f0x8_32;
                v8 = a2->f0x0_32;
                *(uint16_u *)(a1->f0x10_64 + ((uint64_t)v5 << 1)) = *(uint16_u *)(a2->f0x10_64 + ((uint64_t)(v7 - ((uint32_t)(v6 + v7) < v8 ? 0 : v8) + (uint32_t)v6) << 1));
                v9 = a1->f0xc_32;
                v10 = a1->f0x0_32;
                v11 = (uint32_t)v6 + 1;
                v12 = v9 + (uint64_t)-(v9 + 1 < v10 ? 0 : v10) + 1;
                a1->f0xc_32 = v12;
                v13 = a2->f0x4_32;
                v5 = v12;
                v6 = v11;
            } while (v11 < v13);
            v4 = v13;
        }
        a1->f0x4_32 = a1->f0x4_32 + v4;
        v14 = a2->f0x0_32;
        v15 = a2->f0xc_32 - v4;
        a2->f0xc_32 = add_carry_u32(v14, v15) ? v14 + v15 : v15;
        a2 = ((struct s_1413d3370_0 *)(((char *)((void *)a2)) + 4));
    } else {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x10_64 = a2->f0x10_64;
        a2->f0x10_64 = 0;
    }
    a2->f0x0_32 = 0;
    return a1;
}

void sub_143f30250(struct s_143f30250_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(8, (uint64_t)a2 * 2000);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_143f302b0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143f302f0_0 *v1;

    v1 = ((struct s_143f302f0_0 *)(*(ptr_u *)&g_1499aad30));
    if (v1 != NULL) {
        sub_143f302f0(v1, a2, a3, a4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    *(uint64_u *)&g_1499aad30 = 0;
    return;
}

void sub_143f302f0(struct s_143f302f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143f30060_0 *v1;
    int32_t v2, v4, v6, v8;
    int64_t v3, v7;
    struct s_143f2d240_0 *v5;
    uint64_t v9, v12, v13, v16, v17, v18, v19, v22, v23, v27, v30, v31, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v44;
    void *v10, *v14, *v15, *v20, *v24, *v25, *v26, *v28, *v32, *v33, *v35;
    uint32_t v11, v21, v29;

    v1 = (struct s_143f30060_0 *)a1->f0x3960_64;
    if (v1 != NULL) {
        sub_143f30060(v1, __noarg, __noarg, a4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    v2 = a1->f0x396c_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_143f2d240_0 *)(*(ptr_u *)(a1->f0x3970_64 + (v3 << 3))));
            if (v5 != NULL) {
                sub_143f2d240(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
                v4 = a1->f0x396c_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = a1->f0x3814_32;
    if (v6 >= 1) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(uint64_u *)(a1->f0x3818_64 + (v7 << 3));
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 160);
                v8 = a1->f0x3814_32;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    v10 = (void *)a1->f0x3980_64;
    v11 = a1->f0x397c_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 4;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            *(uint32_u *)(((char *)(v14)) + 4) = 0;
            v15 = ((char *)(v14)) + 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 16;
        } while (v12 != v13);
        v10 = (void *)a1->f0x3980_64;
    }
    a1->f0x397c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x3978_32 = 0;
    a1->f0x3980_64 = 0;
    a1->f0x396c_32 = 0;
    v17 = a1->f0x3970_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x3968_32 = 0;
    a1->f0x3970_64 = 0;
    a1->f0x3934_32 = 0;
    v18 = a1->f0x3938_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x3930_32 = 0;
    a1->f0x3938_64 = 0;
    a1->f0x3924_32 = 0;
    v19 = a1->f0x3928_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x3920_32 = 0;
    a1->f0x3928_64 = 0;
    v20 = (void *)a1->f0x3918_64;
    v21 = a1->f0x3914_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 5;
        v23 = 0;
        do {
            v24 = ((char *)(v20)) + v23;
            v25 = ((char *)(v24)) + 12;
            if (*(uint32_u *)v25 != 0) {
                *(uint32_u *)v25 = 0;
            }
            *(uint64_u *)(((char *)(v24)) + 16) = 0;
            v26 = ((char *)(v24)) + 24;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(((char *)(v24)) + 8) = 0;
            *(uint64_u *)v26 = 0;
            v23 = v23 + 32;
        } while (v22 != v23);
        v20 = (void *)a1->f0x3918_64;
    }
    a1->f0x3914_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x3910_32 = 0;
    a1->f0x3918_64 = 0;
    v28 = (void *)a1->f0x3908_64;
    v29 = a1->f0x3904_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 << 5;
        v31 = 0;
        do {
            v32 = ((char *)(v28)) + v31;
            *(uint32_u *)(((char *)(v32)) + 20) = 0;
            v33 = ((char *)(v32)) + 24;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(((char *)(v32)) + 16) = 0;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)(((char *)(v32)) + 4) = 0;
            v35 = ((char *)(v32)) + 8;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v32 = 0;
            *(uint64_u *)v35 = 0;
            v31 = v31 + 32;
        } while (v30 != v31);
        v28 = (void *)a1->f0x3908_64;
    }
    a1->f0x3904_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    a1->f0x3900_32 = 0;
    a1->f0x3908_64 = 0;
    v37 = a1->f0x38f8_64;
    if (v37 != 0) {
        ((fn_t)v37)(((uint64_t)a1 + 0x38a7) & 0xfffffffffffffff0);
    }
    a1->f0x3864_32 = 0;
    v38 = a1->f0x3868_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    a1->f0x3860_32 = 0;
    a1->f0x3868_64 = 0;
    a1->f0x3854_32 = 0;
    v39 = a1->f0x3858_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x3850_32 = 0;
    a1->f0x3858_64 = 0;
    a1->f0x3844_32 = 0;
    v40 = a1->f0x3848_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    a1->f0x3840_32 = 0;
    a1->f0x3848_64 = 0;
    a1->f0x3834_32 = 0;
    v41 = a1->f0x3838_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x3830_32 = 0;
    a1->f0x3838_64 = 0;
    a1->f0x3824_32 = 0;
    v42 = a1->f0x3828_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a1->f0x3820_32 = 0;
    a1->f0x3828_64 = 0;
    a1->f0x3814_32 = 0;
    v43 = a1->f0x3818_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x3810_32 = 0;
    a1->f0x3818_64 = 0;
    a1->f0x3474_32 = 0;
    a1->f0x3470_32 = 460;
    a1->f0x3290_64 = 100;
    a1->f0x30f8_64 = 100;
    a1->f0x2f60_64 = 100;
    a1->f0x434_32 = 0;
    v44 = a1->f0x438_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x430_32 = 0;
    a1->f0x438_64 = 0;
    sub_1419d9200(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1056))); return;
}
