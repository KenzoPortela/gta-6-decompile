#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/audio/audio_1431c7db0.h"
#include "americas/src/sub_story/game/audio/audio_1431c7e90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e720.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"

void sub_1410f0560(struct class_1466d7820 *a1, struct s_1410f0560_1 *a2)
{
    uint32_t v1, v7, v9;
    struct s_1410f0560_32 *v2;
    struct s_1410f0560_33 *v3;
    struct s_1410f0560_34 *v4;
    struct s_1410f0560_35 *v5;
    struct s_14090a820_0 *v6;
    void *v8, *v11;
    uint8_t v10;
    uint64_t v12, v14, v15, v16, v17;
    uint128_t v13;
    uint8_t local_18d;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[25];
    uint8_t local_138[20];
    uint8_t local_118[224];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1410f0560_32 *)sub_144fa1860(v1);
    v3 = (struct s_1410f0560_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 != NULL && v3 != NULL), 0)) {
        if ((v2->f0xe40_64 & 0x40000000030) != 0) {
            if (v3->f0x1610_64 != (uint64_t)a1) {
                return;
            }
            sub_14004f4b0(v3); return;
        }
    }
    v4 = (struct s_1410f0560_34 *)sub_144dd79f0(v1);
    v5 = (struct s_1410f0560_35 *)v4->f0x11e8_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_14090a820_0 *)v4->f0x13b0_64;
    if (v6 == NULL) {
        return;
    }
    if (v5->f0x8d4_8 != 0) {
        return;
    }
    v7 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v7 == 1 || v3 == NULL || v7 == 3 || v7 == 2 || a1->f0x225_8 != 0) {
        return;
    }
    v8 = (void *)v3->f0x1610_64;
    if (((v8 != NULL) & (v8 != a1)) != 0) {
        return;
    }
    v9 = v5->f0xf4_32;
    if (__builtin_expect(!!(v5->f0xd0_32 == v9 && (v5->f0x108_8 & 4) != 0), 0)) {
        v10 = *(uint32_u *)((void *)v6 + ((uint64_t)v9 << 6) + 56);
        if ((v10 & 0x20) != 0) {
            v11 = (void *)sub_14090a820(v6, v9);
            if (v11 == NULL) {
                if ((v10 & 8) != 0) {
                    return;
                }
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 15))(v11)   == 0) {
                    return;
                }
                v6 = (struct s_14090a820_0 *)v4->f0x13b0_64;
            }
        }
    }
    *(ptr_u *)local_138 = (void *)&g_1466e16e8;
    sub_14087ac50(local_118);
    *(ptr_u *)local_138 = (void *)&g_1466e16d8;
    *(uint32_u *)&local_118[180] = 0x3f800000;
    *(uint8_t *)&local_118[176] = 0;
    *(uint8_t *)&local_118[192] = 0;
    *(uint64_u *)&local_118[208] = 0x3f3333333ecccccd;
    *(uint64_u *)&local_118[216] = 0x4234000041a00000;
    *(uint32_u *)&local_138[16] = 0x471c4000;
    sub_1411f2c10(local_118);
    v12 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_118[112] = 0;
    *(uint64_u *)&local_118[136] = v12;
    *(uint64_u *)&local_118[120] = 0;
    *(uint32_u *)&local_118[160] = 0xbf800000;
    *(uint32_u *)&local_118[152] = 0;
    *(uint8_t *)&local_118[176] = 0;
    *(uint8_t *)&local_118[192] = 0;
    sub_14087ac80(local_138, 1);
    local_18c = 0;
    local_188 = 0;
    local_18d = 0;
    if ((uint8_t)sub_1410f0c10(v5, v6, local_138, &local_18c, &local_188, &local_18d, 1, 0) != 0) {
        if (((uint32_t)v5->f0x28e1_16 & 0x180) == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(local_138, a2,   &v13);
            if ((f32_lessgreater(as_f32((uint32_t)v13), 40000.0f) || f32_unordered(as_f32((uint32_t)v13), 40000.0f)) && local_18d != 0) {
                *(uint128_t *)local_158 = 0;
                *(uint64_u *)&local_158[16] = 0x3f00000000000000;
                *(uint8_t *)&local_158[24] = 2;
                sub_144e2d0f0(local_158, v13);
                v14 = sub_1410f0910(a1->f0x10_64, v5);
                v15 = sub_1410f0a70(a1->f0x214_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x224_8, a2->f0x9c_32);
                local_168 = local_188;
                sub_1410f09a0(a2, &local_168, local_158, (uint8_t)v15, a1, v14);
                return;
            }
            v16 = sub_1410f0910(a1->f0x10_64, v5);
            v17 = sub_1410f0a70(a1->f0x214_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x224_8, a2->f0x9c_32);
            local_178 = local_188;
            sub_1410f1480(a2, &local_178, (uint8_t)v17, a1, v16);
            return;
        }
    }
    if (v3->f0x1610_64 == (uint64_t)a1) {
        sub_14004f4b0(v3);
    }
    return;
}

void *sub_1410f0910(struct s_1410f0910_0 *a1, struct s_1410f0910_1 *a2)
{
    void *v1;
    struct s_1410f0910_32 *v2;

    v1 = (void *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    if (a2->f0x2a70_8 != 1 || ((int32_t)a2->f0x2a20_32 > -1 && a2->f0x2a28_8 != 1)) {
        return NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a2 + 0x2a30))) & 7) != 0) {
        if ((int32_t)a2->f0x2a4c_32 >= 0 && (int32_t)a2->f0x2a44_32 >= 0 && a2->f0x2a50_8 != 1) {
            return NULL;
        }
    }
    if (a2->f0x2a85_8 == 1) {
        v2 = (struct s_1410f0910_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v2 != NULL) {
            v1 = (void *)sub_1450021b0(v2->f0x688_64);
            if (v1 != NULL) {
                return v1;
            }
        }
    }
    return NULL;
}

void sub_1410f09a0(struct s_1410f09a0_0 *a1, struct s_141178370_1 *a2, struct s_1431c7db0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1431c7db0_0 *v1;
    uint64_t v2, v3;
    struct s_141178370_0 *v4;
    uint128_t local_48;

    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v1 = (struct s_1431c7db0_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        v2 = a6;
        v3 = a5;
        v4 = (struct s_141178370_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v4 != NULL) {
            sub_141178370(v4, a2);
        }
        local_48 = *(uint128_t *)a2;
        sub_1431c7db0(v1, &local_48, a3, a4, v3, v2, 1);
    }
    return;
}

uint64_t sub_1410f0a60(void *a1)
{
    return VCALL(a1, 20)(a1);
}

int8_t sub_1410f0a70(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_1410f0a70_33 *v1;
    uint8_t v2, v6;
    struct s_1410f0a70_34 *v3;
    uint32_t v4;
    uint32_t v5;

    v1 = *(ptr_u *)(sub_144dd79f0(a3) + 4584);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1410f0a70_34 *)sub_144d9f7c0(a3);
        if (v3 != NULL) {
            v4 = v3->f0x16f0_32;
            if (__builtin_expect(!!(v4 > -323801601), 0)) {
                if (v4 > 722171321) {
                    if (v4 > 1524945617) {
                        if (v4 == 1524945618 || v4 == 1921962887) {
                            return 0 & 1;
                        }
                        if (v4 == 2009014104) {
                            return 0 & 1;
                        }
                        v3 = NULL;
                    } else {
                        if (v4 == 722171322) {
                            return 0 & 1;
                        }
                        if (v4 == 1039980451) {
                            return 0 & 1;
                        }
                        v3 = NULL;
                    }
                } else if (v4 > 429657323) {
                    if (v4 == 429657324) {
                        return 0 & 1;
                    }
                    if (v4 == 514412321) {
                        return 0 & 1;
                    }
                    v3 = NULL;
                } else {
                    if (v4 == -323801600) {
                        return 0 & 1;
                    }
                    if (v4 == -33341454) {
                        return 0 & 1;
                    }
                    v3 = NULL;
                }
            } else if (v4 < -558196114) {
                if (v4 == -1430762846 || v4 == -1080530879 || v4 == -636265561) {
                    return 0 & 1;
                }
                v3 = NULL;
            } else {
                if (v4 == -558196114) {
                    return 0 & 1;
                }
                v3 = NULL;
            }
        }
        if (__builtin_expect(!!((v1->f0x108_8 & 8) != 0), 1)) {
            v2 = v1->f0x2a68_8;
        } else {
            if (v1->f0x2a70_8 != 1) {
                if ((((v1->f0x28e0_8 & 0x10) == 0) & (a1 == -1)) != 0) {
                    v2 = (uint8_t)a2 | v1->f0x2a68_8;
                } else {
                    v2 = 1;
                }
                return v2 & 1;
            }
            if (__builtin_expect(!!((int32_t)v1->f0x2a20_32 > -1 && v1->f0x2a28_8 != 1), 1)) {
                if ((((v1->f0x28e0_8 & 0x10) == 0) & (a1 == -1)) != 0) {
                    v2 = (uint8_t)a2 | v1->f0x2a68_8;
                } else {
                    v2 = 1;
                }
                return v2 & 1;
            }
            v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v1 + 0x2a30)));
            v6 = ~(uint8_t)v5;
            v3 = (struct s_1410f0a70_34 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
            if ((v6 & 7) == 0 || (int32_t)v1->f0x2a4c_32 < 0 || (int32_t)v1->f0x2a44_32 <= -1 || v1->f0x2a50_8 != 0) {
                if (a1 != -1) {
                    return 1 & 1;
                }
                return ((uint8_t)a2 | v1->f0x2a68_8) & 1;
            }
            if ((((v1->f0x28e0_8 & 0x10) == 0) & (a1 == -1)) != 0) {
                v2 = (uint8_t)a2 | v1->f0x2a68_8;
            } else {
                v2 = 1;
            }
        }
    }
    return v2 & 1;
}

int8_t sub_1410f0c10(struct s_1410f0c10_0 *a1, struct s_1410f0c10_1 *a2, struct s_1410f0c10_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    int32_t v1;
    int8_t v2, v5;
    void *v3, *v4, *v13, *v26;
    uint64_t v6, v8, v14, v27;
    float v7, v15, v16, v17, v20;
    v256_t v9, v10, v11, v12, v29, v30, v31, v32;
    struct s_1410f0c10_35 *v18;
    uint128_t v19, v21, v22, v23, v25, v33;
    struct s_1410f0c10_34 *v24;
    struct s_1410f0c10_32 *v28;
    uint8_t local_1bc[4];
    uint8_t local_1b8[16];
    uint8_t local_1a8[20];
    uint8_t local_188[224];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0xf0_32;
    v2 = a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a1->f0x108_32;
    if (v1 >= 0 && v1 < (int32_t)a2->f0x14_32) {
        if ((((v5 & 4) == 0) & (v2 ^ 1)) == 0) {
            if (v4 != NULL) {
                sub_1410f13f0(local_1a8, a2, (void *)a1 + 224);
                *(uint128_t *)v4 = *(uint128_t *)local_1a8;
            }
            if (a4 != NULL) {
                *(uint32_u *)a4 = *(uint32_u *)((void *)a2 + ((int64_t)v1 << 6) + 44);
            }
            *(ptr_u *)local_1a8 = (void *)&g_1466e16e8;
            sub_14087ac50(local_188);
            *(ptr_u *)local_1a8 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_188[176] = 0;
            *(uint32_u *)&local_188[180] = 0x3f800000;
            *(uint8_t *)&local_188[192] = 0;
            *(uint64_u *)&local_188[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_188[216] = 0x4234000041a00000;
            *(uint32_u *)&local_1a8[16] = 0x471c4000;
            sub_1411f2c10(local_188);
            v6 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_188[112] = 0;
            *(uint64_u *)&local_188[136] = v6;
            *(uint64_u *)&local_188[120] = 0;
            *(uint32_u *)&local_188[160] = 0xbf800000;
            *(uint32_u *)&local_188[152] = 0;
            *(uint8_t *)&local_188[176] = 0;
            *(uint8_t *)&local_188[192] = 0;
            sub_14087ac80(local_1a8, 1);
            if (__builtin_expect(!!((a1->f0x108_8 & 8) == 0), 0)) {
                v7 = *(float_u *)(g_1466dea9c + ((uint32_t)*(uint8_t *)((void *)a2 + ((int64_t)v1 << 6) + 81) << 4));
                ((int32_t (*)(FD_ANYARGS))sub_1411f2b40)(local_1a8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 3.1415927f), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + 6.2831855f)), (uint128_t)as_u32(v7 + -6.2831855f)),   &v8);
            } else {
                *(uint32_u *)&local_1a8[16] = a1->f0x2920_32;
                ((struct s_140792d60_0 * (*)(FD_ANYARGS))sub_140792d60)(local_188, (void *)a1 + 0x2930,   &v8);
                v9 = *(v256_u *)((void *)a1 + 0x29a0);
                *(v256_u *)&local_188[132] = *(v256_u *)((void *)a1 + 0x29b4);
                *(v256_u *)&local_188[112] = v9;
                v10 = *(v256_u *)((void *)a1 + 0x29e0);
                *(v256_u *)&local_188[192] = *(v256_u *)((void *)a1 + 0x29f0);
                *(v256_u *)&local_188[176] = v10;
            }
            if (a3 != NULL) {
                a3->f0x10_32 = *(uint32_u *)&local_1a8[16];
                ((struct s_140792d60_0 * (*)(FD_ANYARGS))sub_140792d60)((void *)a3 + 32, local_188,   &v8);
                v11 = *(v256_u *)&local_188[132];
                *(v256_u *)&a3->f0x90_8 = *(v256_u *)&local_188[112];
                *(v256_u *)((void *)a3 + 164) = v11;
                v12 = *(v256_u *)&local_188[192];
                *(v256_u *)((void *)a3 + 208) = *(v256_u *)&local_188[176];
                *(v256_u *)((void *)a3 + 224) = v12;
            }
            if (v3 == NULL) {
                return 1;
            }
            if (*(uint8_t *)&local_188[112] != 1) {
                v8 = 40000.0f != *(float_u *)&local_1a8[16];
            } else {
                v8 = sub_145311e60(local_188);
            }
            *(uint8_t *)v3 = v8;
            return 1;
        }
    }
    if (((~v2 | (v1 == -1)) & ((v5 & 1) == 0)) != 0 || a1->f0x24a0_8 != 1 || (a8 == 0 && (a1->f0x28e0_8 & 1) != 0)) {
        return 0;
    }
    v13 = (void *)a1 + 9104;
    if (v4 != NULL) {
        sub_14022bfc0(v13, local_1a8);
        *(uint128_t *)v4 = *(uint128_t *)local_1a8;
        v14 = a1->f0x28e0_64;
        if (__builtin_expect(!!((v14 >> 14) & 1), 0)) {
            v15 = as_f32((uint32_t)*(uint128_t *)((void *)a1 + 0x2810));
            local_a8 = *(uint128_t *)((void *)a1 + 0x27d0);
            sub_140919c20(&local_a8, v14, local_1a8, 1);
            v16 = *(float_u *)local_1a8;
            if (__builtin_expect(!!(v16 > v15), 0)) {
                v17 = f32_min_x86(v16, f32_max_x86(0.0f, v15 - a1->f0x27e0_f32));
                if ((v14 >> 24) & 1) {
                    v18 = (struct s_1410f0c10_35 *)a1->f0x0_64;
                    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v18, 0,   &v19);
                    if ((uint8_t)sub_144ed25d0(v18->f0x9c_32) == 0) {
                        v20 = as_f32((uint32_t)v19);
                    } else {
                        v20 = as_f32((uint32_t)v19) + 0.3f;
                    }
                    v21 = (uint128_t)as_u32(f32_max_x86(v17, v20));
                } else {
                    v21 = (uint128_t)as_u32(v17);
                }
            } else {
                v21 = (uint128_t)as_u32(v16);
            }
            if (v15 > 0.05f) {
                if (a1->f0x278c_32 != 1 || a1->f0x151b_8 != 1) {
                    v22 = (uint32_t)v21;
                    local_88 = v_shuffle32x4(v22, v22, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
                    local_98 = *(uint128_t *)v4;
                    sub_1453110b0(a2, &local_98, &local_88, local_1a8, local_1b8, local_1bc, 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
                    v23 = *(uint128_t *)local_1a8;
                    *(uint128_t *)v4 = v23;
                } else {
                    v24 = *(ptr_u *)(a1->f0x8_64 + 5048);
                    if (v24 != NULL) {
                        *(uint128_t *)local_1a8 = *(uint128_t *)v4;
                        if ((uint8_t)sub_144e2e720(v24, v24->f0x4_32 - 1, 1.0f, v21 ^ u128(0x8000000080000000, 0x8000000080000000), local_1a8, local_1b8) != 0) {
                            v25 = *(uint128_t *)local_1a8;
                            *(uint128_t *)v4 = v25;
                        }
                    }
                }
            }
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = a1->f0x239c_32;
    }
    v26 = (void *)a6;
    if (__builtin_expect(!!(a1->f0x24a1_8 != 1), 0)) {
        *(ptr_u *)local_1a8 = (void *)&g_1466e16e8;
        sub_14087ac50(local_188);
        *(ptr_u *)local_1a8 = (void *)&g_1466e16d8;
        *(uint8_t *)&local_188[176] = 0;
        *(uint32_u *)&local_188[180] = 0x3f800000;
        *(uint8_t *)&local_188[192] = 0;
        *(uint64_u *)&local_188[208] = 0x3f3333333ecccccd;
        *(uint64_u *)&local_188[216] = 0x4234000041a00000;
        *(uint32_u *)&local_1a8[16] = 0x471c4000;
        sub_1411f2c10(local_188);
        v27 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_188[112] = 0;
        *(uint64_u *)&local_188[136] = v27;
        *(uint64_u *)&local_188[120] = 0;
        *(uint32_u *)&local_188[160] = 0xbf800000;
        *(uint32_u *)&local_188[152] = 0;
        *(uint8_t *)&local_188[176] = 0;
        *(uint8_t *)&local_188[192] = 0;
        sub_14087ac80(local_1a8, 1);
        ((int32_t (*)(FD_ANYARGS))sub_1411f2b40)(local_1a8, 40000.0f,   &v8);
    } else {
        v28 = (struct s_1410f0c10_32 *)sub_14073b020(v13);
        *(ptr_u *)local_1a8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_1a8[16] = v28->f0x10_32;
        sub_1411e4d50(local_188, (void *)v28 + 32);
        v29 = *(v256_u *)((void *)v28 + 164);
        *(v256_u *)&local_188[112] = *(v256_u *)((void *)v28 + 144);
        *(v256_u *)&local_188[132] = v29;
        *(ptr_u *)local_1a8 = (void *)&g_1466e16d8;
        v30 = *(v256_u *)((void *)v28 + 224);
        *(v256_u *)&local_188[176] = *(v256_u *)((void *)v28 + 208);
        *(v256_u *)&local_188[192] = v30;
        v8 = (uint64_t)&g_1466e16d8;
    }
    if (a3 != NULL) {
        a3->f0x10_32 = *(uint32_u *)&local_1a8[16];
        sub_140792d60((void *)a3 + 32, local_188);
        v31 = *(v256_u *)&local_188[112];
        *(v256_u *)((void *)a3 + 164) = *(v256_u *)&local_188[132];
        *(v256_u *)&a3->f0x90_8 = v31;
        v32 = *(v256_u *)&local_188[192];
        *(v256_u *)((void *)a3 + 208) = *(v256_u *)&local_188[176];
        *(v256_u *)((void *)a3 + 224) = v32;
        v33 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_140913b10)(a3, a1->f0x0_64,   &v8)).reg[0]);
        if (f32_lessgreater(as_f32((uint32_t)v33), 40000.0f) || f32_unordered(as_f32((uint32_t)v33), 40000.0f)) {
            if (__builtin_expect(!!(a3->f0x90_8 != 0), 0)) {
                v8 = (uint64_t)&a3->f0x90_8;
            } else {
                ((int32_t (*)(FD_ANYARGS))sub_1411f2b40)(a3, v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33) + 3.1415927f), v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32)), insert128(v33, as_u32(as_f32((uint32_t)v33) + -6.2831855f), 0, 32)),   &v8);
            }
        }
    }
    if (v26 == NULL) {
        return 1;
    }
    if (*(uint8_t *)&local_188[112] != 1) {
        v8 = 40000.0f != *(float_u *)&local_1a8[16];
    } else {
        v8 = sub_145311e60(local_188);
    }
    *(uint8_t *)v26 = v8;
    return 1;
}

void sub_1410f13f0(void *a1, struct s_1410f13f0_1 *a2, struct s_1410f13f0_2 *a3)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint128_t v4;
    float v5;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0), 0)) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return;
    }
    v1 = a3->f0x10_32;
    if ((int32_t)v1 >= 0) {
        v2 = a2->f0x14_32;
        if ((int32_t)v1 < v2) {
            v3 = (void *)a2 + ((int64_t)(int32_t)v1 << 6);
            v4 = *(uint128_t *)(v3 + 32);
            *(uint128_t *)a1 = v4;
            v5 = a3->f0x1c_f32;
            if (((v1 < (uint32_t)(v2 - 1)) & (v5 > 0.0f)) == 1) {
                *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v3 + 96), v4), v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v4);
                return;
            }
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_1410f1480(struct s_1410f1480_0 *a1, struct s_141178370_1 *a2, uint8_t a3, struct class_1466d7820 *a4, uint64_t a5)
{
    struct s_1431c7e90_0 *v1;
    uint64_t v2;
    struct s_141178370_0 *v3;
    uint128_t local_48;

    v1 = (struct s_1431c7e90_0 *)sub_140aefa20(a1);
    if (v1 != NULL) {
        v2 = a5;
        v3 = (struct s_141178370_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v3 != NULL) {
            sub_141178370(v3, a2);
        }
        local_48 = *(uint128_t *)a2;
        sub_1431c7e90(v1, &local_48, a3, a4, v2);
    }
    return;
}
