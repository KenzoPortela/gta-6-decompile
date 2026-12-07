#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055e50.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/stats/stats_1404e2000.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d33d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e351b0.h"
#include "americas/src/sub_story/game/system/system_144e37d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fab0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e555e0.h"
#include "americas/src/sub_story/game/peds/peds_144e96c00.h"
#include "americas/src/sub_story/game/audio/audio_144eace20.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/task/ai_144f9f9c0.h"
#include "americas/src/sub_story/game/network/network_14502b320.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/peds/peds_145177640.h"
#include "americas/src/sub_story/game/peds/peds_1451a5810.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b3b70.h"
#include "americas/src/sub_story/game/peds/peds_14544e7c0.h"
#include "americas/src/sub_story/game/peds/peds_14557e540.h"
#include "americas/src/sub_story/game/peds/peds_14557f9d0.h"
#include "americas/src/sub_story/game/peds/peds_1455b20a0.h"
#include "americas/src/sub_story/game/peds/peds_1455b21b0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc890.h"
#include "americas/src/sub_story/game/peds/peds_1455bcd60.h"
#include "americas/src/sub_story/game/peds/peds_1455c3030.h"
#include "americas/src/sub_story/game/peds/peds_1455c30e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1427a5830(uint32_t a1, struct s_1427a5830_1 *a2, struct s_1427a5830_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v10, v12, v13;
    struct s_1427a5830_33 *v2;
    uint32_t v3, v11, v18, v20, v22, v23, v24, v25, v26, v27, v29;
    uint64_t v4, v7, v14, v15, v16, v17, v19, v21, v28;
    int32_t v5, v6, v8;
    bool v9;
    uint8_t local_b8[48];
    uint8_t local_88[56];

    v1 = a1;
    v2 = (struct s_1427a5830_33 *)VCALL(a3, 38)(a3);
    if (a1 != 1) {
        return;
    }
    if ((v2->f0x54_8 & 1) != 0) {
        return;
    }
    if (v2->f0x384_32 == 0 && v2->f0x388_32 == 0) {
        return;
    }
    if (v2->f0x394_32 != 0 || v2->f0x398_32 != 0) {
        v3 = a2->f0x0_32;
        if (v3 != 35 && v3 != 83) {
            v1 = 1;
            if (v3 - 65 > 17) goto L_b17;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752;
        v5 = *(uint32_u *)v4;
        if (v5 < 1) {
            v1 = (uint8_t)sub_144e555e0();
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v6 = *(uint32_u *)v4;
            }
            if (v6 < 6) {
                v1 = 1;
            } else {
                v1 = (uint8_t)sub_144e555e0();
            }
        }
    } else {
        v1 = 0;
    }
L_b17:
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[32] = 255;
    *(uint32_u *)&local_88[34] = 0x1ff01ff;
    *(uint8_t *)&local_88[38] = 0;
    *(uint128_u *)&local_88[40] = 0;
    v7 = sub_14502b320(a2, ((struct s_140176260_1 *)(local_88)));
    if (a2->f0x0_32 == 60) {
        a3 = (struct s_1427a5830_2 *)a3->f0x8c0_64;
        if ((uint8_t)sub_1432ad560(((uint64_t)(a3))) != 0) {
            sub_1432ad650(((uint64_t)(a3)), 1);
        }
    }
    if ((v1 | (uint8_t)v7) != 1) {
        return;
    }
    *(uint64_u *)&local_b8[40] = 0;
    v8 = v2->f0x1c_32;
    v9 = v8 < 1;
    if (v9) {
        if ((uint8_t)v7 == 0) {
            return;
        }
        v10 = 1;
        v11 = 0;
        sub_1455bcd60(((struct s_1455bcd60_0 *)(local_88)));
    } else {
        v12 = a7;
        v13 = a6;
        v14 = 0;
        v15 = 75;
        v16 = 10;
        do {
            v17 = (uint64_t)((uint32_t)v14 >> 5) << 2;
            v18 = *(uint32_u *)(((char *)((void *)v2)) + v17 + 900);
            if (!((v18 >> ((uint32_t)v14 & 0x1f)) & 1)) {
                v19 = v18;
                goto continue_b30;
            }
            v19 = v2->f0x48_64;
            if ((*(uint8_t *)(v19 + v15) & 1) == 0) goto continue_b30;
            if (v13 != 0) {
                v19 = v2->f0x10_64;
                if ((*(uint8_t *)(v19 + v16) & 1) != 0) goto continue_b30;
            }
            if (v12 != 0) {
                v19 = v2->f0x10_64;
                if ((*(uint8_t *)(v19 + v16) & 4) == 0) goto continue_b30;
            }
            v20 = (uint32_t)1 << ((uint8_t)v14 & 0x1f);
            v21 = (uint64_t)local_b8 + v17 + 40;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v20;
            v19 = v20;
        continue_b30:
            v14 = v14 + 1;
            v16 = v16 + 16;
            v15 = v15 + 96;
        } while ((uint32_t)v8 != v14);
        v22 = *(uint32_u *)&local_b8[40];
        v23 = *(uint32_u *)&local_b8[44];
        v24 = (v16 & 0xffffffffffffff00) | (uint8_t)(v22 == 0);
        if ((v22 | v23) == 0) {
            v10 = 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792))), a4, ((void *)(a5)));
            v10 = v24;
        }
        if ((uint8_t)v7 == 0) {
            v11 = v23;
        } else if ((v10 & (v23 == 0)) != 0) {
            v10 = 1;
            v11 = 0;
            sub_1455bcd60(((struct s_1455bcd60_0 *)(local_88)));
        } else {
            v25 = 0;
            do {
                if ((*(uint32_u *)(local_b8 + ((uint64_t)(v25 >> 5) << 2) + 40) >> (v25 & 0x1f)) & 1) {
                    sub_1451a5810(((struct s_1402e6750_0 *)(local_88)), v25, ((void *)(v2->f0xe0_64)));
                }
                v26 = v25 + 1;
                v25 = v26;
            } while ((uint32_t)v8 != v25);
            v11 = v23;
            sub_1455bcd60(((struct s_1455bcd60_0 *)(local_88)));
        }
    }
    if (v1 == 0 || (v10 != 0 && v11 == 0) || v9) {
        return;
    }
    v27 = 0;
    do {
        v28 = (uint64_t)(v27 >> 5) << 2;
        if ((*(uint32_u *)(local_b8 + v28 + 40) >> (v27 & 0x1f)) & 1 && (*(uint32_u *)(((char *)((void *)v2)) + v28 + 916) & ((uint32_t)1 << ((uint8_t)v27 & 0x1f))) != 0) {
            sub_14544e7c0(v27, a2, ((void *)(v2->f0xe0_64)));
        }
        v29 = v27 + 1;
        v27 = v29;
    } while ((uint32_t)v8 != v27);
    return;
}

void sub_1427a5b30(uint32_t a1, struct class_14646e7e0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint64_t a15)
{
    struct s_1427a5b30_33 *v1;
    uint64_t v2, v4, v5, v6, v12, v17, v23, v29, v35, v38, v40, v41, v44, v45, v46, v51, v52, v53, v54;
    uint8_t v3, v18, v20, v27, v30, v32, v39, v49;
    void *v7, *v9, *v10, *v13, *v55, *v59;
    uint32_t v8, v16, v21, v25, v26, v28, v33, v42, v43, v48, v50, v56, v57;
    struct s_1427a5b30_34 *v11;
    struct s_1427a5b30_36 *v14;
    struct s_1427a5b30_37 *v15;
    struct s_1427a5b30_39 *v19;
    struct class_14646e7e0 *v22;
    uint128_t v24;
    int32_t v31, v58;
    struct s_144e3e410_1 *v34;
    struct class_14646e7e0 *v36;
    struct s_1455c30e0_0 *v37;
    struct s_1427a5b30_42 *v47;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_10a;
    uint8_t local_109[5];
    uint8_t local_101[45];
    uint8_t local_d4[20];
    uint8_t local_c0[24];
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = (struct s_1427a5b30_33 *)a8;
    v2 = a1;
    v3 = a10;
    v4 = v2 << 4;
    v5 = v2 * 96;
    v6 = v1->f0x10_64 + v4;
    v7 = (void *)(v1->f0x48_64 + v5);
    v8 = ((uint32_t)*(uint8_t *)(v6 + 11) >> 1) & 7;
    if (v8 != 0 && !((v8 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        return;
    }
    v9 = ((char *)(v7)) + 75;
    if (__builtin_expect(!!((*(uint8_t *)v9 & 1) == 0), 0)) {
        return;
    }
    if (a11 != 0 && (*(uint8_t *)(v6 + 10) & 1) != 0) {
        return;
    }
    if (((v1->f0x54_8 & 8) == 0 && (*(uint8_t *)(v6 + 10) & 2) != 0) || (a12 != 0 && (*(uint8_t *)(v6 + 10) & 4) == 0)) {
        return;
    }
    v10 = ((char *)((void *)v1)) + ((uint64_t)(a1 >> 5) << 2);
    if ((*(uint32_u *)(((char *)(v10)) + 908) >> (a1 & 0x1f)) & 1) {
        return;
    }
    *(uint32_u *)&local_109[1] = a1;
    *(uint64_u *)&local_d4[12] = a4;
    *(ptr_u *)&local_101[25] = a2;
    *(ptr_u *)&local_101[1] = a3;
    sub_1402a8970(((struct s_1402a8970_0 *)(v7)), v3, &local_a0, &local_a8, ((uint64_t)(local_109)), ((uint64_t)(local_101)));
    v11 = (struct s_1427a5b30_34 *)local_a0;
    if (v11 == NULL) {
        return;
    }
    v12 = local_a8;
    if (v12 == 0) {
        v12 = v11->f0x10_64;
    }
    *(uint64_u *)&local_101[9] = v12;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)&local_101[1];
    } else {
        v13 = *(ptr_u *)&local_101[1];
    }
    v14 = ((struct s_1427a5b30_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_c0[16] = v11;
    v15 = (struct s_1427a5b30_37 *)v14->f0x10e8_64;
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        v16 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = (struct s_1427a5b30_37 *)v14->f0x10e8_64;
            v13 = *(ptr_u *)&local_101[1];
        }
        v16 = v15->f0x1c_32;
    }
    v17 = sub_1427a6230(((struct s_1427a6230_0 *)(*(uint64_u *)(v1->f0x48_64 + v5 + 80))), *(uint32_u *)v13, v3);
    v18 = ((a13 | a11) ^ 1) & (v17 != 0);
    v19 = ((struct s_1400535c0_34 *)(*(ptr_u *)&local_c0[16]));
    if (v16 == 65 && v18 == 0) {
        return;
    }
    v20 = *(uint8_t *)local_109;
    if (v20 > 3 || *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)v20 << 3) + 80) == 0) {
        return;
    }
    v21 = *(uint32_u *)(((char *)((void *)v19)) + ((uint64_t)v20 << 2) + 128) & a9;
    if (v21 < 256) {
        return;
    }
    if ((uint8_t)v21 == 0) {
        return;
    }
    if (a14 != 0) {
        if ((*(uint8_t *)(v1->f0x10_64 + v4 + 10) & 0x40) == 0) {
            return;
        }
    }
    *(uint64_u *)&local_101[17] = v20;
    *(uint64_u *)&local_d4[4] = v17;
    if ((uint8_t)sub_144f5de40() == 0) {
        if ((uint8_t)sub_144e555a0() == 0) goto L_b32;
    }
    v22 = ((struct class_14646e7e0 *)(*(ptr_u *)&local_101[25]));
    v23 = *(uint32_u *)&local_109[1];
    local_98 = *(uint128_t *)a15;
    ((void (*)(FD_ANYARGS))sub_1425ceca0)(v22, v23, v3, &local_98,   &v24);
    if ((uint8_t)sub_144e555a0() == 0) {
        sub_1453b3b70(v24);
    } else if (f32_lessgreater(as_f32((uint32_t)v24), 0.0f)) {
        sub_1453b3b70(v24);
    } else {
        if (!f32_unordered(as_f32((uint32_t)v24), 0.0f)) {
            return;
        }
        sub_1453b3b70(v24);
    }
L_b32:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)&local_101[17];
    v26 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752);
    if (v26 == 5 && (*(uint8_t *)v9 & 8) == 0) {
        return;
    }
    *(uint32_u *)&local_101[41] = v26;
    v27 = *(uint32_u *)&local_109[1];
    local_10a = v18;
    *(uint32_u *)&local_101[37] = (uint32_t)1 << (v27 & 0x1f);
    sub_1455b20a0(local_d4, v3);
    sub_145580080(*(uint32_u *)(v1->f0x10_64 + v4));
    sub_145580730(*(uint32_u *)(v1->f0x10_64 + v4 + 4));
    sub_145095de0(v25);
    if (a11 == 0) {
        sub_14557e540(0);
        v28 = *(uint32_u *)&local_109[1];
        sub_144e351b0(((struct s_144e351b0_0 *)(a7)), v28, v3);
        if (v1->f0x118_16 > v28) {
            sub_144e3dcc0(*(uint32_u *)(v1->f0x110_64 + (v2 << 2)));
        }
    } else {
        sub_14557e540((uint8_t)~*(uint8_t *)(v1->f0x10_64 + v4 + 10) >> 7);
        sub_144e351b0(((struct s_144e351b0_0 *)(a7)), *(uint32_u *)&local_109[1], v3);
    }
    v29 = a5;
    v30 = local_10a;
    if ((*(uint32_u *)(((char *)(v10)) + 888) & *(uint32_u *)&local_101[37]) != 0) {
        v31 = v1->f0x380_32;
        if (v31 < 0) {
            v32 = 0;
        } else {
            v32 = (uint8_t)sub_145177640(((void *)(v1->f0x10_64)), (uint32_t)v31, ((struct s_1402a8970_0 *)((int64_t)v31 * 96 + v1->f0x48_64)), v3);
        }
        v33 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v32 << 2) + 200);
        if ((~v33 & 0x3fffff) != 0) {
            v34 = ((struct s_144e3e410_1 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14875a080)), v33)));
        } else {
            v34 = NULL;
        }
        sub_144e3e410(((struct s_144e3e410_0 *)(*(uint64_u *)&local_d4[12])), v34, v32);
    }
    ((struct class_14646e990 *)(*(uint64_u *)&local_101[25]))->sub_144e2f530(v19, ((void *)(*(uint64_u *)&local_101[1])), *(uint32_u *)&local_109[1], (*(uint8_t *)(v1->f0x10_64 + v4 + 10) & 8) >> 3);
    *(uint64_u *)local_c0 = v29;
    v35 = a6;
    *(uint64_u *)&local_c0[8] = v35;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint32_u *)&local_101[41] == 5 || *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        v36 = ((struct class_14646e7e0 *)(*(ptr_u *)&local_101[25]));
        v37 = (struct s_1455c30e0_0 *)v36->vt->vf34(v36);
        v38 = sub_1455c30e0(v37, *(uint32_u *)&local_109[1]);
        v39 = *(uint8_t *)v9;
        if (v39 < 16) {
            v40 = 0;
        } else {
            v40 = sub_144f9f9c0(v39 >> 4);
        }
        if (v30 == 0) {
            v41 = *(uint64_u *)&local_101[9];
            *(ptr_u *)local_78 = (void *)&g_1465164e0;
            v42 = a9;
            *(uint32_u *)&local_78[8] = 1;
            *(uint32_u *)&local_78[16] = (uint32_t)v40 | (uint32_t)v38;
            v43 = *(uint64_u *)&local_101[17];
            *(uint64_u *)local_88 = v29;
            *(uint64_u *)&local_88[8] = v35;
            local_118 = v41;
            *(uint32_u *)local_128 = v42;
            *(uint32_u *)local_120 = v43;
            v44 = (uint64_t)local_88;
            v45 = 1;
            v46 = (uint64_t)local_78;
            sub_140038380(((struct class_1466236a0 *)(v19)), v44, v45, v46, *(uint64_u *)local_128, *(uint64_u *)local_120, local_118);
        } else {
            v47 = ((struct s_1404e2000_1 *)(*(ptr_u *)&local_d4[4]));
            v48 = a9;
            v49 = v47->f0x18_8;
            v50 = *(uint32_u *)(v47->f0x10_64 + ((uint64_t)v49 << 2) + 128) & v48;
            if ((((uint8_t)v50 == 0) | (v50 < 256)) == 0) {
                *(uint32_u *)local_120 = v49;
                *(uint32_u *)local_128 = v48;
                *(uint32_u *)&local_78[8] = 1;
                *(ptr_u *)local_78 = (void *)&g_1462eb2c0;
                *(ptr_u *)&local_78[24] = v47;
                *(uint32_u *)&local_78[16] = (uint32_t)v40 | (uint32_t)v38;
                v51 = *(uint64_u *)&local_101[9];
                local_118 = v51;
                v52 = (uint64_t)local_c0;
                v53 = 3;
                v54 = (uint64_t)local_78;
                sub_140038380(((struct class_1466236a0 *)(v19)), v52, v53, v54, *(uint64_u *)local_128, *(uint64_u *)local_120, local_118);
            }
        }
    } else if (v30 == 0) {
        VCALL(v19, 3)(v19, local_c0, a9, *(uint64_u *)&local_101[17], 0, *(uint64_u *)&local_101[9]);
    } else {
        sub_144e3fab0(((struct s_144e3fab0_0 *)(*(uint64_u *)&local_d4[4])), ((uint64_t)(local_c0)), a9, *(uint64_u *)&local_101[9]);
    }
    v55 = *(ptr_u *)&local_101[1];
    sub_1455c3030(*(uint32_u *)v55);
    sub_14557e540(0);
    sub_144e37d20();
    sub_144d9efa0();
    v56 = *(uint32_u *)v55;
    if (v56 - 21 >= 8) {
        v57 = v56 - 48;
        if (v57 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v57 & 0x3f)) & 1)) {
            sub_144e2f670(0);
        }
    }
    v58 = *(uint32_u *)local_d4;
    if (v58 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        *(uint8_t *)(((char *)(v59)) + 0x12741) = 0;
        *(uint8_t *)(((char *)(v59)) + 0x12742) = v58;
    }
    return;
}

uint64_t sub_1427a6230(struct s_1427a6230_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v2, v3, v4, v6, v7;
    uint32_t v5;

    if ((uint8_t)sub_1455b21b0((uint8_t)a3) == 0) {
        v1 = 0;
    } else {
        if ((uint32_t)a2 == 35 || (uint32_t)a2 == 83) {
            v2 = (uint32_t)a2 - 22;
            v3 = ((uint32_t)a2 == 84) | ((uint32_t)a2 == 21);
            v1 = 1;
            v4 = (uint64_t)0x800000000400007f >> (v2 & 0x3f);
            goto L_b9;
        }
        v1 = (uint32_t)a2 - 65 < 18;
    }
    v3 = ((uint32_t)a2 == 84) | ((uint32_t)a2 == 21);
    v5 = (uint32_t)a2 - 22;
    if (v5 > 63) {
        v2 = v5;
        v4 = 0;
    } else {
        v2 = v5;
        v4 = (uint64_t)0x800000000400007f >> (v2 & 0x3f);
    }
L_b9:
    v6 = 1;
    if (v3 == 0 && (v4 & 1) == 0) {
        if (__builtin_expect(!!((~v1 & ((uint32_t)a2 != 65)) != 0), 0)) {
            a1 = NULL;
            return (uint64_t)a1;
        }
        v6 = 0;
    }
    if (((a1 != NULL) & (v4 | ((uint32_t)a2 == 65) | (v1 | v3))) != 1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    if (v6 != 0) {
        if ((uint32_t)a2 != 65) {
            for (;;) {
                if (a1->f0x19_8 == (uint8_t)a3 && a1->f0x1a_8 >= v6) {
                    return (uint64_t)a1;
                }
                a1 = (struct s_1427a6230_0 *)a1->f0x0_64;
                if (a1 == NULL) {
                    return (uint64_t)a1;
                }
            }
        }
        for (;;) {
            if (a1->f0x19_8 == (uint8_t)a3 && a1->f0x1a_8 >= v6 && (a1->f0x1b_8 & 2) != 0) {
                return (uint64_t)a1;
            }
            a1 = (struct s_1427a6230_0 *)a1->f0x0_64;
            if (a1 == NULL) {
                return (uint64_t)a1;
            }
        }
    }
    if ((uint32_t)a2 != 65) {
        for (;;) {
            if (a1->f0x19_8 == (uint8_t)a3 && a1->f0x1a_8 >= v6 && (a1->f0x1b_8 & 1) == 0) {
                return (uint64_t)a1;
            }
            a1 = (struct s_1427a6230_0 *)a1->f0x0_64;
            if (a1 == NULL) {
                return (uint64_t)a1;
            }
        }
    }
    for (;;) {
        if (a1->f0x19_8 == (uint8_t)a3 && a1->f0x1a_8 >= v6 && (v7 = a1->f0x1b_8, (((v7 & 2) >> 1) & (v7 ^ 1)) != 0)) {
            return (uint64_t)a1;
        }
        a1 = (struct s_1427a6230_0 *)a1->f0x0_64;
        if (a1 == NULL) {
            return (uint64_t)a1;
        }
    }
}

uint64_t sub_1427a6370(struct s_1427a6370_0 *a1, uint32_t a2, struct s_140055e50_0 *a3)
{
    sub_144e96db0(((struct s_144e96db0_0 *)(*(uint64_u *)(*(uint64_u *)a1->f0x10_64 + 8))), a2);
    sub_140055e50(a3);
    return ((uint64_t)(sub_144e96d70()));
}

void sub_1427a63a0(uint32_t a1, struct class_14646eb40 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    struct s_1427a63a0_33 *v1;
    uint64_t v2, v13, v17, v18, v21, v24, v25, v29;
    void *v3, *v4, *v12, *v14, *v19, *v22, *v23;
    int8_t v5, v8, v10, v16, v28;
    struct s_1427a63a0_34 *v6;
    uint32_t v7, v9, v11, v20, v27, v30, v31;
    struct s_1427a63a0_37 *v15;
    struct s_1455c30e0_0 *v26;
    uint32_t local_c8;
    uint32_t local_c0;
    uint8_t local_a5[9];
    uint8_t local_99[25];
    uint8_t local_80[32];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1427a63a0_33 *)a7;
    v2 = a1;
    v3 = (void *)(v1->f0x48_64 + v2 * 96);
    v4 = ((char *)(v3)) + 75;
    if ((*(uint8_t *)v4 & 1) == 0) {
        return;
    }
    if ((*(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(a1 >> 5) << 2) + 908) >> (a1 & 0x1f)) & 1) {
        return;
    }
    v5 = a10;
    *(uint32_u *)&local_a5[1] = a1;
    *(ptr_u *)&local_99[1] = a4;
    *(ptr_u *)&local_99[9] = a3;
    sub_1402a8970(((struct s_1402a8970_0 *)(v3)), v5, &local_48, &local_50, ((uint64_t)(local_a5)), ((uint64_t)(local_99)));
    v6 = (struct s_1427a63a0_34 *)local_48;
    if (v6 == NULL) {
        return;
    }
    if (a6 == 0) {
        v7 = 0;
    } else {
        v7 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8c_32 != 0);
    }
    v8 = *(uint8_t *)local_a5;
    if (v8 > 3 || *(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)v8 << 3) + 80) == 0) {
        return;
    }
    v9 = *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)v8 << 2) + 128) & a8;
    if (__builtin_expect(!!(v9 < 256), 1)) {
        return;
    }
    if ((uint8_t)v9 == 0) {
        return;
    }
    v10 = *(uint8_t *)(((char *)(v3)) + 74);
    *(uint32_u *)&local_a5[5] = v7;
    if ((uint8_t)sub_1400400b0(((struct class_14646e7e0 *)(a2)), v10 & 0xf, v5, 0, 0) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752);
    if (v11 == 5 && (*(uint8_t *)v4 & 8) == 0) {
        return;
    }
    v12 = (void *)v1->f0x10_64;
    *(uint32_u *)&local_99[21] = v11;
    v13 = v2 << 4;
    sub_145580080(*(uint32_u *)(((char *)(v12)) + v13));
    v14 = (void *)v1->f0x10_64;
    *(uint64_u *)&local_80[24] = v13;
    v15 = (struct s_1427a63a0_37 *)a6;
    sub_145580730(*(uint32_u *)(((char *)(v14)) + v13 + 4));
    sub_145095de0(v8);
    if (v15 == NULL) {
        v16 = 0;
        v17 = *(uint32_u *)&local_a5[1];
        v18 = *(uint64_u *)&local_99[1];
        v19 = *(ptr_u *)&local_99[9];
    } else {
        v19 = *(ptr_u *)&local_99[9];
        v18 = *(uint64_u *)&local_99[1];
        v17 = *(uint32_u *)&local_a5[1];
        if (v15->f0x28_64 == 0 || v15->f0x30_32 == 0) {
            v16 = 0;
        } else if (v15->f0x34_32 == -1) {
            v16 = 0;
        } else {
            sub_144e351b0(((struct s_144e351b0_0 *)(v15)), *(uint32_u *)&local_a5[1], v5);
            v16 = 1;
            v17 = *(uint32_u *)&local_a5[1];
            v18 = *(uint64_u *)&local_99[1];
            v19 = *(ptr_u *)&local_99[9];
        }
    }
    v20 = a9;
    if (v1->f0x118_16 > (uint32_t)v17) {
        sub_144e3dcc0(*(uint32_u *)(v1->f0x110_64 + (v2 << 2)));
        v19 = *(ptr_u *)&local_99[9];
        v17 = *(uint32_u *)&local_a5[1];
        v18 = *(uint64_u *)&local_99[1];
    }
    v21 = a5;
    if (v20 != 1) {
        if (*(uint8_t *)&local_a5[5] == 0) {
            VCALL(v6, 4)(v6, v18, v21, a8, v8);
        } else if (v20 == 64) {
            v22 = (void *)v6->f0x0_64;
            local_c8 = v8;
            local_c0 = 1;
            ((fn_t)*(uint64_u *)(((char *)(v22)) + 40))(v6, v18, v21, a8);
        } else if (v20 == 32) {
            v23 = (void *)v6->f0x0_64;
            local_c8 = v8;
            local_c0 = 2;
            ((fn_t)*(uint64_u *)(((char *)(v23)) + 40))(v6, v18, v21, a8);
        }
    } else {
        v24 = local_50;
        ((struct class_14646e990 *)(a2))->sub_144e2f530(v6, v19, v17, (*(uint8_t *)(v1->f0x10_64 + *(uint64_u *)&local_80[24] + 10) & 8) >> 3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint32_u *)&local_99[21] == 5 || *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
            v25 = *(uint64_u *)&local_99[1];
            *(ptr_u *)local_80 = (void *)&g_1465164e0;
            *(uint32_u *)&local_80[8] = 1;
            *(uint64_u *)local_60 = v25;
            *(uint64_u *)&local_60[8] = v21;
            v26 = (struct s_1455c30e0_0 *)a2->vt->vf34(a2, __noarg, v21);
            v27 = (uint32_t)sub_1455c30e0(v26, *(uint32_u *)&local_a5[1]);
            *(uint32_u *)&local_80[16] = v27;
            v28 = *(uint8_t *)v4;
            if (v28 >= 16) {
                *(uint32_u *)&local_80[16] = v27 | (uint32_t)sub_144f9f9c0(v28 >> 4);
            }
            if (*(uint8_t *)&local_a5[5] == 0) {
                sub_140178430(v6, ((struct s_140095400_0 *)(local_60)), ((struct s_140014c20_0 *)(local_80)), a8, v8, v24);
                sub_1455c3030(*(uint32_u *)*(uint64_u *)&local_99[9]);
            } else {
                sub_140038380(v6, ((uint64_t)(local_60)), 1, ((uint64_t)(local_80)), a8, v8, v24);
                sub_1455c3030(*(uint32_u *)*(uint64_u *)&local_99[9]);
            }
        } else {
            v29 = *(uint64_u *)&local_99[1];
            if (*(uint8_t *)&local_a5[5] == 0) {
                VCALL(v6, 2)(v6, v29, v21, a8, v8, 0, v24);
                sub_1455c3030(*(uint32_u *)*(uint64_u *)&local_99[9]);
            } else {
                *(uint64_u *)local_80 = v29;
                *(uint64_u *)&local_80[8] = v21;
                VCALL(v6, 3)(v6, local_80, a8, v8, 0, v24);
                sub_1455c3030(*(uint32_u *)*(uint64_u *)&local_99[9]);
            }
        }
    }
    if (v16 != 0) {
        sub_144d9efa0();
    }
    v30 = *(uint32_u *)*(uint64_u *)&local_99[9];
    if (v30 - 21 >= 8) {
        v31 = v30 - 48;
        if (v31 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v31 & 0x3f)) & 1)) {
            sub_144e2f670(0);
        }
    }
    return;
}

void sub_1427a6860(struct class_14646e7e0 *a1, struct s_1427a6860_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t rsi;
    uint64_t v1, v8, v11, v24, v27, v36, v39;
    int32_t v2, v4, v7, v15, v16, v18, v23, v26, v28, v31, v34, v37, v38, v41;
    uint8_t v3, v9, v10, v13, v14, v25, v40;
    bool v5, v6, v20;
    struct s_1427a6860_35 *v12;
    struct s_1427a6860_37 *v17;
    float v19;
    uint128_t v21, v22, v30;
    struct s_1427a6860_41 *v29;
    void *v32;
    struct s_1427a5830_1 *v33;
    int32_t v35;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_ad;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    local_a8 = a4;
    v1 = sub_1425e81a0();
    v2 = a2->f0x0_32;
    if (v2 - 21 < 8) {
        v3 = 0;
    } else {
        v4 = v2 - 48;
        if (v4 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v4 & 0x3f)) & 1)) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    local_98 = a3;
    v5 = v2 != 18;
    v6 = v2 != 86;
    if (v2 - 22 > 6 && v2 != 85 && v2 != 48) {
        v7 = v2;
        v8 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = v2;
        } else {
            sub_1455db994();
            v7 = a2->f0x0_32;
        }
        v8 = (a3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2556) == 0);
    }
    v10 = (v7 != 88) & (v7 != 44);
    v9 = v5 & v6;
    v11 = sub_1455bc890(v7, a2->f0x10_32);
    local_a0 = (uint64_t)a2;
    local_ad = v11;
    if (v7 != 48) {
        *(uint32_u *)local_ac = (v11 & 0xffffffffffffff00) | (a2->f0x2b_8 ^ 1);
    } else {
        *(uint32_u *)local_ac = 0;
    }
    v12 = (struct s_1427a6860_35 *)a6;
    v13 = v12->f0x54_8;
    v14 = v10 & a10 & (v9 & ((v3 | (uint8_t)v8) & ~(uint8_t)v1));
    v15 = (rsi & 0xffffffffffffff00) | v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = v15;
    v17 = ((struct s_1427a6860_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792)));
    if (((v14 ^ 1) | (v17 == NULL)) != 0) {
        v18 = 0;
    } else {
        v19 = v17->f0x728_f32;
        v18 = (v8 & 0xffffffffffffff00) | 1;
        v20 = f32_unordered(v19, 0.0f);
        if (!f32_lessgreater(v19, 0.0f) && !v20) {
            v18 = (uint32_t)sub_1425d33d0();
        }
    }
    __unknown("unlifted vcvtph2ps mem=read",   a1,   &v21,   &v22);
    v23 = v12->f0x380_32;
    *(v256_u *)local_88 = concat256_128(v21, v22);
    if (v23 == -1) {
        v24 = 0;
    } else {
        v24 = sub_144ed9020(v12->f0xd8_16);
    }
    v25 = a9;
    v26 = a7;
    v27 = a5;
    if (*(uint8_t *)(((char *)(sub_144eace20())) + 1245) != 1) {
        v28 = a8;
        if (*(uint8_t *)(((char *)(sub_144eace20())) + 1246) != 1) {
            v29 = (struct s_1427a6860_41 *)a6;
            v30 = trunc128_256(*(v256_u *)local_88);
            v31 = v18;
            v32 = (void *)local_98;
            v33 = (struct s_1427a5830_1 *)local_a0;
            v34 = a7;
            v35 = v29->f0x1c_32;
            v36 = local_a8;
            if (((uint8_t)*(uint32_u *)local_ac & (v35 > 0)) == 1) {
                local_8c = v35;
                *(uint8_t *)local_ac = (v13 & 0x10) >> 4;
                v37 = 0;
                do {
                    local_68 = v30;
                    sub_1427a5b30(v37, a1, v33, v24, ((uint64_t)(v32)), v36, v27, ((uint64_t)(v29)), v34, v25, (uint8_t)v16, (uint8_t)v31, *(uint8_t *)local_ac, local_ad, ((uint64_t)(&local_68)));
                    v31 = v31;
                    v16 = v16;
                    v36 = local_a8;
                    v38 = v37 + 1;
                    v34 = a7;
                    v25 = a9;
                    v27 = a5;
                    v30 = trunc128_256(*(v256_u *)local_88);
                    v37 = v38;
                } while (local_8c != v37);
            }
            v39 = a8;
            *(uint8_t *)local_100 = v16;
            *(uint8_t *)local_f8 = v31;
        } else {
            v36 = local_a8;
            v33 = (struct s_1427a5830_1 *)local_a0;
            v32 = (void *)local_98;
            *(uint8_t *)local_f8 = v18;
            *(uint8_t *)local_100 = v14;
            v39 = v28;
        }
        sub_1427a5830(v39, v33, a1, v32, v36, *(uint64_u *)local_100, *(uint64_u *)local_f8);
    } else {
        v40 = (v13 & 0x10) >> 4;
        local_58 = trunc128_256(*(v256_u *)local_88);
        v41 = *(uint32_u *)(((char *)(sub_144eace20())) + 1240);
        sub_1427a5b30(v41, a1, ((void *)(local_a0)), v24, local_98, local_a8, v27, a6, v26, a9, v14, (uint8_t)v18, v40, local_ad, ((uint64_t)(&local_58)));
    }
    return;
}
