#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1407bac60.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/scene/scene_140ca80c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/peds/peds_141086890.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_14142f510.h"
#include "americas/src/sub_story/game/network/network_141479280.h"
#include "americas/src/sub_story/game/scene/scene_14157eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/text/text_1418911b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141c3cee0.h"
#include "americas/src/sub_story/game/peds/peds_1439a9770.h"
#include "americas/src/sub_story/game/task/ai_143c551b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409e33d0(uint64_t a1)
{
    sub_1409e33e0(((struct s_1400016d0_33 *)(a1 & 0xfffffffffffffff0))); return;
}

void sub_1409e33e0(struct s_1409e33e0_0 *a1)
{
    struct s_1409e33e0_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_1409e33e0_32 *)sub_145238e40(a1->f0x9c_32);
    v2 = v1 != NULL;
    if (v2) {
        v3 = v1->f0x14_32;
    } else {
        v3 = 0;
    }
    v4 = sub_1409e34c0(a1);
    if ((uint32_t)v4 != v3) {
        if ((uint32_t)v4 == 0) {
            sub_14098fa30(v1);
            sub_1409e3790(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1); return;
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_14098fa30(v1);
            v5 = (uint32_t)v4;
        } else {
            if (!v2) {
                sub_1409e37c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1);
                v1 = (struct s_1409e33e0_32 *)sub_145238e40(a1->f0x9c_32);
                if (v1 == NULL) {
                    return;
                }
                v4 = (uint32_t)v4;
            }
            v5 = (uint32_t)v4;
        }
        sub_1409e3800(v1, v5); return;
    }
    v6 = sub_1404f8660(a1);
    sub_1409e3600(a1, (uint32_t)v6, v3);
    if (__builtin_expect(!!(v2), 0)) {
        sub_1409e3a20(v1); return;
    }
    return;
}

int32_t sub_1409e34c0(struct s_1409e34c0_0 *a1)
{
    uint32_t v1, v9, v10;
    struct s_1409e34c0_32 *v2;
    struct s_1406b8d70_0 *v3;
    bool v4;
    uint8_t v5, v12;
    struct s_1409e34c0_33 *v6;
    struct s_1409e34c0_34 *v7;
    struct s_1409e34c0_35 *v8;
    struct s_1409e34c0_36 *v11;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1409e34c0_32 *)sub_144e59150(v1);
    local_38 = v2->f0x10_64;
    if ((uint8_t)sub_144e591a0(&local_38) != 0) {
        return 0;
    }
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 1;
    } else if ((uint8_t)sub_144eadaa0(((struct s_140833560_38 *)(v3))) == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_1409e34c0_33 *)sub_1406b8d70(v3);
        v5 = !(1.0f > v6->f0xd0_f32);
    }
    if ((~v5 & (v2->f0x164_32 != 0)) != 0 || a1->f0xc0_16 == 3) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v1) != 0) {
        return 0;
    }
    v7 = (struct s_1409e34c0_34 *)sub_144dd7540(v1);
    if (v7 != NULL && (v7->f0x10_8 & 0x20) != 0 && v7->f0x898_64 != 0) {
        return 0;
    }
    v8 = (struct s_1409e34c0_35 *)sub_144e23bb0(v1);
    if (v8 == NULL || (v8->f0x10_8 & 1) == 0) {
        if (!v4) {
            v9 = v2->f0x68_32;
            if (v9 != 4) {
                return v9;
            }
        }
        v10 = (uint32_t)((uint32_t)sub_1404f8660(a1) == 0) << 2;
    } else {
        v11 = (struct s_1409e34c0_36 *)sub_145130f70(v8, 0);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = (v11->f0x52_8 & 0x20) >> 5;
        }
        v10 = (uint32_t)(uint8_t)sub_141c3cee0(v1, v12) << 3;
    }
    return v10;
}

void sub_1409e3600(struct s_1409e3600_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1, v2;
    struct s_1409e3600_33 *v3;
    uint8_t v4;

    v1 = a2 != 0;
    v2 = a3 == 0;
    v3 = (struct s_1409e3600_33 *)sub_144faf160(a1->f0x9c_32);
    if (__builtin_expect(!!((v2 | v1) == 0), 0)) {
        if (v3 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 37, 1, 1, 1, 1, 5);
            v3 = (struct s_1409e3600_33 *)sub_144faf160(a1->f0x9c_32);
            if (v3 == NULL) {
                return;
            }
        }
        v3->f0xd2_8 = v3->f0xd2_8 | 1;
        v3->f0xbd_8 = 1;
        sub_140ca80c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 40))), v3); return;
    }
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xd2_8;
    if ((v4 & 1) == 0) {
        return;
    }
    v3->f0xd2_8 = v4 & 0xfe;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144f82c90(v3) != 0) {
        sub_1409e3750(((struct s_1409e3750_0 *)(v3)));
        if ((uint8_t)sub_144efcdd0(a1->f0x9c_32) != 0) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 37, 1, 1, 5);
        }
    }
    return;
}

void sub_1409e3750(struct s_1409e3750_0 *a1)
{
    sub_1453ecc10(((struct s_1402897c0_0 *)(a1)));
    if ((uint8_t)sub_144e67180(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        a1->f0xc7_16 = 256;
    }
    return;
}

void sub_1409e3790(struct class_1465a8b10 *a1, struct s_1409e3790_1 *a2)
{
    sub_1407bac60(a1, a2, a2->f0xc2_16, 0x20015, 0);
    return;
}

void sub_1409e37c0(struct class_1465a8b10 *a1, struct s_1409e37c0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x20015, 0, 0, 0, 1, 5);
    return;
}

void sub_1409e3800(struct s_1409e3800_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v9, v16, v17, v18, v19, v22;
    struct s_1409e3800_32 *v2;
    bool v7, v20;
    uint32_t v8, v13, v21;
    void *v10, *v23, *v24;
    struct s_1409e3800_33 *v11, *v12;
    struct s_1409e3800_34 *v14;
    struct s_1409e3800_35 *v15;
    uint8_t local_68[20];
    uint8_t local_50[32];

    if ((int32_t)a1->f0x18_32 > -1) {
        return;
    }
    if (a1->f0x52_8 != 0) {
        return;
    }
    if (a1->f0x14_32 == a2) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a2 - 1 <= 2) {
        if ((a1->f0x40_64 | a1->f0x38_64) == 0) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8140));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 != 0x1fffe) goto continue_1409e386e;
                __trap("bp");
            continue_1409e386e:
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) {
                        __trap("bp");
                    }
                    v11 = ((struct s_14099c4c0_0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    sub_14157eb40(((struct s_14157eb40_0 *)(v11)));
                    a1->f0x38_64 = (uint64_t)v11;
                    *(uint64_u *)v11 = v1;
                    *(uint64_u *)(((char *)((void *)v11)) + 864) = v1;
                    sub_143c55440(((struct s_14005b270_35 *)(v11)));
                    v12 = (struct s_1409e3800_33 *)a1->f0x38_64;
                    v12->f0x235_8 = 1;
                    v13 = *(uint32_u *)(v1 + 156);
                    if (sub_144fab120(v13) != 0) {
                        v14 = (struct s_1409e3800_34 *)sub_1410259a0(v13);
                        ((struct class_146372020 *)((struct class_146372020 *)v12))->vf1(((uint64_t)(sub_14122b490(((void *)(v14->f0x8_64)), v14->f0x10_16, 2))));
                    }
                    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d81f8));
                    v16 = v15->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v16 == 0x1fffe) {
                            __trap("bp");
                        }
                        v17 = (uint64_t)(uint32_t)v16 << 2;
                        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                        v20 = v16 == v19;
                        if (v16 != v19) {
                            v16 = v20 ? v16 : v19;
                        } else {
                            break;
                        }
                    }
                    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                    v22 = v15->f0x28_64 + v17;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                    v23 = (void *)v15->f0x0_64;
                    if (v23 == NULL) {
                        __trap("bp");
                    }
                    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
                    if (v15->f0x18_64 != 0) {
                        sub_14004c030(v15, v24);
                    }
                    sub_141479280(((struct s_141479280_0 *)(v24)));
                    a1->f0x40_64 = (uint64_t)v24;
                    sub_14142f510(((struct s_140649620_32 *)(v24)));
                    break;
                }
                v3 = v7 ? v3 : v6;
            }
        }
    }
    a1->f0x50_16 = a1->f0x50_16 + 1;
    a1->f0x52_8 = 1;
    *(ptr_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = v1;
    *(uint32_u *)&local_68[16] = a2;
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_1439a9770;
    *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return;
}

void sub_1409e3a20(struct s_1409e3a20_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1409e3b40_1 *v4;
    uint32_t v6;
    uint128_t local_48;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_14099c400(v1) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = sub_1404f8660(((struct s_1400016d0_33 *)(v2)));
    v4 = (struct s_1409e3b40_1 *)a1->f0x20_64;
    v5 = sub_1409e3bd0(v4, ((struct s_1408d8580_0 *)(a1->f0x28_64)));
    if (__builtin_expect(!!((uint32_t)v3 == 0), 0)) {
        if ((uint8_t)v5 != 0) {
            if ((uint8_t)sub_1409e3b00(a1) == 0) {
                sub_1409e3cb0(a1, 0.0); return;
            }
        }
    } else if ((uint8_t)v5 != 0) {
        if ((uint8_t)sub_1409e3b00(a1) != 0) {
            sub_14099c3c0(v1, v4, 0.5f);
            sub_14099c3c0(a1->f0x8_64, ((struct s_1408d8580_0 *)(a1->f0x28_64)), 0.5f);
            v6 = a1->f0x14_32;
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_1409e4030(v6, &local_48, ((struct s_140001440_32 *)(v2)));
        }
    }
    return;
}

int8_t sub_1409e3b00(struct s_1409e3b00_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_1409e3b40(v1, ((struct s_1408d8580_0 *)(a1->f0x20_64))) == 0) {
        return sub_1409e3b40(v1, ((struct s_1408d8580_0 *)(a1->f0x28_64)));
    }
    return 1;
}

int8_t sub_1409e3b40(uint64_t a1, struct s_1409e3b40_1 *a2)
{
    struct s_1409e3b40_33 *v1;

    if (a2 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(a2->f0x10_64 + 80) == 0 || a2->f0x28_32 == 2) {
        return 0;
    }
    v1 = (struct s_1409e3b40_33 *)sub_1409e3b90(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        return v1->f0x228_64 != 0;
    }
    return 0;
}

uint64_t sub_1409e3b90(uint32_t a1)
{
    struct s_1409e3b90_32 *v1;
    void *v2;

    v1 = (struct s_1409e3b90_32 *)sub_144f12500(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144f12550(v2, 0) != 0) {
                return ((uint64_t)(sub_144f124c0(v2, 0)));
            }
        }
    }
    return 0;
}

int32_t sub_1409e3bd0(struct s_1409e3bd0_0 *a1, struct s_1409e3bd0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7;
    struct s_1409e3bd0_32 *v2;
    void *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2->f0x30_32;
    v3 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v5 & v4) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0 || a1->f0x0_32 == 0) {
        return 0;
    }
    if (a1->f0x4_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450903f0(*(uint32_u *)(a1->f0x10_64 + 8)) == 0 || a2 == NULL) {
        return 0;
    }
    v6 = a2->f0x8_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((~v7 & v4) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && a2->f0x0_32 != 0 && a2->f0x4_32 != 0) {
        return sub_1450903f0(*(uint32_u *)(a2->f0x10_64 + 8));
    }
    return 0;
}

void sub_1409e3cb0(struct s_1409e3cb0_0 *a1, uint128_t a2)
{
    uint64_t v1, v20, v21;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17, v18, v19;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint128_t *)(v1 + 80);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = rsqrtps(v5);
    v7 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    v8 = v_fcmp_olt32x4(*(uint128_t *)(v1 + 96), 0);
    v9 = v_select32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
    v10 = *(uint32_u *)(v1 + 88);
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rcpps(v9);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v14 = rcpps(v13);
    v15 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v16 = as_f32((uint32_t)v_select32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v14, v_fneg32x4(v14)), v13));
    v17 = v16 * v16;
    v18 = v17 * v17;
    v19 = f32_fma(v18 * v18 * v16, f32_fma(v17, f32_fma(v17, f32_fma(v17, f32_fma(v17, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v17 * v16, f32_fma(v17, f32_fma(v17, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v15 & (((uint32_t)v13 & 0x80000000) | 0x3fc90fdb)) + v16));
    a1->f0x4c_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v11)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v19 + as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v19), 0, 32)));
    v20 = *(uint64_u *)&g_146df5b88;
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    *(uint64_u *)&g_146df5b88 = v21;
    if (((uint32_t)v21 & 0x7fff) > 0x3ffe) {
        sub_1409e3ee0(a1, a2); return;
    }
    sub_141086a50(a1, a2); return;
}

void sub_1409e3ee0(struct s_1409e3ee0_0 *a1, uint128_t a2)
{
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint32_t v5;

    if (a1->f0x28_64 == 0) {
        return;
    }
    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(a1->f0x58_64))) == 0) {
        return;
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1408d8580)(a1->f0x28_64,   &v2);
    if ((uint8_t)v1 != 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        sub_140b9d1d0(((struct s_1408d8580_0 *)(a1->f0x28_64)), a2, insert128(v2, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f), 0, 32));
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
        v5 = a1->f0x14_32;
        if (v5 == 1 || v5 == 6) {
            a1->f0x34_32 = (uint32_t)sub_1409e3f90(a1->f0x8_64);
        }
    }
    return;
}

float sub_1409e3f90(uint64_t a1)
{
    struct s_1409e3f90_32 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4;
    float v5;

    v1 = (struct s_1409e3f90_32 *)sub_141086ba0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 9.155553e-5f, 2.0f));
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v5 = v1->f0x2c_f32;
        v3 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v4 = as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (v1->f0x30_f32 - v5) * 3.051851e-5f, v5));
    }
    *(uint64_u *)&g_146df5b88 = v3;
    return as_f32(v4);
}

void sub_1409e4030(uint32_t a1, void *a2, struct s_1409e4030_2 *a3)
{
    uint128_t v1, v5, v6, v12, v13, v14, v16, v17, v18;
    struct s_140e23c50_0 *v2;
    uint32_t v3;
    uint64_t v4, v9;
    float v7, v8, v15, v19;
    void *v10, *v11;
    struct s_140c97620_0 *v20;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a2;
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1 - 1;
    if (__builtin_expect(!!(v3 > 7), 1)) {
        return;
    }
    v4 = *(int32_u *)(g_1467597ec + ((uint64_t)v3 << 2)) + (uint64_t)g_1467597ec;
    switch ((uint64_t)v3) {
    case 0: case 5:
        v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        *(uint32_u *)local_38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        *(uint32_u *)&local_38[12] = 5;
        *(uint64_u *)&local_38[4] = 0x23f000000;
        sub_1415bd7a0(v2, (v4 & 0xffffffffffffff00) | 1, ((uint64_t)(local_38)));
        v9 = sub_144e63d10(a3->f0x9c_32);
        if (v9 != 0) {
            v10 = (void *)(v9 + 567);
            *(uint8_t *)v10 = *(uint8_t *)v10 | 0x10;
            v11 = (void *)(v9 + 547);
            *(uint8_t *)v11 = *(uint8_t *)v11 | 2;
        }
        break;
    case 1:
        v12 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        *(uint32_u *)local_38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(v15 * v15 * as_f32((uint32_t)v14), -0.5f, 0.5f), v15, v15) * as_f32((uint32_t)v14)), 0, 32);
        *(uint32_u *)&local_38[12] = 5;
        *(uint64_u *)&local_38[4] = 0x23f000000;
        sub_140e232d0(v2, 0x916e828c, 0, 0.5f, 0, 0, ((uint64_t)(local_38)));
        break;
    case 2: case 3: case 4: case 6:
        break;
    case 7:
        v16 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32(rsqrtss((uint32_t)v18));
        *(uint32_u *)local_38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
        *(uint32_u *)&local_38[12] = 5;
        *(uint64_u *)&local_38[4] = 0x23f000000;
        sub_140e232d0(v2, 0xd1bf11c7, 0, 0.5f, 0, 0, ((uint64_t)(local_38)));
        v20 = (struct s_140c97620_0 *)sub_14501d140(a3->f0x9c_32);
        if (v20 != NULL) {
            sub_140c97620(v20, 1, 0);
        }
        break;
    default:
        __unreachable();
    }
    return;
}
