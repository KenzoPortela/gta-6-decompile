#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c9d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_142298ba0.h"
#include "americas/src/sub_story/game/audio/audio_142298d40.h"
#include "americas/src/sub_story/game/audio/audio_142298eb0.h"
#include "americas/src/sub_story/game/audio/audio_142299330.h"
#include "americas/src/sub_story/game/animation/animation_143153c80.h"
#include "americas/src/sub_story/game/audio/audio_1448797e0.h"
#include "americas/src/sub_story/game/script/script_144879860.h"
#include "americas/src/sub_story/game/audio/audio_144c3c7e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/audio/audio_1455b4180.h"

int32_t class_146709d20::vf15(struct class_1463cd830 *a2)
{
    return this->sub_144c3ce30(a2);
}

int32_t class_146709d20::vf16()
{
    return this->sub_144c3cc80();
}

uint64_t class_146709d20::vf17(struct s_14023cbc0_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_28;
    uint32_t local_24;

    if (this->f0x98_8 == 1) {
        sub_144c3cd00(this, &local_24);
        if ((uint8_t)sub_142298d40(this->f0x9c_32, local_24) != 0) {
            v1 = sub_14024c3f0(a2);
            v2 = (uint8_t)(((uint32_t)this->f0x88_64 >> 14) & 1) & (uint8_t)v1;
            sub_144c3cd00(this, &local_28);
            sub_142299330(this->f0x9c_32, local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, v2);
            return this->vt->vf18(this, a2);
        }
    }
    return 1;
}

int32_t class_146709d20::vf18(struct class_1463cd830 *a2)
{
    uint32_t v1;
    uint32_t local_24;

    if (this->f0x98_8 != 1) {
        v1 = 1;
    } else {
        sub_144c3cd00(this, &local_24);
        if ((uint8_t)sub_142298d40(this->f0x9c_32, local_24) == 0) {
            v1 = 1;
        } else {
            v1 = (uint32_t)this->sub_144c3ce30(a2) == 0;
        }
    }
    return v1;
}

void class_146709d20::vf19(struct s_14023cbc0_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    if (this->f0x98_8 == 1) {
        sub_144c3cd00(this, &local_1c);
        if ((uint8_t)sub_142298d40(this->f0x9c_32, local_1c) != 0) {
            v1 = sub_14024c3f0(a2);
            v2 = (uint8_t)(((uint32_t)this->f0x88_64 >> 14) & 1) & (uint8_t)v1;
            sub_144c3cd00(this, &local_20);
            sub_142299330(this->f0x9c_32, local_20, 0, v2); return;
        }
    }
    return;
}

void class_146709d20::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    if (a3 == 0 && this->f0x98_8 == 1) {
        sub_144c3cd00(this, &local_1c);
        if ((uint8_t)sub_142298d40(this->f0x9c_32, local_1c) != 0) {
            v1 = sub_14024c3f0(a2);
            v2 = (uint8_t)(((uint32_t)this->f0x88_64 >> 14) & 1) & (uint8_t)v1;
            sub_144c3cd00(this, &local_20);
            sub_142299330(this->f0x9c_32, local_20, (__clobbered_r8 & 0xffffffffffffff00) | 2, v2); return;
        }
    }
    return;
}

void class_146709d20::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 8) {
        this->sub_144c3cc80(); return;
    }
    return;
}

int32_t class_146709d20::vf44()
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = sub_14544ed30(2, 8);
    v2 = sub_14544ed30((uint32_t)v1, 128);
    v3 = sub_14544ed30((uint32_t)v2, 64);
    v4 = sub_14544ed30((uint32_t)v3, 256);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    return v6;
}

int32_t class_146709d20::sub_144c3cc80()
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (this->f0x98_8 == 1) {
        sub_144c3cd00(this, &local_14);
        if ((uint8_t)sub_142298d40(this->f0x9c_32, local_14) != 0) {
            sub_144c3cd00(this, &local_18);
            sub_142299330(this->f0x9c_32, local_18, (__clobbered_r8 & 0xffffffffffffff00) | 4, 0);
        }
    }
    this->f0x98_8 = 0;
    sub_144c3cd00(this, &local_1c);
    return sub_142298d40(this->f0x9c_32, local_1c);
}

void sub_144c3cd00(struct class_146709d20 *a1, void *a2)
{
    sub_144c3cd10(a1, a2); return;
}

void sub_144c3cd10(struct class_146709d20 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    double v2, v5;
    uint64_t v6;
    uint32_t local_13c;
    uint8_t local_138[256];

    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v1);
    v2 = (double)as_f32((uint32_t)v1);
    v3 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
    v5 = (double)(as_f32((uint32_t)v3) - as_f32((uint32_t)v4));
    sub_144c3cdc0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_13c);
    sub_144e4cc20(local_138, ((void *)("%u_%.1f_%.1f")), local_13c, v5, v2);
    sub_1455b4180(local_138, local_138);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_138,   &v6);
    *(uint32_u *)a2 = v6;
    return;
}

void sub_144c3cdc0(struct s_145100c20_0 *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;

    sub_145100c20(a1, &local_20);
    if (local_20 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "MISSING_SECTION",   &v1);
        *(uint32_u *)a2 = v1;
    } else {
        sub_145100c20(a1, &local_28);
        sub_140019da0(*(uint32_u *)(local_28 + 176), a2);
    }
    sub_144fc2180(0, ((void *)("MISSING_SECTION"))); return;
}

int32_t class_146709d20::sub_144c3ce30(struct class_1463cd830 *a2)
{
    struct s_144c3ce30_32 *v1;
    uint32_t v2, v3;
    uint32_t local_2c;
    uint64_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab442a0)));
    sub_144c3ced0(&local_28, a2);
    v1 = (struct s_144c3ce30_32 *)local_28;
    if (v1 == NULL) {
        v2 = 5;
    } else if ((uint32_t)sub_143153c80(v1->f0x6c_32) == 5) {
        v2 = 5;
    } else {
        sub_1448797e0(((struct s_1429329b0_0 *)(v1->f0x8_64)), &local_2c);
        this->f0x9c_32 = local_2c;
        v3 = (uint32_t)sub_143153c80(v1->f0x6c_32);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)this->sub_144c3cf00(a2);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab442a0)));
    return v2;
}

void sub_144c3ced0(void *a1, struct s_140240750_0 *a2)
{
    sub_140240750(a2, a1, 0xfea777ae, 1, 0);
    return;
}

int32_t class_146709d20::sub_144c3cf00(struct class_1463cd830 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf24)(this)   != 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(this->f0x98_8 == 0), 1)) {
            if ((uint8_t)this->sub_144c3cf70(a2) == 0) {
                return 5;
            }
        }
        sub_144c3cd00(this, &local_14);
        v1 = (uint32_t)((uint8_t)sub_142298c60(this->f0x9c_32, local_14) ^ 1) << 1;
    }
    return v1;
}

int8_t class_146709d20::sub_144c3cf70(struct class_1463cd830 *a2)
{
    uint64_t v1, v2;
    uint8_t local_98;
    uint8_t local_94[132];

    ((void (*)(FD_ANYARGS))sub_144c3cfc0)(this, &local_98, a2,   &v1);
    if (local_98 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | this->f0x98_8;
    } else {
        v2 = sub_142298eb0(((struct s_142298eb0_0 *)(local_94)));
        this->f0x98_8 = v2;
    }
    return (uint8_t)v2 & 1;
}

void sub_144c3cfc0(struct class_146709d20 *a1, struct s_144c3cfc0_1 *a2, struct s_140240750_0 *a3)
{
    struct s_144c3cfc0_32 *v1;
    struct s_144c3cfc0_33 *v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v17;
    struct s_144c3cfc0_34 *v5;
    uint128_t v11, v15, v16;
    v256_t v12;
    uint32_t v13, v14, v18, v19, v20;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[27];
    uint8_t local_70[16];
    uint64_t local_60;

    sub_144c3ced0(&local_60, a3);
    v1 = (struct s_144c3cfc0_32 *)local_60;
    if (v1 != NULL) {
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), local_98);
        if (*(uint64_u *)local_98 != 0) {
            v2 = (struct s_144c3cfc0_33 *)v1->f0x8_64;
            if ((int8_t)v2->f0x47_8 < 0) {
                *(uint128_t *)local_98 = *(uint128_u *)&v2->f0x38_64;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), ((void *)(v2->f0x38_64)), v2->f0x40_16);
            }
            sub_144879860(((struct s_140008d40_0 *)(local_70)), ((struct s_140008d40_0 *)(local_98)));
            sub_144fc2180(0, ((void *)(&g_14678d1bb)));
            sub_144fc2180(0, ((void *)(&g_14678d1bb)));
            v3 = *(uint64_u *)local_70;
            *(uint64_u *)&local_98[19] = 0;
            *(uint128_u *)&local_98[3] = 0;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_70[15] < 0 ? (uint64_t)local_70 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3),   &v4);
            local_a0 = v4;
            sub_144c3cd00(a1, &local_9c);
            local_a4 = local_9c;
            sub_144c3cd10(a1, &local_9c);
            v5 = (struct s_144c3cfc0_34 *)a1->f0x8_64;
            local_a8 = local_9c;
            local_ac = (uint32_t)sub_144c3d310(((struct s_144c3d310_0 *)(v5)), 0, v1);
            local_b0 = (uint32_t)sub_144c3d530(((struct s_144c3d530_0 *)(v5)), 0, v1);
            local_b4 = (uint32_t)sub_144c3d310(((struct s_144c3d310_0 *)(v5)), 1, v1);
            local_bc = (uint32_t)sub_144c3d530(((struct s_144c3d530_0 *)(v5)), 1, v1);
            local_b8 = (uint32_t)sub_144c3d310(((struct s_144c3d310_0 *)(v5)), 2, v1);
            local_c4 = (uint32_t)sub_144c3d530(((struct s_144c3d530_0 *)(v5)), 2, v1);
            local_c0 = (uint32_t)sub_144c3d310(((struct s_144c3d310_0 *)(v5)), 3, v1);
            v6 = sub_144c3d530(((struct s_144c3d530_0 *)(v5)), 3, v1);
            v7 = sub_144c3d310(((struct s_144c3d310_0 *)(v5)), 4, v1);
            v8 = sub_144c3d530(((struct s_144c3d530_0 *)(v5)), 4, v1);
            v9 = sub_144c3d310(((struct s_144c3d310_0 *)(v5)), 5, v1);
            v10 = sub_144c3d530(((struct s_144c3d530_0 *)(v5)), 5, v1);
            v11 = insert128(insert128(insert128((uint128_t)local_b8, local_c0, 32, 32), (uint32_t)v7, 64, 32), (uint32_t)v9, 96, 32);
            v12 = concat256_128(insert128(insert128(insert128((uint128_t)(uint32_t)v8, (uint32_t)v10, 32, 32), local_ac, 64, 32), local_b4, 96, 32), insert128(insert128(insert128((uint128_t)local_b0, local_bc, 32, 32), local_c4, 64, 32), (uint32_t)v6, 96, 32));
            if (v5->f0x3a_8 != 0) {
                v13 = 1;
            } else {
                v13 = *(uint8_t *)(v1->f0x8_64 + 106);
            }
            if (v5->f0x39_8 != 0) {
                v14 = 0x10000;
            } else {
                v14 = *(uint8_t *)(v1->f0x8_64 + 105) == 0 ? v13 << 16 : 0x10000;
            }
            v15 = *(uint128_u *)local_98;
            v16 = *(uint128_u *)&local_98[11];
            v17 = v5->f0x38_32;
            v18 = local_a0;
            v19 = local_a4;
            v20 = local_a8;
            a2->f0x0_8 = 1;
            a2->f0x4_32 = v18;
            a2->f0x8_32 = v19;
            a2->f0xc_32 = v20;
            a2->f0x10_8 = 3;
            *(uint128_u *)(((char *)((void *)a2)) + 17) = v15;
            *(uint128_u *)(((char *)((void *)a2)) + 28) = v16;
            *(v256_u *)(((char *)((void *)a2)) + 44) = v_select32x8(v_eq32x8(v12, v256(0, 0, 0, 0)), v256(0x300000003, 0x300000003, 0x300000003, 0x300000003), v12);
            *(uint128_u *)(((char *)((void *)a2)) + 76) = v_select32x4(v_eq32x4(v11, 0), u128(0x300000003, 0x300000003), v11);
            a2->f0x5c_32 = (v13 << 24) | v14 | 0x101;
            *(uint128_u *)(((char *)((void *)a2)) + 96) = 0;
            *(uint128_u *)(((char *)((void *)a2)) + 108) = 0;
            a2->f0x7c_32 = 0xbf800000;
            a2->f0x80_64 = v17 << 56;
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_70, (uint8_t)v18, v20, v19);
            return;
        }
    }
    a2->f0x0_8 = 0;
    a2->f0x4_8 = 0;
    return;
}

int32_t sub_144c3d310(struct s_144c3d310_0 *a1, uint32_t a2, struct s_144c3d310_2 *a3)
{
    struct s_144c3d310_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v37, v38, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51;
    void *v8, *v14, *v20, *v30, *v39, *v45;
    uint128_t v10, v11, v15, v35, v36, v40;

    v1 = (struct s_144c3d310_32 *)a3->f0x8_64;
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a2 * 0x85ebca6b;
        v5 = v2 - 1;
        v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v1->f0x88_64;
        v9 = v7 >> 7;
        v10 = (uint8_t)v7 & 0x7f;
        v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = v9;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v8)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v11));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != a2) goto continue_144c3d39e;
                    if ((v18 | (v13 << 4)) == -1) {
                        v3 = 0;
                        goto break_b15;
                    }
                    for (;;) {
                        v19 = v9 & v5;
                        v20 = ((char *)(v8)) + (uint64_t)v19 * 144;
                        v21 = movemask8x16(v_eq8x16(v11, *(uint128_u *)v20));
                        if (v21 == 0) goto continue_144c3d3f3;
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v23 << 3) + 16) == a2) {
                                v3 = *(uint32_u *)(((char *)(v8)) + (uint64_t)(((v19 << 4) | v23) >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20);
                                goto break_b15;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    continue_144c3d3f3:
                        v9 = v19 + 1;
                    }
                continue_144c3d39e:
                    v25 = (v17 - 1) & v17;
                    v17 = v25;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v3 = 0;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b15:
    v26 = v1->f0x74_32;
    v27 = a1->f0x48_32;
    v28 = a1->f0x50_32;
    if (v28 == 0) {
        if (v27 != 0) {
            return v27;
        }
        return v3 != 0 ? v3 : v26;
    }
    v30 = (void *)a1->f0x58_64;
    v29 = a2 * 0x85ebca6b;
    v31 = v28 - 1;
    v32 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
    v33 = (v32 >> 16) ^ v32;
    v34 = v33 >> 7;
    v35 = (uint8_t)v33 & 0x7f;
    v36 = v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v37 = v34;
    for (;;) {
        v38 = v37 & v31;
        v39 = ((char *)(v30)) + (uint64_t)v38 * 144;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_eq8x16(v40, v36));
        if (v41 != 0) {
            v42 = (uint16_t)v41;
            do {
                v43 = ctz32(v42);
                if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 3) + 16) != a2) goto continue_144c3d493;
                if ((v43 | (v38 << 4)) == -1) {
                    if (v27 != 0) {
                        return v27;
                    }
                    return v3 != 0 ? v3 : v26;
                }
                for (;;) {
                    v44 = v34 & v31;
                    v45 = ((char *)(v30)) + (uint64_t)v44 * 144;
                    v46 = movemask8x16(v_eq8x16(v36, *(uint128_u *)v45));
                    if (v46 == 0) goto continue_144c3d4e6;
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v45)) + ((uint64_t)v48 << 3) + 16) == a2) {
                            v49 = *(uint32_u *)(((char *)(v30)) + (uint64_t)(((v44 << 4) | v48) >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20);
                            if (v49 != 0) {
                                return v49;
                            }
                            if (v27 != 0) {
                                return v27;
                            }
                            return v3 != 0 ? v3 : v26;
                        }
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                continue_144c3d4e6:
                    v34 = v44 + 1;
                }
            continue_144c3d493:
                v51 = (v42 - 1) & v42;
                v42 = v51;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
        v37 = v38 + 1;
    }
    if (v27 != 0) {
        return v27;
    }
    return v3 != 0 ? v3 : v26;
}

int32_t sub_144c3d530(struct s_144c3d530_0 *a1, uint32_t a2, struct s_144c3d530_2 *a3)
{
    struct s_144c3d530_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v37, v38, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51;
    void *v8, *v14, *v20, *v30, *v39, *v45;
    uint128_t v10, v11, v15, v35, v36, v40;

    v1 = (struct s_144c3d530_32 *)a3->f0x8_64;
    v2 = v1->f0x90_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a2 * 0x85ebca6b;
        v5 = v2 - 1;
        v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)v1->f0x98_64;
        v9 = v7 >> 7;
        v10 = (uint8_t)v7 & 0x7f;
        v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = v9;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v8)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v11));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != a2) goto continue_144c3d5be;
                    if ((v18 | (v13 << 4)) == -1) {
                        v3 = 0;
                        goto break_b15;
                    }
                    for (;;) {
                        v19 = v9 & v5;
                        v20 = ((char *)(v8)) + (uint64_t)v19 * 144;
                        v21 = movemask8x16(v_eq8x16(v11, *(uint128_u *)v20));
                        if (v21 == 0) goto continue_144c3d613;
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v23 << 3) + 16) == a2) {
                                v3 = *(uint32_u *)(((char *)(v8)) + (uint64_t)(((v19 << 4) | v23) >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20);
                                goto break_b15;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    continue_144c3d613:
                        v9 = v19 + 1;
                    }
                continue_144c3d5be:
                    v25 = (v17 - 1) & v17;
                    v17 = v25;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v3 = 0;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b15:
    v26 = v1->f0x78_32;
    v27 = a1->f0x4c_32;
    v28 = a1->f0x60_32;
    if (v28 == 0) {
        if (v27 != 0) {
            return v27;
        }
        return v3 != 0 ? v3 : v26;
    }
    v30 = (void *)a1->f0x68_64;
    v29 = a2 * 0x85ebca6b;
    v31 = v28 - 1;
    v32 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
    v33 = (v32 >> 16) ^ v32;
    v34 = v33 >> 7;
    v35 = (uint8_t)v33 & 0x7f;
    v36 = v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v37 = v34;
    for (;;) {
        v38 = v37 & v31;
        v39 = ((char *)(v30)) + (uint64_t)v38 * 144;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_eq8x16(v40, v36));
        if (v41 != 0) {
            v42 = (uint16_t)v41;
            do {
                v43 = ctz32(v42);
                if (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 3) + 16) != a2) goto continue_144c3d6b3;
                if ((v43 | (v38 << 4)) == -1) {
                    if (v27 != 0) {
                        return v27;
                    }
                    return v3 != 0 ? v3 : v26;
                }
                for (;;) {
                    v44 = v34 & v31;
                    v45 = ((char *)(v30)) + (uint64_t)v44 * 144;
                    v46 = movemask8x16(v_eq8x16(v36, *(uint128_u *)v45));
                    if (v46 == 0) goto continue_144c3d706;
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v45)) + ((uint64_t)v48 << 3) + 16) == a2) {
                            v49 = *(uint32_u *)(((char *)(v30)) + (uint64_t)(((v44 << 4) | v48) >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20);
                            if (v49 != 0) {
                                return v49;
                            }
                            if (v27 != 0) {
                                return v27;
                            }
                            return v3 != 0 ? v3 : v26;
                        }
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                continue_144c3d706:
                    v34 = v44 + 1;
                }
            continue_144c3d6b3:
                v51 = (v42 - 1) & v42;
                v42 = v51;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
        v37 = v38 + 1;
    }
    if (v27 != 0) {
        return v27;
    }
    return v3 != 0 ? v3 : v26;
}
