#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140eda650.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/scene/scene_1415838a0.h"
#include "americas/src/sub_story/game/audio/audio_1443b4940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1454347c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1462051f0::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x20_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 48) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (a2 == 0) {
                if (a3 != 1) {
                    return 0;
                }
                sub_140982700(this);
                return 0;
            }
            if (a2 != 1) {
                return 1;
            }
            if (a3 == 1) {
                sub_140982d20(this);
                return 0;
            }
            if (a3 == 0) {
                sub_140983060(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_140982770(this);
            return 0;
        }
    }
    if (a3 != 1) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_140982700(struct class_1462051f0 *a1)
{
    if (a1->f0x20_64 == 0) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) != 0) {
        if ((uint8_t)sub_140982960(a1) != 0) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
        }
        sub_140982760(a1);
        sub_140982780(a1); return;
    }
    return;
}

void sub_140982760(struct class_1462051f0 *a1)
{
    a1->f0x105_8 = 0;
    return;
}

void sub_140982770(struct class_1462051f0 *a1)
{
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 160))); return;
}

void sub_140982780(struct class_1462051f0 *a1)
{
    uint128_t v1;
    struct s_1400f70b0_0 *v2;
    int32_t v3;
    struct s_140982780_32 *v4;
    uint32_t v5;
    uint8_t local_4a8[48];
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint64_t local_418;

    a1->f0x106_8 = 0;
    if (a1->f0xc0_64 == 0) {
        return;
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 48)), local_428, 0);
    local_468 = *(uint128_t *)(a1->f0x20_64 + 112);
    sub_144dc3790(&local_468, local_438);
    if ((uint8_t)sub_1454347c0(&local_478, ((struct s_14047f840_33 *)(a1->f0xc0_64)), local_438, local_428) == 0) {
        return;
    }
    v1 = local_478;
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_1492dce40));
    local_448 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_458 = v1;
    v3 = (uint32_t)sub_1400f70b0(v2, ((uint64_t)(&local_458)), ((uint64_t)(&local_448)), &local_418, 64, 0);
    if (v3 >= 1) {
        sub_14511ca10(((struct s_140014c20_0 *)(&local_418)), ((struct s_140014c20_0 *)(local_4a8 + ((uint64_t)(uint32_t)v3 << 4) + 144)), (uint32_t)v3, ((uint64_t)(sub_14025e080)));
        v4 = (struct s_140982780_32 *)sub_145310cd0(*(uint64_u *)(local_418 - 106));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144fbbe70(v4->f0x9c_32))) + 64) + 52);
            if ((((v5 & 0x280000) == 0x80000) | (((uint8_t)v5 & 1) == 0)) == 0) {
                a1->f0x106_8 = 1;
            }
        }
    }
    return;
}

int32_t sub_1409828c0(struct s_1453110b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];

    local_4c = 0xffffffff;
    local_38 = 0;
    local_48 = *(uint128_t *)a2;
    sub_1453110b0(a1, &local_48, &local_38, local_18, ((uint64_t)(local_28)), ((uint64_t)(&local_4c)), a3, 0xffffffff, 0, 0, 0, 0, 0, 0);
    return local_4c;
}

int8_t sub_140982960(struct class_1462051f0 *a1)
{
    int32_t v1, v10, v11;
    uint64_t v2, v13, v18;
    struct s_140982960_32 *v3;
    uint8_t v4, v12, v14;
    uint128_t v5, v7, v9, v15, v16, v17;
    void *v6;
    struct class_1465f6180 *v8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14abbef40 - a1->f0xf4_32;
    if (v1 < 500) {
        return 0;
    }
    if (a1->f0xc0_64 == 0) {
        v2 = (uint32_t)v1;
        return 1;
    }
    v3 = (struct s_140982960_32 *)a1->f0x20_64;
    local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v4 = v3->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v4, v3->f0x9c_32, local_c8) == 0) {
        v5 = 0;
    } else {
        v5 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_c8 << 4)));
    }
    v6 = ((char *)((void *)a1)) + 48;
    v7 = v_fadd32x4(v5, local_b8);
    sub_144ff9ee0(((struct class_1464029b0 *)(v6)), &local_b8, 0);
    sub_140982b70(((struct class_1464029b0 *)(v6)), local_c8);
    v8 = (struct class_1465f6180 *)a1->f0xc0_64;
    v9 = v_fmuladd32x4(*(uint128_t *)local_c8, u128(0x3f0000003f000000, 0x3f0000003f000000), local_b8);
    v10 = v8->f0x14_32 - 1;
    local_58 = v9;
    v11 = (uint32_t)sub_1409828c0(((struct s_14047f840_33 *)(v8)), &local_58, 0) + 1;
    v12 = *(uint16_u *)(a1->f0xc0_64 + ((uint64_t)(uint32_t)(v11 >= v10 ? v10 : v11) << 6) + 72);
    v13 = sub_1405bb140(a1->f0x40_32, a1->f0x78_32);
    v14 = 1;
    if ((uint8_t)v13 == (uint8_t)((v12 & 2) == 0)) {
        return v14;
    }
    if (a1->f0x104_8 == 0) {
        v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 224), v9);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 9.0f) {
            return v14;
        }
        local_68 = v9;
        local_78 = v7;
        v18 = sub_1405bb530(((struct s_14047f840_33 *)(a1->f0xc0_64)), &local_78, &local_68, 3.0f, 0x447a0000);
        return (uint8_t)v18 ^ 1;
    }
    local_88 = v9;
    local_98 = v7;
    v2 = sub_1405bb530(((struct s_14047f840_33 *)(a1->f0xc0_64)), &local_98, &local_88, 1.0f, 0x3f800000);
    if ((uint8_t)v2 != 0) {
        return 0;
    }
    return 1;
}

void sub_140982b70(struct s_140982b80_0 *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    sub_140982b80(a1, a2, 0); return;
}

int32_t sub_140982b80(struct s_140982b80_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v6, v9, v10;
    struct s_140982b80_32 *v2;
    void *v5;
    uint64_t v7, v11, v12;
    struct s_140982b80_33 *v8;
    struct s_144ffa120_0 *v13;
    struct s_140982ce0_0 *v14;
    uint128_t local_38;

    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v6 = a1->f0x48_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v10 = v8->f0x30_32;
    if ((v9 & v10) != v10) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v11 = v8->f0x0_64;
    if (v11 == 0) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v12 = (uint32_t)v7 * v8->f0x8_32;
    v13 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v13 == NULL) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    v14 = (struct s_140982ce0_0 *)sub_144ffa120(v13, ((void *)(v11 + v12)));
    if (v14 == NULL) {
        return sub_140d4dd50(a1->f0x30_32, a1->f0x48_32, a2, 1);
    }
    if (a3 == 1) {
        local_38 = *(uint128_t *)(((char *)((void *)v14)) + 32);
    } else {
        v14 = (struct s_140982ce0_0 *)sub_140982ce0(v14, &local_38);
    }
    *(uint128_t *)a2 = local_38;
    return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
}

int32_t sub_140982ce0(struct s_140982ce0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144ffa0e0(a1->f0x50_32, a1->f0xb0_32);
    *(uint128_t *)a2 = *(uint128_t *)((uint8_t)v1 == 0 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 144);
    return v1;
}

void sub_140982d20(struct class_1462051f0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    void *v3, *v15;
    struct s_140982d20_33 *v4;
    uint8_t v5;
    uint128_t v6;
    struct s_140982d20_32 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint32_t v13;
    struct class_1465f6180 *v16, *v17, *v18, *v19;
    uint8_t local_f98[16];
    uint128_t local_f88;
    uint128_t local_f78;
    uint8_t local_f68[32];
    uint8_t local_f48[32];
    uint8_t local_f28[1024];
    uint8_t local_b28[2772];

    if ((a1->f0xbc_8 & 4) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(uint64_u *)local_f48 = 0xffffffff;
    *(uint32_u *)&local_f48[8] = 0;
    *(uint128_t *)&local_f48[16] = 0;
    *(uint32_u *)&local_b28[512] = 64;
    *(v256_u *)&local_b28[532] = v2;
    *(v256_u *)&local_b28[564] = v2;
    *(v256_u *)&local_b28[596] = v2;
    *(v256_u *)&local_b28[628] = v2;
    *(uint32_u *)&local_b28[528] = 1;
    *(uint32_u *)&local_b28[660] = 0;
    *(uint32_u *)&local_b28[2768] = 0;
    if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 160)), ((struct s_1411dd820_1 *)(local_f48))) == 0) {
        v3 = ((char *)((void *)a1)) + 48;
        sub_144ff9ee0(((struct class_1464029b0 *)(v3)), &local_f88, 0);
        sub_140982b70(((struct class_1464029b0 *)(v3)), local_f98);
        *(uint128_t *)&local_f68[16] = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)local_f98, local_f88);
        v4 = (struct s_140982d20_33 *)a1->f0x20_64;
        local_f78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_f78, &local_f88);
        v5 = v4->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v5, v4->f0x9c_32, local_f98) == 0) {
            v6 = 0;
        } else {
            v6 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_f98 << 4)));
        }
        *(uint128_t *)local_f68 = v_fadd32x4(v6, local_f88);
        *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)&local_f68[16];
        sub_1443b4940(a1->f0xa0_32, a1->f0xa4_32, local_f68);
    } else {
        a1->f0xf4_32 = *(uint32_u *)&g_14abbef40;
        *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)((void *)a1)) + 208);
        if (*(uint32_u *)&local_f48[4] == 1) {
            a1->f0xfc_32 = *(uint32_u *)&local_f48[8];
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0xfffffe) break;
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 == v11) {
                    v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v14 = v7->f0x28_64 + v9;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                    v15 = (void *)v7->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((struct class_1465f6180 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                    if (v7->f0x18_64 != 0) {
                        sub_14004c030(v7, v16);
                    }
                    ((struct class_1465f6180 *)(v16))->ctor();
                    v17 = (struct class_1465f6180 *)a1->f0xc0_64;
                    if (v17 != v16) {
                        v16->vt->vf1(v16);
                        v18 = (struct class_1465f6180 *)a1->f0xc0_64;
                        if (v18 != NULL) {
                            v18->vt->vf2_deleting_dtor(v18);
                        }
                        a1->f0xc0_64 = (uint64_t)v16;
                        v17 = v16;
                    }
                    ((struct class_1465f6180 *)(v17))->sub_1415838a0(local_f28, local_b28, *(uint32_u *)&local_b28[512]);
                    a1->f0x104_8 = (*(uint8_t *)&local_b28[528] & 0x24) == 0;
                    goto L_b23;
                }
                v8 = v12 ? v8 : v11;
            }
            __trap("bp");
        }
        v19 = (struct class_1465f6180 *)a1->f0xc0_64;
        if (v19 != NULL) {
            v19->vt->vf2_deleting_dtor(v19);
            a1->f0xc0_64 = 0;
        }
        a1->f0x104_8 = 0;
        a1->f0xfc_32 = 0;
    L_b23:
        sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 160)));
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    }
    a1->f0xf0_32 = *(uint32_u *)&local_f48[4];
    return;
}

void sub_140983060(struct class_1462051f0 *a1)
{
    struct s_140983060_35 *v1;
    uint32_t v2;
    uint8_t v3, v5;
    float v4, v11, v16, v17;
    uint128_t v6, v8, v9, v10, v12, v14, v15;
    void *v7, *v13;
    uint8_t local_168[15];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_168[7] = 0;
        *(uint64_u *)local_168 = 0;
    }
    *(uint8_t *)&local_168[6] = 65;
    *(uint8_t *)&local_168[9] = 48;
    *(uint32_u *)&local_168[1] = 0x50802040;
    v1 = (struct s_140983060_35 *)a1->f0x20_64;
    v2 = v1->f0x9c_32;
    v3 = (uint8_t)sub_14041bb10(v2);
    if (v3 == 0) {
        v4 = 1.25f;
    } else {
        *(uint8_t *)&local_168[1] = 64;
        v4 = 3.0f;
    }
    local_148 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_148, local_118);
    v5 = v1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v5, v2, local_158) == 0) {
        v6 = 0;
    } else {
        v6 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_158 << 4)));
    }
    v7 = ((char *)((void *)a1)) + 48;
    v8 = v_fadd32x4(v6, *(uint128_u *)local_118);
    sub_144ff9ee0(((struct class_1464029b0 *)(v7)), local_118, 0);
    sub_140982b70(((struct class_1464029b0 *)(v7)), local_158);
    v9 = v_fmuladd32x4(*(uint128_t *)local_158, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)local_118);
    v10 = v_fsub32x4(v9, v8);
    if (!(as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2) & 0x7fffffff) > 3.0f)) {
        if (v3 != 0) {
            v11 = 50.0f;
        } else {
            v11 = 20.0f;
        }
    } else {
        *(uint8_t *)&local_168[13] = 2;
        if (v3 != 0) {
            v11 = 200.0f;
        } else {
            v11 = 100.0f;
        }
    }
    v12 = v_fsub32x4(v8, v9);
    v13 = ((char *)((void *)a1)) + 160;
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    a1->f0xa8_f32 = f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))), v4, v11);
    local_128 = v9;
    local_138 = v8;
    sub_140eda650(((struct s_140eda650_0 *)(local_118)), ((void *)(a1->f0x20_64)), &local_138, &local_128);
    *(ptr_u *)&local_118[56] = local_168;
    sub_140edb250(((struct s_1403fb050_0 *)(v13)), ((struct s_140edb250_1 *)(local_118)));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v9;
    return;
}
