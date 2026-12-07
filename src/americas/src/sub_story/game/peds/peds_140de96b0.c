#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140de9ed0.h"
#include "americas/src/sub_story/game/audio/audio_141fefe30.h"
#include "americas/src/sub_story/game/audio/audio_141fefe70.h"
#include "americas/src/sub_story/game/physics/physics_14300d6a0.h"
#include "americas/src/sub_story/game/peds/peds_14302fd00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

void sub_140de96b0(struct s_140de9a80_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v10, v19, v21, v27;
    void *v2, *v3, *v13, *v23;
    struct s_140de9a80_0 *v4, *v24, *v25, *v26, *v28, *v29;
    int64_t v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v18, v20, v22;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14302fd00(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_140de96b0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_140de96b0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 5) - 1;
        local_80 = v1 >> 6;
        *(uint64_u *)&local_78[48] = v5;
        v6 = v5 >> 1;
        *(ptr_u *)&local_78[40] = (void *)a1 + (v5 << 5);
        *(ptr_u *)&local_78[32] = (void *)a1 + (v6 << 5);
        do {
            v7 = local_80;
            v8 = v7 - 1;
            local_80 = v8;
            *(v256_u *)local_78 = *(v256_u *)((void *)a1 + (v8 << 5));
            if (v7 <= v6) {
                v9 = local_80;
                do {
                    v10 = v9 << 1;
                    v11 = v10 + 2;
                    v8 = v10 + 1;
                    if ((uint8_t)sub_140de9a80((void *)a1 + (v11 << 5), (void *)a1 + (v8 << 5)) == 0) {
                        v8 = v11;
                    }
                    *(v256_u *)((void *)a1 + (v9 << 5)) = *(v256_u *)((void *)a1 + (v8 << 5));
                    v9 = v8;
                } while (v9 < v6);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v8 == v6) {
                v8 = *(uint64_u *)&local_78[48];
                *(v256_u *)*(uint64_u *)&local_78[32] = *(v256_u *)*(uint64_u *)&local_78[40];
            }
            if (v8 >= v7) {
                for (;;) {
                    v12 = (v8 - 1) >> 1;
                    v13 = (void *)a1 + (v12 << 5);
                    if ((uint8_t)sub_140de9a80(v13, local_78) == 0) break;
                    *(v256_u *)((void *)a1 + (v8 << 5)) = *(v256_u *)v13;
                    if (v12 < v7) {
                        v8 = v12;
                        goto continue_b29;
                    }
                    v8 = v12;
                }
            }
        continue_b29:
            *(v256_u *)((void *)a1 + (v8 << 5)) = *(v256_u *)local_78;
        } while (v7 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        do {
            a2 = a2 - 32;
            *(v256_u *)local_78 = *(v256_u *)a2;
            *(v256_u *)a2 = *(v256_u *)a1;
            v14 = (uint64_t)a2 - (uint64_t)a1;
            v15 = (v14 >> 5) - 1;
            v16 = v15 >> 1;
            if (v16 < 1) {
                v17 = 0;
            } else {
                v18 = 0;
                do {
                    v19 = v18 << 1;
                    v20 = v19 + 2;
                    v17 = v19 + 1;
                    if ((uint8_t)sub_140de9a80((void *)a1 + (v20 << 5), (void *)a1 + (v17 << 5)) == 0) {
                        v17 = v20;
                    }
                    *(v256_u *)((void *)a1 + (v18 << 5)) = *(v256_u *)((void *)a1 + (v17 << 5));
                    v18 = v17;
                } while (v18 < v16);
            }
            if (((uint8_t)v14 & 0x20) == 0 && v17 == v16) {
                *(v256_u *)((void *)a1 + (v16 << 5)) = *(v256_u *)((void *)a1 + (v15 << 5));
                v17 = v15;
            }
            if (v17 < 1) goto continue_b46;
            for (;;) {
                v21 = v17 - 1;
                v22 = v21 >> 1;
                v23 = (void *)a1 + (v22 << 5);
                if ((uint8_t)sub_140de9a80(v23, local_78) == 0) break;
                *(v256_u *)((void *)a1 + (v17 << 5)) = *(v256_u *)v23;
                if (v21 <= 1) {
                    v17 = 0;
                    break;
                }
                v17 = v22;
            }
        continue_b46:
            *(v256_u *)((void *)a1 + (v17 << 5)) = *(v256_u *)local_78;
        } while (v14 > 32);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v24 = (void *)a1 + 32;
    if (v24 == a2) {
        return;
    }
    v25 = a1;
    for (;;) {
        *(v256_u *)local_78 = *(v256_u *)v24;
        if ((uint8_t)sub_140de9a80(local_78, a1) != 0) {
            sub_140301860(a1, v24, (void *)v25 + 64);
            v26 = a1;
        } else {
            v27 = sub_140de9a80(local_78, (void *)v24 - 32);
            v28 = v24;
            v26 = v24;
            while ((uint8_t)v27 != 0) {
                v26 = (void *)v28 - 32;
                *(v256_u *)v28 = *(v256_u *)v26;
                v27 = sub_140de9a80(local_78, (void *)v28 - 64);
                v28 = v26;
            }
        }
        v29 = (void *)v24 + 32;
        *(v256_u *)v26 = *(v256_u *)local_78;
        if (v29 == a2) {
            return;
        }
        v25 = v24;
        v24 = v29;
    }
}

int8_t sub_140de9a80(struct s_140de9a80_0 *a1, struct s_140de9a80_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    struct s_140de9b50_0 *v2;
    struct s_140de9b50_0 *v3;
    uint8_t local_b8[144];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = (struct s_140de9b50_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = (struct s_140de9b50_0 *)a2->f0x0_64;
        if (v3 != NULL) {
            v4 = sub_140de9b50(v2, a1->f0x18_64, a1->f0x10_64, 0);
            v5 = sub_140de9b50(v3, a2->f0x18_64, a2->f0x10_64, 0);
            if ((uint32_t)v4 != (uint32_t)v5 && (int32_t)((uint32_t)v5 & (uint32_t)v4) >= 0) {
                return ((int32_t)v4 < (int32_t)v5) & ((int32_t)v4 > -1);
            }
        }
    }
    v6 = v1 + 48;
    v7 = v1 + 96;
    *(v256_t *)v7 = *(v256_u *)a1;
    sub_140de9d70(v6, v7);
    v8 = v1 + 32;
    v9 = v1 + 64;
    *(v256_t *)v9 = *(v256_u *)a2;
    sub_140de9d70(v8, v9);
    return (v_fcmp_uge32x4(*(uint128_t *)v6, *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_140de9b50(struct s_140de9b50_0 *a1, struct s_140de9b90_2 *a2, struct s_144fa4cb0_1 *a3, uint8_t a4)
{
    int32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x50_32;
        if (v1 > -1) {
            return (uint64_t)(uint32_t)v1;
        }
        v2 = sub_140de9b90(*(uint64_u *)&g_14ab7f988, a1->f0x0_32, a2, a3, a4);
        if ((int32_t)v2 >= 0) {
            return v2;
        }
    }
    return 0xffffffff;
}

int32_t sub_140de9b90(struct s_140de9b90_0 *a1, uint32_t a2, struct s_140de9b90_2 *a3, struct s_144fa4cb0_1 *a4, uint8_t a5)
{
    uint8_t v1, v26;
    uint16_t v2, v11, v18;
    uint32_t v3, v9, v10, v17, v20, v25;
    struct s_140de9b90_32 *v4, *v6, *v19, *v22;
    uint64_t v5, v7, v13, v15, v21, v23;
    void *v8, *v16, *v24;
    struct s_140de9b90_33 *v12, *v14;
    struct s_141fefe70_1 *v27;
    struct s_141fefe70_0 *v28;
    struct s_140de9b90_34 *v29;
    int32_t v30;

    v1 = a5;
    v2 = a1->f0x100_16;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = (struct s_140de9b90_32 *)a1->f0xf8_64;
        v5 = v2;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + (v7 << 3);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_140de9b90_32 *)(v9 < a2 ? (uint64_t)v8 + 8 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v4 + ((uint64_t)v2 << 3) || v6->f0x0_32 != a2) {
            v3 = 0xffffffff;
        } else {
            v3 = v6->f0x4_32;
        }
    }
    if (a3 == NULL) {
        return v3;
    }
    if (a3->f0x30_8 != 3) {
        return v3;
    }
    v10 = v3;
    if ((uint8_t)sub_14300d6a0(a2) == 0) {
        v3 = v10;
    } else {
        v11 = a1->f0x118_16;
        if (v11 == 0) {
            return v10;
        }
        v12 = (struct s_140de9b90_33 *)a1->f0x110_64;
        v13 = v11;
        v14 = v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)v14 + (v15 << 3);
            v17 = *(uint32_u *)v16;
            v13 = v17 >= a2 ? v15 : ~v15 + v13;
            v14 = (struct s_140de9b90_33 *)(v17 < a2 ? (uint64_t)v16 + 8 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        if ((uint64_t)v14 == (uint64_t)v12 + ((uint64_t)v11 << 3) || v14->f0x0_32 != a2) {
            return v10;
        }
        v18 = a1->f0x100_16;
        if (v18 == 0) {
            return v10;
        }
        v19 = (struct s_140de9b90_32 *)a1->f0xf8_64;
        v20 = v14->f0x4_32;
        v21 = v18;
        v22 = v19;
        do {
            v23 = v21 >> 1;
            v24 = (void *)v22 + (v23 << 3);
            v25 = *(uint32_u *)v24;
            v21 = v25 >= v20 ? v23 : ~v23 + v21;
            v22 = (struct s_140de9b90_32 *)(v25 < v20 ? (uint64_t)v24 + 8 : (uint64_t)v22);
        } while ((int64_t)v21 > 0);
        if ((uint64_t)v22 == (uint64_t)v19 + ((uint64_t)v18 << 3) || v22->f0x0_32 != v20) {
            return v10;
        }
        if ((uint8_t)sub_141fefe30(a3) == 0) {
            if (v1 != 0) {
                v26 = 1;
            } else {
                v27 = (struct s_141fefe70_1 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a4, 0);
                if (a4 == NULL) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_141fefe70_0 *)sub_14546d520(a4);
                }
                v26 = (uint8_t)sub_141fefe70(v28, v27);
            }
            v29 = (struct s_140de9b90_34 *)sub_144eda820(a3->f0x9c_32);
            if (v29 == NULL || (v29->f0x10_8 & 0x40) == 0) {
                if (v26 == 0) {
                    return v10;
                }
            } else if (v26 != 0) {
                return v10;
            }
            v3 = v22->f0x4_32;
        } else {
            v30 = v22->f0x4_32;
            v3 = (int32_t)v3 > v30 ? v3 : (uint32_t)v30;
        }
    }
    return v3;
}

void sub_140de9d70(void *a1, void *a2)
{
    v256_t v1, v3;
    uint128_t v2, v5, v6, v7, v8;
    uint64_t v4;
    struct s_140de9d70_32 *v9;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint8_t local_98[48];
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = *(v256_t *)a2;
    if (ne1_256(and256(v_eq64x4(v1, v256(0, 0, 0, 0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0))) {
        v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        local_68 = *(uint128_t *)(extract64_256(v1, 128) + 112);
        *(v256_u *)&local_98[16] = v1;
        sub_144dc3790(&local_68, local_98);
        v3 = *(v256_u *)&local_98[16];
        local_a8 = 0;
        sub_140de9ed0(extract64_256(v1, 192), extract64_256(v3, 64), trunc64_256(v3), &local_a8, local_58, local_ac);
        v4 = *(uint8_t *)(extract64_256(v1, 192) + 48) == 3 ? extract64_256(v1, 192) : 0;
        if ((*(uint8_t *)(trunc64_256(v3) + 177) & 4) == 0) {
            v5 = 0;
            v6 = v_fsub32x4(*(uint128_t *)local_98, local_a8);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v5);
            *(uint128_t *)a1 = v2;
            return;
        }
        if (v4 != 0) {
            if ((uint8_t)sub_140dcf180(*(uint32_u *)(v4 + 156)) != 0) {
                v5 = u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a);
                v6 = v_fsub32x4(*(uint128_t *)local_98, local_a8);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v5);
                *(uint128_t *)a1 = v2;
                return;
            }
        }
        v9 = (struct s_140de9d70_32 *)sub_140b07760(extract64_256(v1, 128));
        if (v9 == NULL || (v9->f0x7f3_8 & 4) == 0) {
            v5 = 0;
        } else {
            v5 = u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a);
        }
        v6 = v_fsub32x4(*(uint128_t *)local_98, local_a8);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v5);
    }
    *(uint128_t *)a1 = v2;
    return;
}
