#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145729600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/stats/stats_1407e13b0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/scene/scene_1410244e0.h"
#include "americas/src/sub_story/game/scene/scene_1410245a0.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/audio/audio_141ba1ec0.h"
#include "americas/src/sub_story/game/peds/peds_142d55960.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/system/system_1446a4790.h"
#include "americas/src/sub_story/game/system/system_1446a5980.h"
#include "americas/src/sub_story/game/system/system_1446a59c0.h"
#include "americas/src/sub_story/game/network/network_144d99240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/task/ai_1457295e0.h"
#include "americas/src/sub_story/game/task/ai_14572a310.h"
#include "americas/src/sub_story/game/renderer/renderer_14578fc60.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

void sub_145729600(struct class_146627820 *a1)
{
    sub_145729630(((char *)((void *)a1)) + 352);
    sub_1457296a0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304))); return;
}

void sub_145729630(void *a1)
{
    sub_145729640(((struct s_140164480_33 *)(((char *)(a1)) + 9268))); return;
}

void sub_145729640(struct s_145729640_0 *a1)
{
    a1->f0x2c_8 = 1;
    return;
}

void sub_145729650(struct s_145729650_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_18;

    v1 = a1->f0xb240_64;
    if (__builtin_expect(!!(!((v1 >> 40) & 1)), 0)) {
        a1->f0xb240_64 = v1 | 0x10000000000;
        v2 = a1->f0x2c2c_32;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        sub_145729dc0(&local_18, v2);
    }
    return;
}

void sub_1457296a0(struct s_1457296a0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 128)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 128))), local_2c);
            sub_1458a4db0(a1, local_2c, ((struct s_14001b020_1 *)(local_28)));
        }
    }
    return;
}

void sub_145729720(struct s_145729720_0 *a1, struct s_145729720_1 *a2, struct s_145729720_2 *a3)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    struct s_1400825f0_0 *v5;
    uint8_t v6;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if (a1->f0x1210_8 != 0 || (a3->f0xb272_8 & 8) == 0) {
        return;
    }
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 5336;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_1400825f0_0 *)sub_144f3a220(*(uint32_u *)v2);
        if (v5 == NULL) goto continue_b9;
        v6 = (uint8_t)sub_142d55960(v5, ((struct s_14003d350_38 *)(sub_1451ad2b0(a3->f0x2a78_32))));
        a1->f0x1210_8 = v6;
        if (v6 != 0) {
            return;
        }
        v4 = a2->f0x1c98_32;
    continue_b9:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 40;
    } while (v3 < v4);
    return;
}

void sub_1457297d0(struct s_1457297d0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1457297d0_32 *v2;
    struct s_1457297d0_33 *v4;

    if (__builtin_expect(!!((a2 >> 38) & 1), 1)) {
        return;
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return;
        }
    }
    v2 = (struct s_1457297d0_32 *)sub_141460980(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        v4 = (struct s_1457297d0_33 *)sub_144fce000(v3);
        if (v4 != NULL && (v4->f0xa6_8 & 1) != 0) {
            sub_14195f600(v3, a3, 0); return;
        }
    }
    return;
}

int32_t sub_145729850(struct s_145729850_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v7;
    struct s_145729850_32 *v2;
    uint64_t v3;
    struct s_145729850_33 *v5;
    void *v8;
    struct s_145729850_34 *v9;
    struct s_145729850_35 *v10;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x24_32;
        if (v1 != 0) {
            v2 = (struct s_145729850_32 *)a1->f0x28_64;
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            do {
                if (v2->f0x10_32 == 2) {
                    sub_14578fc60(v2);
                }
                v4 = v2->f0x0_32;
                if (v4 == 0x1ffff) goto continue_b8;
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
                if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) goto continue_b8;
                v9 = (struct s_145729850_34 *)sub_141460980(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                if (v9 == NULL) goto continue_b8;
                v10 = (struct s_145729850_35 *)sub_144fce000(v9->f0x14_32);
                if (v10 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 3))(v10)   != 0) {
                    v10->f0x341_8 = v10->f0x341_8 & 0xfe;
                }
            continue_b8:
                v2 = ((struct s_141ba1ec0_33 *)(((char *)((void *)v2)) + 24));
                v3 = v3 - 24;
            } while (v3 != 0);
        }
    }
    a1->f0x24_32 = 0;
    a1->f0xf4_32 = 0;
    return 0;
}

void sub_145729940(struct s_145729940_0 *a1, struct s_145729940_1 *a2, uint8_t a3)
{
    uint128_t v1;
    struct s_145729940_32 *v2;
    uint32_t v3, v7, v22, v25, v26, v27, v28;
    uint64_t v4, v12, v13, v15, v17, v20, v21, v30;
    uint16_t v5, v10, v14, v18;
    void *v6, *v11, *v16, *v19, *v23;
    struct s_145729940_33 *v8;
    struct s_145729940_34 *v9;
    uint8_t v24, v29;
    uint8_t local_2a1;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_290[20];
    uint8_t local_278[56];

    sub_141023880(((struct s_140aacd50_33 *)(local_278)), ((void *)(&g_146661120)), 3);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 1824);
    *(uint64_u *)&local_290[8] = 0;
    *(uint32_u *)&local_290[16] = 0;
    *(ptr_u *)local_290 = (void *)&g_146663030;
    *(uint128_t *)&local_278[32] = v1;
    *(uint32_u *)&local_278[52] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_278)), local_290);
    v2 = (struct s_145729940_32 *)sub_1451ad2b0(a2->f0x2a78_32);
    if (v2 != NULL && (~v2->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) == 0) {
            a1->f0x1212_8 = 1;
        }
    }
    a1->f0x1213_8 = 1;
    a1->f0x11f4_32 = *(uint32_u *)(g_146661130 + ((int64_t)(int32_t)a2->f0xb224_32 << 2));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x121a_8 = 0;
    }
    v4 = sub_144d9d7a0(a2->f0x2b60_16, a2->f0x2b62_16);
    v5 = *(uint16_u *)&local_290[16];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(ptr_u *)&local_290[8];
        local_2a0 = (uint64_t)v6 + ((uint64_t)v5 << 3);
        local_298 = (uint64_t)&a1->f0x678_64;
        v7 = 0x2710;
        for (;;) {
            v8 = ((struct s_145729940_33 *)(*(ptr_u *)v6));
            local_2a1 = v4;
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                v9 = (struct s_145729940_34 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 183);
                if (v9 != NULL && v9->f0x52_8 != 0) goto L_b50;
            }
            if (a3 == 0) {
                v9 = (struct s_145729940_34 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 25);
                if (v9 == NULL) goto L_b50;
            } else {
                if ((v8->f0x66_8 & 0x20) != 0) {
                    if (a1->f0x870_32 == 0) {
                        a1->f0x870_32 = v8->f0x14_32;
                    }
                }
                if ((v8->f0x5c_8 & 0x10) != 0) {
                    a1->f0x121a_8 = 1;
                    a1->f0x1208_32 = 0x3ecccccd;
                    a1->f0x870_32 = v8->f0x14_32;
                }
                v9 = (struct s_145729940_34 *)sub_144f93d60(v8->f0x24_32, ((void *)(v8->f0x28_64)), 25);
                if (v9 == NULL) goto L_b50;
                v10 = v9->f0x18_16;
                if (v10 != 0) {
                    v11 = (void *)v9->f0x10_64;
                    v12 = (uint32_t)v10 << 5;
                    v13 = 0;
                    do {
                        v14 = a1->f0x680_16;
                        if (v14 != a1->f0x682_16) {
                            v15 = v14;
                        } else {
                            sub_1446a4d20(((struct s_140145b90_0 *)(local_298)), (uint64_t)v14 + 16, v14);
                            v15 = a1->f0x680_16;
                        }
                        v16 = (void *)a1->f0x678_64;
                        v17 = v13 + 32;
                        a1->f0x680_16 = v15 + 1;
                        *(v256_u *)(((char *)(v16)) + ((uint32_t)(uint16_t)v15 << 5)) = *(v256_u *)(((char *)(v11)) + v13);
                        v13 = v17;
                    } while (v12 != v13);
                }
                v18 = v9->f0x28_16;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    v19 = (void *)v9->f0x20_64;
                    v20 = (uint32_t)v18 << 5;
                    v21 = 0;
                    do {
                        v22 = a1->f0x754_32;
                        if (v22 != a1->f0x750_32) {
                            v23 = (void *)a1->f0x760_64;
                            a1->f0x754_32 = v22 + 1;
                            *(v256_u *)(((char *)(v23)) + ((uint64_t)v22 << 5)) = *(v256_u *)(((char *)(v19)) + v21);
                        }
                        v21 = v21 + 32;
                    } while (v20 != v21);
                }
            }
            v24 = v9->f0x38_32;
            if ((v24 & 0xa) != 0) {
                a1->f0x1213_8 = (v24 & 8) == 0;
            }
            if ((v24 & 0x10) != 0) {
                a1->f0x1215_8 = 1;
            }
            if ((v24 & 0x20) != 0) {
                a1->f0x1218_8 = 1;
            }
            v25 = v9->f0x8_32;
            if ((int32_t)v25 >= 0) {
                v26 = a1->f0x11f4_32;
                a1->f0x11f4_32 = v25 < v26 ? v25 : v26;
            }
            v27 = v9->f0xc_32;
            if ((int32_t)v27 >= 0) {
                v28 = a1->f0x11f4_32;
                a1->f0x11f4_32 = v27 < v28 ? v27 : v28;
            }
            v7 = f32_to_i64_trunc(1000.0f * v9->f0x34_f32);
            v9 = (struct s_145729940_34 *)(uint64_t)v27;
        L_b50:
            v4 = ((uint64_t)v9 & 0xffffffffffffff00) | local_2a1;
            v6 = ((char *)(v6)) + 8;
            if ((uint64_t)v6 == local_2a0) break;
        }
    } else {
        v7 = 0x2710;
    }
    v29 = a1->f0x1212_8;
    if (v29 != 0 || a1->f0x1213_8 == 1) {
        a1->f0x121c_8 = a1->f0x121c_8 | 1;
    }
    if ((int32_t)a2->f0xb224_32 >= 5) {
        a1->f0x1218_8 = 1;
    }
    a1->f0x11c0_32 = ((v29 | a1->f0x1213_8) & 1) == 0 ? (uint32_t)0x2710 : 0xea60;
    *(uint64_u *)(((char *)((void *)a1)) + 4548) = 0x400000002;
    *(uint64_u *)(((char *)((void *)a1)) + 4556) = 0x138800002710;
    a1->f0x11d4_32 = 5000;
    a1->f0x11d8_32 = ((uint8_t)a1->f0x121c_16 & 1) == 0 ? (uint32_t)0x2710 : 0x3a98;
    a1->f0x11e4_64 = 0x3a9800007530;
    if ((uint8_t)sub_1413cd870(a2->f0x2a78_32, 0) != 0) {
        a1->f0x11d8_32 = a1->f0x11d8_32 + v7;
    }
    a1->f0x11e0_32 = 0x4e20;
    if ((a2->f0xb244_8 & 0x40) == 0) {
        if (a1->f0x1212_8 != 1) {
            a1->f0x874_32 = 32;
        } else {
            a1->f0x874_32 = 33;
        }
    } else {
        a1->f0x874_32 = 34;
    }
    if (*(uint16_u *)&local_290[18] != 0) {
        v30 = *(uint64_u *)&local_290[8];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    return;
}

void sub_145729dc0(void *a1, uint32_t a2)
{
    uint128_t v1;
    struct class_1462b03e0 *v2;
    uint8_t local_e8[180];

    v1 = *(uint128_t *)a1;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    *(uint32_u *)&local_e8[16] = 653;
    *(ptr_u *)local_e8 = (void *)&g_1463a4e70;
    *(uint128_t *)&local_e8[160] = v1;
    *(uint32_u *)&local_e8[176] = a2;
    v2->vt->vf1(v2, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}

void sub_145729e40(struct s_145729e40_0 *a1, struct s_145729e40_1 *a2, uint64_t a3)
{
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    struct s_1457297d0_0 *v5;

    if (__builtin_expect(!!((a2->f0xb244_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 5336;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (struct s_1457297d0_0 *)sub_144f3a220(*(uint32_u *)v2);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1457297d0(v5, a2->f0xb240_64, (uint32_t)a3);
            v4 = a1->f0x1c98_32;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 40;
        a3 = (uint32_t)a3;
    } while (v3 < v4);
    return;
}

void sub_145729ec0(struct s_145729ec0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3, *v12, *v13, *v14;
    uint64_t v4, v9, v10;
    int8_t v5, v6, v7, v8, v11;

    v1 = a1->f0xf4_32;
    v2 = a1->f0x24_32 - 1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (void *)a1->f0x100_64;
        v4 = (uint64_t)v1 << 5;
        v5 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v6 = ~v5;
        v7 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v8 = ~v7;
        v9 = 0;
        for (;;) {
            v10 = (uint64_t)v3 + v9 + 16;
            v11 = *(uint8_t *)v10;
            *(uint8_t *)v10 = (uint8_t)((v11 & v7) == 0 ? (uint32_t)(v11 & v6) : (uint32_t)(v11 | v5)) & v8;
            v9 = v9 + 32;
            if (v4 == v9) break;
        }
    }
    if (v2 != (uint32_t)a2) {
        v12 = (void *)a1->f0x28_64;
        v13 = ((char *)(v12)) + (uint64_t)v2 * 24;
        v14 = ((char *)(v12)) + (uint64_t)(uint32_t)a2 * 24;
        *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)(((char *)(v13)) + 16);
        *(uint128_u *)v14 = *(uint128_u *)v13;
        a2 = a1->f0x24_32 - 1;
    }
    a1->f0x24_32 = a2;
    return;
}

int8_t sub_145729f80(float a1, uint8_t a2, uint16_t a3)
{
    uint128_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        if (a1 > 0.0f) {
            v1 = sub_145255c10(a3, 0.0f, 1.0f);
            v2 = 1;
            if (__builtin_expect(!!(a1 > as_f32((uint32_t)v1)), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_145729fd0(struct class_146661150 *a1, struct s_1410244e0_0 *a2, struct s_1410245a0_0 *a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v5, v7;
    struct class_146663260 *v3;
    uint8_t local_60[64];

    v1 = (uint32_t)sub_144dc06d0(a1->f0x119c_32, *(uint32_u *)&g_14abbef40);
    *(uint8_t *)&local_60[8] = v1 > 0x7530;
    *(ptr_u *)local_60 = (void *)&g_146663260;
    *(ptr_u *)&local_60[56] = local_60;
    v2 = sub_1410244e0(a2, ((struct s_140096f50_41 *)(local_60)));
    a1->f0x1190_32 = v2;
    v3 = ((struct class_146663260 *)(*(ptr_u *)&local_60[56]));
    if (v3 != NULL) {
        v3->vt->vf4(v3, (void *)v3 != local_60);
        v2 = a1->f0x1190_32;
    }
    if (__builtin_expect(!!(a1->f0x11b8_32 == 0 && (uint32_t)v2 != 0), 1)) {
        a1->f0x11b8_32 = *(uint32_u *)&g_14abbef40;
    }
    v4 = a1->f0x11bc_32;
    if (__builtin_expect(!!(v4 != 0 || (uint32_t)v2 < 2), 0)) {
        v5 = v4;
    } else {
        v6 = (uint32_t)sub_14572a0f0(a3);
        a1->f0x11bc_32 = v6;
        v5 = v6;
    }
    if (__builtin_expect(!!((uint32_t)v5 == 0), 1)) {
        return;
    }
    a1->f0x121c_8 = a1->f0x121c_8 | 0x10;
    v7 = sub_144dc06c0(v5);
    if (a1->f0x1190_32 < a1->f0x11c4_32) {
        if ((uint32_t)v7 < 0x3a99) {
            return;
        }
        if ((uint8_t)sub_1446a5980(a3) == 0) {
            sub_1457295e0(a1, 3);
        }
    } else {
        sub_1457295e0(a1, 3);
    }
    if ((uint32_t)v7 > 0xea60) {
        sub_1457295e0(a1, 4 - ((uint32_t)a1->f0x121c_16 & 1));
    }
    return;
}

int32_t sub_14572a0f0(struct s_1410245a0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    sub_1410245a0(a1);
    return v1;
}

void sub_14572a110(struct class_146661150 *a1, struct s_14572a110_1 *a2, struct s_14572a110_2 *a3)
{
    void *v1, *v6, *v9;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_14572a110_32 *v5;
    int64_t v7;
    struct s_14572a110_33 *v8;
    uint128_t v10, v11;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)a1)) + 1824;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a3)) + 0x2ad0);
    a1->f0x754_32 = 0;
    a1->f0x680_16 = 0;
    a1->f0x11fc_64 = 0;
    v2 = a3->f0xb240_64;
    if (__builtin_expect(!!((v2 >> 38) & 1), 1)) {
        a1->f0x1218_8 = 1;
        v3 = a3->f0xb240_64 & 0xffffffffffbfffff;
    } else {
        v3 = v2 | 0x400000;
    }
    a3->f0xb240_64 = v3;
    sub_145729940(a1, a3, 1);
    if (a1->f0x28_32 == 0) {
        local_58 = *(uint128_t *)v1;
        sub_14572a310(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 32)), a3->f0x2b60_32, &local_58);
    }
    sub_1457295e0(a1, 2);
    a3->f0xb1c8_32 = a3->f0xb1c8_32 + 1;
    v4 = a1->f0x870_32;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (struct s_14572a110_32 *)((void * (*)(FD_ANYARGS))sub_144f1f810)(v4, 2);
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v6 = ((char *)((void *)a2)) + 5336;
    v7 = 0;
    do {
        v8 = (struct s_14572a110_33 *)sub_144f3a220(*(uint32_u *)v6);
        if (v8 == NULL) goto continue_b14;
        local_78 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v9 = (void *)v5->f0x18_64;
        if (v9 == NULL) goto continue_b14;
        v10 = *(uint128_t *)(((char *)((void *)v5)) + 144);
        v11 = local_68;
        local_98 = *(uint128_t *)(((char *)((void *)v5)) + 160);
        local_88 = v10;
        local_a8 = v11;
        local_b8 = v11;
        if ((uint8_t)sub_144ea88c0(&local_88, &local_98, &local_a8, &local_b8) == 0) goto continue_b14;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_68, &local_a8, &local_b8)   == 0) goto continue_b14;
        sub_140d00480(v8, a1->f0x874_32);
        if ((uint8_t)sub_145729f80(a1->f0x1208_32, a1->f0x121a_8, v8->f0xf8_16) != 0) {
            sub_144d99240(v8->f0x9c_32);
        }
    continue_b14:
        v7 = v7 + 1;
        v6 = ((char *)(v6)) + 40;
    } while (v7 < (int32_t)a2->f0x1c98_32);
    return;
}
