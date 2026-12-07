#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe6340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/task/ai_140fe67e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140fe6340(void)
{
    sub_140fe6350();
    return 1;
}

void sub_140fe6350(void)
{
    struct s_140fe6350_32 *v1;
    uint32_t v2;
    struct s_140fe63a0_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v2) != 0) {
            v3 = (struct s_140fe63a0_0 *)sub_144eda700(v2);
            if (v3 != NULL) {
                sub_140fe63a0(v3); return;
            }
        }
    }
    return;
}

void sub_140fe63a0(struct s_140fe63a0_0 *a1)
{
    void *v1, *v2, *v26, *v27;
    uint32_t v3, v9, v15, v21, v24, v25;
    struct s_140fe63a0_33 *v4;
    struct s_140fe67e0_0 *v5;
    struct s_140fe63a0_34 *v6;
    struct s_14014da20_0 *v7;
    struct s_140a51600_1 *v8;
    uint8_t v10, v12, v14, v20;
    uint64_t v11, v13, v16, v19, v22, v28;
    struct s_144ef66b0_0 *v17;
    struct s_140fe67e0_2 *v18;
    struct s_140fe63a0_35 *v23;
    struct s_1452e2b10_0 *v29;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[269];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140fe63a0_33 *)sub_144da6540(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_140fe67e0_0 *)v4->f0x10c8_64;
    }
    v6 = (struct s_140fe63a0_34 *)sub_144da6540(v3);
    if (v6 != NULL) {
        v7 = (struct s_14014da20_0 *)v6->f0x10e8_64;
        if (v7 != NULL) {
            v8 = (struct s_140a51600_1 *)sub_14501bb00(v7, 0, 0);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_168))->ctor(v8);
                goto L_b6;
            }
        }
    }
    *(uint32_u *)&local_168[40] = 0;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_168 = (void *)&g_1466e4b68;
    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[96] = 0x1ffff;
    *(uint128_u *)&local_168[100] = 0;
    *(uint128_u *)&local_168[112] = 0;
    *(uint32_u *)&local_168[128] = 0xffffff;
    *(uint8_t *)&local_168[268] = 0;
    *(uint128_u *)&local_168[136] = 0;
    *(uint32_u *)&local_168[152] = 0;
    *(uint128_t *)&local_168[160] = 0;
    *(uint8_t *)&local_168[176] = 0;
    *(uint128_u *)&local_168[184] = 0;
    *(uint8_t *)&local_168[200] = 0;
    *(uint32_u *)&local_168[224] = 0;
    *(uint128_t *)&local_168[208] = 0;
    *(uint128_t *)&local_168[240] = 0;
    *(uint64_u *)&local_168[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
L_b6:
    v9 = *(uint32_u *)&local_168[96];
    v10 = *(uint8_t *)&local_168[176];
    if ((uint8_t)sub_14501bbd0(v9, v10) != 0) {
        v11 = sub_1400028d0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 3920)), ((struct s_1400028d0_0 *)(local_168)));
        v12 = (uint8_t)v11 ^ 1;
    } else {
        v12 = 0;
    }
    v13 = sub_140fe6710(a1->f0x1198_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v14 = *(uint8_t *)&g_1492dcfd8;
        if (__builtin_expect(!!(((v12 | v14 | (uint8_t)v13) & 1) != 0), 0)) {
            v15 = *(uint32_u *)v2;
            v16 = sub_140bc7c80(v15);
            v17 = ((struct class_1463e5de0 *)(*(ptr_u *)(((char *)(v1)) + 32)));
            local_170 = v16;
            v18 = (struct s_140fe67e0_2 *)sub_14050d320(v17, v15, 0, 0, 1);
            v19 = ((uint64_t)(sub_14537e3a0(((struct s_141364630_0 *)(a1)))));
            v20 = (uint8_t)sub_14501bbd0(v9, v10);
            sub_140fe67e0(v5, ((struct s_1400028d0_0 *)(local_168)), v18, local_170, v20, v19);
            *(uint8_t *)&g_1492dcfd8 = 0;
            sub_140fe6730(((struct s_140fe6730_0 *)(a1)), ((struct class_1466e4b68 *)(local_168)));
            if (__builtin_expect(!!((v14 & 1) != 0), 0)) {
                if ((uint8_t)sub_14089fe00() == 0) goto L_b10;
            }
            sub_140fe6750(a1, ((struct s_1400028d0_0 *)(local_168)));
            v21 = *(uint32_u *)&local_168[96];
            v22 = (uint64_t)v21 & 0x1ffff;
            if (v22 != 0x1ffff) {
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 != NULL) {
                    v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                    if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                        v25 = v23->f0x30_32;
                        if ((v24 & v25) == v25) {
                            v26 = (void *)v23->f0x0_64;
                            if (v26 != NULL) {
                                v27 = ((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32;
                                if (*(uint8_t *)(((char *)(v27)) + 48) == 3) {
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                        sub_1455db994();
                                    }
                                    local_16c = 1;
                                    sub_140c2a090(v27, ((struct s_1400016d0_33 *)(v1)), ((uint64_t)(&local_16c)));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b10:
    *(ptr_u *)local_168 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_168[252] = 0;
    v28 = *(uint64_u *)&local_168[256];
    if (__builtin_expect(!!(v28 != 0), 0)) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_168[248] = 0;
    *(uint64_u *)&local_168[256] = 0;
    v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        sub_1452e2b10(v29, *(uint16_u *)&local_168[232]);
    }
    return;
}

int8_t sub_140fe6710(uint32_t a1)
{
    return ((int32_t)(*(uint32_u *)&g_14a943768 - a1) > 999) | (a1 == 0);
}

void sub_140fe6730(struct s_140fe6730_0 *a1, struct class_1466e4b68 *a2)
{
    a1->f0x1190_32 = *(uint32_u *)&g_14abbef40;
    sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)a1)) + 4208)), ((struct s_1400028d0_0 *)(a2))); return;
}

uint64_t sub_140fe6750(struct s_140fe6750_0 *a1, struct s_140fe6750_1 *a2)
{
    uint32_t v1;

    if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        v1 = *(uint32_u *)&g_14a943768;
        a1->f0x1198_32 = v1 + (v1 == 0);
        return ((uint64_t)(sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)a1)) + 3920)), a2)));
    }
    if ((uint8_t)sub_14501bbd0(a2->f0x60_32, a2->f0xb0_8) == 0) {
        if ((uint8_t)sub_1400028d0(a2, ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 3920))) == 0) {
            a1->f0x5ac_8 = 1;
            v1 = *(uint32_u *)&g_14a943768;
            a1->f0x1198_32 = v1 + (v1 == 0);
            return ((uint64_t)(sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)a1)) + 3920)), a2)));
        }
    }
    if ((uint8_t)sub_140fe6710(a1->f0x1198_32) != 0) {
        a1->f0x5ac_8 = 1;
    }
    v1 = *(uint32_u *)&g_14a943768;
    a1->f0x1198_32 = v1 + (v1 == 0);
    return ((uint64_t)(sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)a1)) + 3920)), a2)));
}
