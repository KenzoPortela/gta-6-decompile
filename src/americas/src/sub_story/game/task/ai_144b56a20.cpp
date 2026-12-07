#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b56a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/task/ai_14415a2a0.h"
#include "americas/src/sub_story/game/peds/peds_1444dd510.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466da3c0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_144b56c30(this);
                    return 0;
                }
                if (__builtin_expect(!!(a3 != 0), 1)) {
                    return 0;
                }
                sub_144b56a90(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144b56a90(struct class_1466da3c0 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v4, v9, v11;
    struct s_144b56a90_33 *v5;
    void *v8, *v10;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    a1->f0x188_8 = a1->f0x188_8 & 0xfe;
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x128_32;
    if (v2 == 0x1ffff) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(6, 0xffffffff, 0);
        v3 = (uint64_t)local_4e8;
        v4 = (uint64_t)local_380;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(6, 0xffffffff, 0);
            v3 = (uint64_t)local_4e8;
            v4 = (uint64_t)local_380;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(6, 0xffffffff, 0);
            v3 = (uint64_t)local_4e8;
            v4 = (uint64_t)local_380;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_4(6, 0xffffffff, 0);
                v3 = (uint64_t)local_4e8;
                v4 = (uint64_t)local_380;
            } else {
                v9 = v6 * v5->f0x8_32;
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                v10 = ((char *)(v8)) + v9;
                sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_4e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
                v11 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4c8[112] = 0;
                *(uint64_u *)&local_4c8[136] = v11;
                *(uint64_u *)&local_4c8[120] = 0;
                *(uint32_u *)&local_4c8[160] = 0xbf800000;
                *(uint32_u *)&local_4c8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1400016d0_33 *)(v10)));
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
                v3 = (uint64_t)local_410;
                v4 = (uint64_t)local_380;
            }
        }
    }
    sub_140f20540(v1, ((struct class_1461bf888 *)(v3)), ((struct class_14641c458 *)(v4)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 400)), ((struct class_1461bf888 *)(v3)));
    ((struct class_14641c458 *)((struct class_14641c458 *)v4))->dtor();
    return;
}

void sub_144b56c30(struct class_1466da3c0 *a1)
{
    struct s_14529f360_0 *v1;

    sub_144b56c90(a1);
    sub_144b56cb0(a1);
    if ((a1->f0x188_8 & 1) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 400))) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    return;
}

void sub_144b56c90(struct class_1466da3c0 *a1)
{
    sub_144b57090(a1, sub_144b56e50(a1)); return;
}

void sub_144b56cb0(struct class_1466da3c0 *a1)
{
    uint32_t v1, v3, v8, v11, v12;
    struct s_144b56cb0_33 *v2;
    float v4, v5, v6;
    struct s_140315fb0_0 *v7;
    struct s_140316b40_1 *v9;
    struct s_144b56cb0_37 *v10;
    uint128_t local_b8;
    uint8_t local_a8[112];

    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v4 = a1->f0xd4_f32;
    v5 = f32_round_floor(v4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = f32_round_floor(v4 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    if (v5 == v6) {
        return;
    }
    v7 = (struct s_140315fb0_0 *)sub_14531ddb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 == NULL) {
        return;
    }
    local_b8 = 0;
    v8 = a1->f0x128_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_140316b40_1 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    sub_140316b40(((struct s_140316b40_0 *)(local_a8)), v9, 0x34c53e77, &local_b8, 0, 3, 3000, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v7, local_a8, 0x34c53e77);
    return;
}

uint64_t sub_144b56e50(struct class_1466da3c0 *a1)
{
    struct s_145454950_0 *v1;
    void *v2, *v3, *v9, *v25;
    uint32_t v4, v7, v8, v16, v19, v20, v23, v24;
    uint64_t v5, v10, v14, v17, v21;
    struct s_144b56e50_33 *v6;
    uint8_t v11;
    struct s_144b57190_1 *v12, *v13;
    float v15;
    struct s_144b56e50_34 *v18;
    struct s_144b56e50_35 *v22;
    uint8_t local_81;
    uint8_t local_80[24];

    v1 = (struct s_145454950_0 *)sub_144f20050(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    sub_145454950(v1, ((struct s_140cac2c0_32 *)(local_80)));
    v2 = *(ptr_u *)&local_80[8];
    v3 = *(ptr_u *)&local_80[16];
    if (v2 == v3) {
        return 0;
    }
    do {
        v4 = *(uint32_u *)v2;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_144b56f03;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_144b56f03;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_144b56f03;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_144b56f03;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_144b56f03;
        *(ptr_u *)local_80 = v2;
        v10 = (uint32_t)v5 * v6->f0x8_32;
        v11 = a1->f0x180_8;
        local_81 = v11;
        v12 = ((struct s_14415a2a0_0 *)(((char *)(v9)) + v10));
        v13 = NULL;
        v14 = ((uint64_t)0x1ffff & 0xffffffffffffff00) | v11;
        v15 = -1.0f;
        do {
            if ((uint8_t)sub_144b57190(v14, v12) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144b571f0(a1, v12) == 0), 0)) {
                    if (v13 == NULL || !(v15 >= 1.0f)) {
                        v13 = v12;
                        v15 = 1.0f;
                    }
                }
            }
            v2 = ((char *)(v2)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v2 == v3), 1)) {
                    return (uint64_t)v13;
                }
                v16 = *(uint32_u *)v2;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 != 0x1ffff) {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                            v20 = v18->f0x30_32;
                            if ((v19 & v20) != v20) {
                                v21 = 0;
                                goto continue_b24;
                            }
                            v21 = v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64;
                            goto continue_b24;
                        }
                    }
                }
                v21 = 0;
            continue_b24:
                if (v21 == 0) {
                    v2 = ((char *)(v2)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v17 == 0x1ffff) {
                return (uint64_t)v13;
            }
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                return (uint64_t)v13;
            }
            v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
            if (((v23 >> 17) & 0x3ff) != v16 >> 22) {
                return (uint64_t)v13;
            }
            v24 = v22->f0x30_32;
            if (__builtin_expect(!!((v23 & v24) != v24), 0)) {
                return (uint64_t)v13;
            }
            v25 = (void *)v22->f0x0_64;
            v12 = ((struct s_14415a2a0_0 *)(((char *)(v25)) + v22->f0x8_32 * (uint32_t)v17));
            v14 = (v17 & 0xffffffffffffff00) | local_81;
        } while (v25 != NULL);
        return (uint64_t)v13;
    continue_144b56f03:
        v2 = ((char *)(v2)) + 4;
    } while (v2 != v3);
    return 0;
}

void sub_144b57090(struct class_1466da3c0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v10, v11, v13;
    bool v2;
    uint64_t v3, v6, v8;
    struct s_144b57090_32 *v4;
    struct s_144b57090_33 *v9;
    struct s_144b57090_34 *v12;

    v1 = a1->f0x128_32;
    v2 = v1 == 0x1ffff;
    if (v2) {
        if (a2 == 0) {
            return;
        }
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6);
        if ((~v7 & v4->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
        if (v8 == a2) {
            return;
        }
        if (v2) {
            v3 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v10 = *(uint32_u *)(v9->f0x28_64 + v6);
            if ((~v10 & v9->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v10 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v9->f0x8_32 + v9->f0x0_64;
            }
        }
    }
    if (v3 == a2) {
        a1->f0x188_8 = a1->f0x188_8 | 1;
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = (uint32_t)((a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    a1->f0x128_32 = v11;
    a1->f0x188_8 = a1->f0x188_8 | 1;
    return;
}

int8_t sub_144b57190(uint8_t a1, struct s_144b57190_1 *a2)
{
    uint64_t v1, v2, v3;

    if ((a1 & 1) != 0) {
        v1 = sub_144e238f0(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            return 1;
        }
    }
    if ((a1 & 2) != 0) {
        v2 = sub_144e238f0(a2->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if ((a1 & 4) != 0) {
        v3 = sub_14415a2a0(a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_144b571f0(struct class_1466da3c0 *a1, struct s_144b571f0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3, v10, v11;
    uint128_t v4, v5, v6, v8;
    float v7;
    struct s_144b571f0_33 *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x180_8 & 8) != 0) {
        v1 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 == 0) {
            return rsi;
        }
    }
    v2 = sub_144e3fa30(a2->f0x9c_32);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return rsi;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, &local_48);
    v3 = a1->f0x128_32;
    v4 = v_fsub32x4(local_48, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v3 == 0x1ffff) {
        v7 = a1->f0x144_f32;
        v8 = (uint128_t)as_u32(v7 * v7);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return rsi;
        }
        rsi = 0;
        return rsi;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v3 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if (__builtin_expect(!!((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v3 & 0xfffe0000) && v10 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2), 0)) {
        v7 = a1->f0x164_f32;
        v8 = (uint128_t)as_u32(v7 * v7);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return rsi;
        }
        rsi = 0;
        return rsi;
    }
    v7 = a1->f0x144_f32;
    v8 = (uint128_t)as_u32(v7 * v7);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}
