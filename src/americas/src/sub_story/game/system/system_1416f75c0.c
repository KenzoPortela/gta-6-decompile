#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f75c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3bd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1416f75c0(uint32_t a1, struct s_1416f75c0_1 *a2, struct s_1416f75c0_2 *a3, struct s_140fae400_2 *a4)
{
    struct s_1416f79d0_1 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v24, v30, v32, v37;
    struct s_1416f75c0_35 *v3;
    void *v9, *v13, *v22, *v23, *v25, *v29, *v36;
    uint128_t v10, v14;
    struct s_1416f75c0_36 *v21;
    struct s_1416f75c0_37 *v26;
    struct s_1416f75c0_38 *v27;
    uint16_t v28;
    uint64_t v31, v34, v35;
    struct s_1416f75c0_39 *v33;
    v256_t v38;
    uint8_t v39;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint8_t local_e8[56];
    uint128_t local_a8;
    uint8_t local_98[56];

    v1 = (struct s_1416f79d0_1 *)sub_140fae400(*(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104), a2, a4);
    v2 = a2->f0x20_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v2 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)a2->f0x28_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1416f7682;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v3 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_1416f7682:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b10:
    local_11c = 0;
    v20 = a3->f0xc_32;
    if (v20 == 0) {
        return 1;
    }
    v21 = (struct s_1416f75c0_36 *)a3->f0x10_64;
    v22 = (void *)v21 + (uint64_t)v20 * 24;
    do {
        sub_1416f79d0(local_118, v1, v21, &local_11c);
        v23 = *(ptr_u *)&local_118[8];
        v24 = *(uint32_u *)&local_118[4];
        if (v24 != 0) {
            v25 = (void *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_118[16] = v22;
            *(ptr_u *)&local_118[24] = v1;
            *(ptr_u *)&local_118[32] = v23 + ((uint64_t)v24 << 3);
            v26 = *(ptr_u *)v25;
            *(ptr_u *)&local_118[40] = v3;
            do {
                v27 = *(ptr_u *)v23;
                v28 = v3->f0x10_16;
                if (v28 == 0) {
                    v29 = NULL;
                } else {
                    v30 = v27->f0xd8_32;
                    v29 = (void *)v3->f0x8_64;
                    v31 = (uint64_t)v28 * 240;
                    while (v30 != *(uint32_u *)(v29 + 216)) {
                        if (v31 == 240) {
                            v29 = NULL;
                            break;
                        }
                        v29 = v29 + 240;
                        v31 = v31 - 240;
                    }
                }
                v32 = v21->f0xc_32;
                if (v32 == 0) goto continue_b32;
                v33 = (struct s_1416f75c0_39 *)v21->f0x10_64;
                v34 = ((uint64_t)v32 << 4) + ((uint64_t)v32 << 6);
                do {
                    if (!((a1 >> (v33->f0x4_32 & 0x1f)) & 1)) goto continue_b31;
                    *(uint64_u *)&local_e8[32] = 0;
                    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v35 = v26->f0x1448_64;
                    if (v35 == 0) {
                        *(uint64_u *)&local_e8[40] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v35 = v26->f0x1448_64;
                    }
                    if (v35 == 0) {
                        *(uint64_u *)&local_e8[48] = 0;
                    }
                    v36 = *(ptr_u *)&g_146c3c4f8;
                    v37 = v33->f0x0_32;
                    local_a8 = 0;
                    if ((uint8_t)sub_140faebe0(&local_a8, v37, v29, v27, local_e8, v29 == NULL ? (uint64_t)v29 : (uint64_t)v36, v36) == 0) goto continue_b31;
                    v38 = *(v256_u *)local_e8;
                    *(uint64_u *)&local_98[32] = *(uint64_u *)&local_e8[32];
                    *(v256_u *)local_98 = v38;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v39 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_98[40] = *(uint64_u *)&local_e8[40];
                        if (v39 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint64_u *)&local_98[40] = *(uint64_u *)&local_e8[40];
                    }
                    *(uint64_u *)&local_98[48] = *(uint64_u *)&local_e8[48];
                    sub_140fae0d0(local_98, v33, __noarg);
                continue_b31:
                    v33 = (void *)v33 + 80;
                    v34 = v34 - 80;
                } while (v34 != 0);
            continue_b32:
                v3 = *(ptr_u *)&local_118[40];
                v23 = v23 + 8;
            } while ((uint64_t)v23 != *(uint64_u *)&local_118[32]);
            v23 = *(ptr_u *)&local_118[8];
            v22 = *(ptr_u *)&local_118[16];
            v1 = *(ptr_u *)&local_118[24];
        }
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        v21 = (void *)v21 + 24;
    } while (v21 != v22);
    return 1;
}

void sub_1416f79d0(struct s_1416f79d0_0 *a1, struct s_1416f79d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v7, v8, v9;
    uint8_t v3;
    void *v5, *v10;

    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)a3;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = 0;
    } else if (((uint8_t)v1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 2;
    } else {
        if (((uint8_t)v1 & 8) == 0) {
            v3 = v1;
            goto L_b8;
        }
        v2 = 3;
    }
    sub_1416f7b60(a2, a1, v2);
    if (a1->f0x4_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)a3;
L_b8:
    if ((v3 & 8) == 0) {
        sub_143d3bd00(a2, a1, a3, a4); return;
    }
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x8_64;
    if (a2->f0x10_16 == 0) {
        v6 = 0;
    } else {
        v7 = a2->f0x8_64;
        v6 = 0;
        v8 = v7;
        do {
            v9 = v6;
            if (v6 == (uint32_t)v4) {
                v4 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v10 = (void *)sub_144d9c140(8, v4 << 3);
                if (v6 != 0) {
                    if (v6 == 1) {
                        *(uint64_u *)v10 = *(uint64_u *)v5;
                        sub_144d9c130(v5);
                        v5 = v10;
                        goto continue_b18;
                    }
                    memcpy(v10, v5, v9 << 3);
                }
                if (v5 == NULL) {
                    v5 = v10;
                    goto continue_b18;
                }
                sub_144d9c130(v5);
                v5 = v10;
            }
        continue_b18:
            *(uint64_u *)(v5 + (v9 << 3)) = v7;
            v6 = v6 + 1;
            v8 = v8 + 240;
            v7 = v7 + 240;
        } while (v8 != (uint64_t)a2->f0x10_16 * 240 + a2->f0x8_64);
    }
    a1->f0x4_32 = v6;
    a1->f0x0_32 = v4;
    a1->f0x8_64 = (uint64_t)v5;
    return;
}

void sub_1416f7b60(struct s_1416f7b60_0 *a1, struct s_1416f7b60_1 *a2, uint8_t a3)
{
    uint16_t v1, v6;
    void *v2, *v4, *v5, *v9, *v12;
    uint32_t v3, v7, v10, v11;
    uint64_t v8, v13;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint32_t)1 << (a3 & 0x1f);
    v4 = v2;
    v5 = v2;
    v6 = v1;
    do {
        if ((*(uint32_u *)(v2 + 216) & v3) == 0) goto continue_b4;
        v7 = a2->f0x4_32;
        if (v7 != a2->f0x0_32) {
            v8 = v7;
            v9 = (void *)a2->f0x8_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a2->f0x4_32;
            if (v11 != 0) {
                v12 = (void *)a2->f0x8_64;
                if (v11 != 1) {
                    memcpy(v9, v12, (uint64_t)v11 << 3);
                } else {
                    *(uint64_u *)v9 = *(uint64_u *)v12;
                }
            }
            v13 = a2->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a2->f0x8_64 = (uint64_t)v9;
            a2->f0x0_32 = v10;
            v8 = a2->f0x4_32;
        }
        a2->f0x4_32 = v8 + 1;
        *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v5;
        v6 = a1->f0x10_16;
        v4 = (void *)a1->f0x8_64;
    continue_b4:
        v2 = v2 + 240;
        v5 = v5 + 240;
    } while ((uint64_t)v2 != (uint64_t)v6 * 240 + (uint64_t)v4);
    return;
}
