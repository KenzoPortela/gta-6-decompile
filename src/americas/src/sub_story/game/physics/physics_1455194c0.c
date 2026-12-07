#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455194c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141440840.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455194c0(struct s_1455194c0_0 *a1, void *a2)
{
    uint32_t v1, v7, v11, v13, v18, v19, v24, v35, v37, v39, v41, v46, v48, v49, v50, v51, v54, v55, v57,
        v58, v59, v60;
    uint64_t v2, v5, v6, v10, v12, v16, v34, v40, v42, v43, v45, v53;
    void *v3, *v4, *v17, *v33, *v36, *v38, *v44, *v47, *v52, *v56, *v61;
    uint128_t v8, v9, v14, v15, v20, v21, v22, v23, v30, v31;
    v256_t v25, v26, v27, v28, v29;
    struct s_1455194c0_34 *v32;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[128];

    v1 = a1->f0x4_32;
    *(uint8_t *)&local_1a8[48] = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a2 + 560;
        v4 = a2 + 1376;
        *(uint64_u *)&local_1a8[56] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = v5 << 2;
            v7 = *(uint32_u *)((void *)a1 + v6 + 8);
            v8 = *(uint128_t *)(v3 + ((uint64_t)(v7 & 0x1fffe) << 3));
            v9 = *(uint128_t *)(v4 + (v7 >> 17 << 4));
            if (*(uint8_t *)&local_1a8[48] == 0) {
                sub_1455db994();
                *(uint8_t *)&local_1a8[48] = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v10 = (uint64_t)local_f8 + v6;
            if (*(uint64_u *)*(uint64_u *)&local_1a8[56] == 0) {
                *(uint32_u *)v10 = 0;
            }
            v11 = a1->f0x4_32;
            if (v11 == 0) {
                v2 = 0;
            } else {
                v12 = 0;
                do {
                    if (v5 == v12) goto continue_b12;
                    v13 = *(uint32_u *)((void *)a1 + (v12 << 2) + 8);
                    if ((uint16_t)(v7 >> 1) == (uint16_t)(v13 >> 1)) goto continue_b12;
                    v14 = *(uint128_t *)(v3 + ((uint32_t)(uint16_t)(v13 >> 1) << 4));
                    v15 = *(uint128_t *)(v4 + (v13 >> 17 << 4));
                    local_158 = v9;
                    local_168 = v8;
                    local_138 = v15;
                    local_148 = v14;
                    if ((uint8_t)sub_1452231b0(&local_128, local_118, &local_168, &local_158, &local_148, &local_138) == 0) goto continue_b12;
                    if ((v_fcmp_uge32x4(local_128, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v16 = v10 + ((uint64_t)((uint32_t)v12 >> 5) << 2);
                        *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
                    }
                continue_b12:
                    v12 = v12 + 1;
                } while (v12 < v11);
                v2 = v11;
            }
            v5 = v5 + 1;
        } while (v5 < (uint32_t)v2);
    }
    if (*(uint8_t *)&local_1a8[48] == 0) {
        sub_1455db994();
        v2 = a1->f0x4_32;
    }
    v17 = (void *)*(uint64_t __seg_gs *)0x58;
    if ((uint32_t)v2 == 0) {
        v18 = 0;
    } else {
        v19 = v2 - 1;
        v20 = 0;
        v21 = 0;
        v22 = u128(0x300000002, 0x100000000);
        v23 = u128(0x700000006, 0x500000004);
        v24 = (uint32_t)(v2 + 7) & 0xfffffff8;
        do {
            v25 = concat256_128(v23, v22);
            v26 = v_add32x8(v25, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v27 = concat256_128(v21, v20);
            v28 = or256(v_shlv32x8(v256(0x100000001, 0x100000001, 0x100000001, 0x100000001), and256(v25, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f))), v27);
            v20 = trunc128_256(v28);
            v21 = extract128_256(v28, 128);
            v22 = trunc128_256(v26);
            v23 = extract128_256(v26, 128);
            v24 = v24 - 8;
        } while (v24 != 0);
        v29 = v_select32x8(v_eq32x8(v25, v_umin32x8(v25, v_shuffle32x8(zext256_32(v19), zext256_32(v19), 0, 0, 0, 0, 0, 0, 0, 0))), v28, v27);
        v30 = trunc128_256(v29) | extract128_256(v29, 128);
        v31 = v30 | v_shuffle32x4(v30, v30, 2, 3, 6, 7);
        v18 = v31 | v_shuffle32x4(v31, v31, 1, 1, 5, 5);
    }
    v32 = *(ptr_u *)v17;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = a1->f0x4_32;
        v18 = v18;
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    v33 = (void *)v32 + 5192;
    v34 = 0;
    v35 = v18;
    v36 = (void *)a1 + 288;
    do {
        if (!((v35 >> ((uint32_t)v34 & 0x1f)) & 1)) goto continue_b62;
        v37 = a1->f0x11c_32;
        a1->f0x11c_32 = v37 + 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = v18;
        }
        v38 = v36 + ((uint64_t)v37 << 2);
        if (*(uint64_u *)v33 == 0) {
            *(uint32_u *)v38 = 0;
        }
        v39 = *(uint32_u *)((void *)a1 + (v34 << 2) + 8);
        if (v34 == 0) {
            v40 = 0;
        } else {
            v40 = 0;
            for (;;) {
                if ((uint16_t)(*(uint32_u *)((void *)a1 + (v40 << 2) + 8) >> 1) == (uint16_t)(v39 >> 1)) break;
                v40 = v40 + 1;
                if (v34 == v40) {
                    v40 = (uint32_t)v34;
                    break;
                }
            }
        }
        v41 = a1->f0x4_32;
        if ((uint32_t)v40 < v41) {
            v42 = (uint32_t)v40;
            do {
                if ((uint16_t)(*(uint32_u *)((void *)a1 + (v42 << 2) + 8) >> 1) != (uint16_t)(v39 >> 1)) break;
                v35 = v35 & ~((uint32_t)1 << ((uint32_t)v42 & 0x1f));
                v43 = v42 + 1;
                v44 = v38 + (v42 >> 5 << 2);
                *(uint32_u *)v44 = *(uint32_u *)v44 | ((uint32_t)1 << ((uint8_t)v42 & 0x1f));
                v42 = v43;
            } while (v41 != v42);
        }
        if (v35 == 0) {
            v2 = v41;
            v35 = 0;
        } else if (v41 == 0) {
            v2 = 0;
        } else {
            v45 = 0;
            v2 = v41;
            do {
                if (!((v35 >> ((uint32_t)v45 & 0x1f)) & 1)) goto continue_b38;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(ptr_u *)&local_1a8[48] = v36;
                    sub_1455db994();
                    v2 = a1->f0x4_32;
                    v18 = v18;
                    v36 = *(ptr_u *)&local_1a8[48];
                }
                if ((uint32_t)v2 == 0) {
                    v46 = (uint32_t)1 << ((uint8_t)v45 & 0x1f);
                    v47 = v38 + (v45 >> 5 << 2);
                    *(uint32_u *)v47 = *(uint32_u *)v47 | v46;
                    v35 = ~v46 & v35;
                } else {
                    v48 = *(uint32_u *)(local_1a8 + (v45 << 2) + 176);
                    v49 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v38 + ((uint64_t)(v49 >> 5) << 2)) >> (v49 & 0x1f)) & 1) {
                            if ((((uint32_t)1 << ((uint8_t)v49 & 0x1f)) & v48) != 0) break;
                        }
                        v50 = v49 + 1;
                        if ((uint32_t)v2 == v50) {
                            v51 = (uint32_t)1 << ((uint8_t)v45 & 0x1f);
                            v52 = v38 + (v45 >> 5 << 2);
                            *(uint32_u *)v52 = *(uint32_u *)v52 | v51;
                            v35 = ~v51 & v35;
                            break;
                        }
                        v49 = v50;
                    }
                }
            continue_b38:
                v45 = v45 + 1;
            } while (v45 < (uint32_t)v2);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = a1->f0x4_32;
            v18 = v18;
        }
        if ((uint32_t)v2 == 0) {
            v2 = 0;
        } else {
            v53 = 0;
            v54 = ~(*(uint32_u *)v38 | v35) & v18;
            do {
                if (!((v54 >> ((uint32_t)v53 & 0x1f)) & 1)) goto continue_b52;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(uint32_u *)&local_1a8[56] = v18;
                    *(ptr_u *)&local_1a8[48] = v36;
                    sub_1455db994();
                    v2 = a1->f0x4_32;
                    v18 = *(uint32_u *)&local_1a8[56];
                    v36 = *(ptr_u *)&local_1a8[48];
                }
                if ((uint32_t)v2 == 0) {
                    v55 = (uint32_t)1 << ((uint8_t)v53 & 0x1f);
                    v56 = v38 + (v53 >> 5 << 2);
                    *(uint32_u *)v56 = *(uint32_u *)v56 | v55;
                    v54 = ~v55 & v54;
                } else {
                    v57 = *(uint32_u *)(local_1a8 + (v53 << 2) + 176);
                    v58 = 0;
                    for (;;) {
                        if ((*(uint32_u *)(v38 + ((uint64_t)(v58 >> 5) << 2)) >> (v58 & 0x1f)) & 1) {
                            if ((((uint32_t)1 << ((uint8_t)v58 & 0x1f)) & v57) != 0) break;
                        }
                        v59 = v58 + 1;
                        if ((uint32_t)v2 == v59) {
                            v60 = (uint32_t)1 << ((uint8_t)v53 & 0x1f);
                            v61 = v38 + (v53 >> 5 << 2);
                            *(uint32_u *)v61 = *(uint32_u *)v61 | v60;
                            v54 = ~v60 & v54;
                            break;
                        }
                        v58 = v59;
                    }
                }
            continue_b52:
                v53 = v53 + 1;
            } while (v53 < (uint32_t)v2);
        }
        if (v35 == 0) break;
    continue_b62:
        v34 = v34 + 1;
    } while (v34 < (uint32_t)v2);
    return;
}
