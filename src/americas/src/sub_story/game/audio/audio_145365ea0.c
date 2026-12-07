#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14068bec0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/peds/peds_140ca4f10.h"
#include "americas/src/sub_story/game/peds/peds_140de3af0.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac0a0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4de0.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/task/ai_145368940.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b3370.h"
#include "americas/src/sub_story/game/audio/audio_1455532c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145f0c530.h"

int32_t sub_145365ea0(struct class_1465f8b60 *a1, struct s_145365ea0_1 *a2)
{
    void *v1, *v7, *v20, *v21, *v25, *v35, *v36, *v37, *v43, *v45, *v48, *v49;
    int8_t v2, v17, v38, v40, v51;
    uint32_t v3, v9, v10, v11, v12, v27, v30, v44, v46, v50;
    struct s_145365ea0_32 *v4, *v13, *v22, *v29, *v32, *v39, *v47;
    uint64_t v5, v6, v8, v14, v18, v19, v23, v24, v31, v33, v34, v41;
    struct s_145365ea0_35 *v15;
    struct s_145366430_0 *v16;
    bool v26;
    struct s_145365ea0_34 *v28;
    struct s_145365ea0_33 *v42;
    uint8_t local_1f9[5];
    uint8_t local_1f1;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[24];
    uint64_t local_1d0;
    uint32_t local_1c4;
    uint8_t local_1c0[100];

    v1 = (void *)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64);
    local_1d0 = 0;
    local_1f1 = 0;
    sub_145366430(v1, &local_1f1, &local_1d0);
    v3 = a2->f0x4_32;
    v2 = local_1f1;
    if (__builtin_expect(!!(v3 >= v2), 1)) {
        v4 = (struct s_145365ea0_32 *)a2->f0x8_64;
    } else {
        if (a2->f0x0_32 < v2) {
            v4 = (struct s_145365ea0_32 *)a2->f0x8_64;
            if (v3 != 0) {
                memcpy(0, v4, (uint64_t)v3 * 9);
            }
            a2->f0x0_32 = v2;
        } else {
            v4 = (struct s_145365ea0_32 *)a2->f0x8_64;
        }
        v5 = (uint64_t)v2 * 9;
        v6 = (uint64_t)v3 * 9;
        do {
            v7 = (void *)v4 + v6;
            if (v7 != NULL) {
                *(uint64_u *)v7 = 0x3f800000ffffffff;
                *(uint8_t *)(v7 + 8) = 0;
            }
            v6 = v6 + 9;
        } while (v5 != v6);
    }
    a2->f0x4_32 = v2;
    memcpy(v4, local_1d0, (uint64_t)v2 * 9);
    v8 = a1->f0x38_64;
    v9 = a2->f0x4_32;
    if (__builtin_expect(!!((v8 & 0xc000000000000) == 0x4000000000000), 0)) {
        if (v9 == 0) goto L_b41;
        *(uint32_u *)&local_1f9[1] = 0;
        v10 = 0;
        for (;;) {
            v11 = a2->f0x4_32;
            if (v11 == 0) {
                v12 = v11;
                break;
            }
            if (v10 >= v9) {
                v12 = v11;
                break;
            }
            v13 = (struct s_145365ea0_32 *)a2->f0x8_64;
            v14 = (uint64_t)*(uint32_u *)&local_1f9[1] * 9;
            *(uint64_u *)&local_1e8[16] = v14;
            v15 = (struct s_145365ea0_35 *)sub_1453675d0(*(uint32_u *)((void *)v13 + v14));
            if (v15 != NULL) {
                if (v15->f0x0_8 == 15) {
                    sub_1455532c0(local_1c0);
                    if (v15->f0x0_8 != 15) {
                        v16 = NULL;
                    } else {
                        v16 = (struct s_145366430_0 *)sub_144ed7230(v15, local_1c0);
                    }
                    *(uint64_u *)local_1e8 = 0;
                    *(uint8_t *)local_1f9 = 0;
                    sub_145366430(v16, local_1f9, local_1e8);
                    v17 = *(uint8_t *)local_1f9;
                    if (v17 != 0) {
                        v18 = a2->f0x4_32;
                        *(uint64_u *)&local_1e8[8] = v18;
                        sub_145f0c530(a2, (uint32_t)(v18 + v17));
                        memcpy((uint64_t)*(uint8_t *)&local_1e8[8] * 9 + a2->f0x8_64, *(uint64_u *)local_1e8, (uint64_t)v17 * 9);
                    }
                    v19 = a2->f0x8_64;
                    v20 = (void *)(v19 + *(uint64_u *)&local_1e8[16]);
                    v21 = v20 + 9;
                    memmove(v20, v21, (uint64_t)a2->f0x4_32 * 9 + v19 - (uint64_t)v21);
                    a2->f0x4_32 = a2->f0x4_32 - 1;
                    goto continue_b56;
                }
            }
            *(uint32_u *)&local_1f9[1] = *(uint32_u *)&local_1f9[1] + 1;
        continue_b56:
            if (*(uint32_u *)&local_1f9[1] >= v9) {
                v12 = a2->f0x4_32;
                break;
            }
            v10 = v10 + 1;
        }
    } else {
        v12 = v9;
    }
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v22 = (struct s_145365ea0_32 *)a2->f0x8_64;
        v23 = (uint64_t)v12 * 9;
        v24 = 0;
        for (;;) {
            v25 = (void *)v22 + v24;
            if (*(uint8_t *)(v25 + 8) != 1) goto continue_145365fb0;
            v26 = ((uint32_t)(uint64_t)v25 - (uint32_t)(uint64_t)v22) * 0x38e38e39 == -1;
            *(uint8_t *)&local_1f9[1] = v26;
            if ((a1->f0x38_64 & 0x300000000000) == 0x100000000000) break;
            if (__builtin_expect(!!(v26), 0)) {
                return 0;
            }
            *(ptr_u *)local_1c0 = (void *)&g_146682458;
            *(uint32_u *)&local_1c0[16] = 16;
            *(uint128_u *)&local_1c0[8] = 0;
            *(uint16_u *)&local_1c0[88] = 256;
            *(uint64_u *)&local_1c0[92] = 32;
            local_1c4 = 0;
            sub_1453664e0(v22->f0x0_32, local_1c0, &local_1c4);
            if (*(uint32_u *)&local_1c0[20] != 1) {
                return 7;
            }
            v27 = *(uint32_u *)&local_1c0[24];
            if (v27 > 0xfffffffd) {
                return 7;
            }
            v28 = (struct s_145365ea0_34 *)sub_145366470(v27);
            if (v28 == NULL) {
                a1->f0x199_8 = 1;
                return 0;
            }
            if ((uint8_t)sub_1452102d0(v28->f0xa8_32, v28->f0xbc_8, v27) == 0) {
                return 0;
            }
            v29 = (struct s_145365ea0_32 *)a2->f0x8_64;
            v30 = a2->f0x4_32;
            v31 = (uint64_t)v30 * 9;
            if (v30 == 0) {
                v32 = v29;
            } else {
                v33 = v31 - 9;
                v34 = 0;
                for (;;) {
                    v32 = (void *)v29 + v34;
                    if (v32->f0x8_8 == 1) break;
                    v34 = v34 + 9;
                    if (v31 == v34) {
                        a1->f0x19a_8 = 1;
                        return 0;
                    }
                }
                v35 = (void *)v29 + 17;
                while (v33 != v34) {
                    v36 = v35 + v34;
                    if (*(uint8_t *)v36 != 1) {
                        v32->f0x8_8 = *(uint8_t *)v36;
                        v32->f0x0_64 = *(uint64_u *)(v36 - 8);
                        v32 = (void *)v32 + 9;
                    }
                    v34 = v34 + 9;
                }
            }
            v37 = (void *)v29 + v31;
            if (v32 == v37) {
                a1->f0x19a_8 = 1;
                return 0;
            }
            memmove(v32, v37, (uint64_t)a2->f0x4_32 * 9 + a2->f0x8_64 - (uint64_t)v37);
            a2->f0x4_32 = a2->f0x4_32 + ((uint32_t)(uint64_t)v37 - (uint32_t)(uint64_t)v32) * 0xc71c71c7;
            a1->f0x19a_8 = 1;
            return 0;
        continue_145365fb0:
            v24 = v24 + 9;
            if (__builtin_expect(!!(v23 == v24), 1)) {
                if (__builtin_expect(!!((a1->f0x38_64 & 0x300000000000) == 0x100000000000), 0)) {
                    *(uint8_t *)&local_1f9[1] = 1;
                    break;
                }
                return 0;
            }
        }
        v38 = 0;
        v39 = NULL;
        v40 = 0;
        do {
            local_1ec = 0;
            *(ptr_u *)local_1c0 = (void *)&g_146682458;
            *(uint32_u *)&local_1c0[16] = 16;
            *(uint128_u *)&local_1c0[8] = 0;
            *(uint16_u *)&local_1c0[88] = 256;
            *(uint64_u *)&local_1c0[92] = 32;
            v41 = (uint64_t)v38 * 9;
            sub_1453664e0(*(uint32_u *)(a2->f0x8_64 + v41), local_1c0, &local_1ec);
            if (*(uint32_u *)&local_1c0[20] == 1) {
                v42 = (struct s_145365ea0_33 *)sub_145366470(*(uint32_u *)&local_1c0[24]);
                if (__builtin_expect(!!(v42 != NULL), 0)) {
                    sub_144e65ca0(&local_1f0, 0xffffffff);
                    if ((uint8_t)sub_145366450(v42->f0xb0_32, local_1f0) == 0) {
                        if (*(uint8_t *)&local_1f9[1] == 0) {
                            v39 = (struct s_145365ea0_32 *)a2->f0x8_64;
                            v43 = (void *)v39 + v41;
                            if (*(uint8_t *)(v43 + 8) == 0) {
                                v38 = v38 + 1;
                                v44 = a2->f0x4_32;
                            } else {
                                if ((uint8_t)sub_1452102d0(v42->f0xa8_32, v42->f0xbc_8, *(uint32_u *)&local_1c0[24]) != 0) {
                                    v45 = v43 + 9;
                                    memmove(v43, v45, (void *)v39 + (uint64_t)a2->f0x4_32 * 9 - (uint64_t)v45);
                                    v46 = a2->f0x4_32 - 1;
                                    a2->f0x4_32 = v46;
                                    a1->f0x19a_8 = 1;
                                    v44 = v46;
                                    v39 = (struct s_145365ea0_32 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
                                    continue;
                                }
                                v38 = v38 + 1;
                                v44 = a2->f0x4_32;
                            }
                        } else {
                            v38 = v38 + 1;
                            v44 = a2->f0x4_32;
                        }
                        v39 = (struct s_145365ea0_32 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
                        continue;
                    }
                }
            }
            v47 = (struct s_145365ea0_32 *)a2->f0x8_64;
            v48 = (void *)v47 + v41;
            v49 = v48 + 9;
            memmove(v48, v49, (void *)v47 + (uint64_t)a2->f0x4_32 * 9 - (uint64_t)v49);
            v50 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v50;
            v44 = v50;
            v40 = 1;
        } while (v44 > v38);
        if (__builtin_expect(!!(((uint8_t)(uint64_t)v39 & 1) == 0), 0)) {
            a1->f0x199_8 = 1;
            return 0;
        }
        if ((v40 & 1) == 0) {
            return 0;
        }
        a1->f0x19a_8 = 1;
        v51 = *(uint8_t *)(v1 + 6);
        *(uint8_t *)(v1 + 5) = v51 < (uint8_t)v44 ? (uint32_t)v51 : (uint32_t)(uint8_t)v44;
        return 0;
    }
    v8 = a1->f0x38_64;
L_b41:
    if ((v8 & 0x300000000000) != 0x100000000000) {
        return 0;
    }
    a1->f0x199_8 = 1;
    return 0;
}

void sub_145366430(struct s_145366430_0 *a1, void *a2, void *a3)
{
    void *v1;

    v1 = (void *)a1 + a1->f0x6_8;
    *(uint8_t *)a2 = *(uint8_t *)(v1 + 7);
    *(ptr_u *)a3 = v1 + 8;
    return;
}

int8_t sub_145366450(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 < 0xfffffffe), 0)) {
        return (a1 == a2) | (a2 > 0xfffffffd);
    }
    return 0;
}

void *sub_145366470(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_145366470_32 *v3;

    sub_140004b40(&g_149ab8080);
    v1 = *(uint32_u *)&g_149ab7d30;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_149ab7d28 + ((uint64_t)(a1 % v1) << 3));
        if (v3 == NULL) {
            v2 = NULL;
            sub_144d9dab0(&g_149ab8080);
            return v2;
        }
        while (v3->f0x0_32 != a1) {
            v3 = (struct s_145366470_32 *)v3->f0x10_64;
            if (v3 == NULL) {
                v2 = NULL;
                sub_144d9dab0(&g_149ab8080);
                return v2;
            }
        }
        v2 = (void *)v3->f0x8_64;
    }
    sub_144d9dab0(&g_149ab8080);
    return v2;
}

uint64_t sub_1453664e0(uint32_t a1, struct s_1453664e0_1 *a2, void *a3)
{
    struct s_1453664e0_33 *v1;
    uint64_t v2, v3, v12, v20, v21, v23, v27, v28, v34, v35, v37, v38, v39, v40, v41, v45, v47;
    struct s_1453664e0_39 *v4;
    uint8_t v5, v36;
    void *v6, *v9, *v10, *v13, *v14;
    uint32_t v7, v8, v11, v15, v16, v17, v18, v19, v22, v24, v25, v26, v29, v30, v31, v32, v33, v42, v43,
        v44, v46, v48, v49, v50, v51, v52;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint8_t local_240[4];
    uint8_t local_23c[4];
    uint32_t local_238;
    uint8_t local_234[4];
    uint8_t local_230[4];
    uint8_t local_22c[4];
    uint8_t local_228[4];
    uint8_t local_224[4];
    uint8_t local_220[4];
    uint8_t local_21c[4];
    uint8_t local_218[4];
    uint32_t local_214;
    uint8_t local_210[4];
    uint8_t local_20c[4];
    uint8_t local_208[4];
    uint8_t local_204[4];
    uint8_t local_200[4];
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1f0[4];
    uint32_t local_1ec;
    uint8_t local_1e8[4];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d4[4];
    uint8_t local_1d0[4];
    uint8_t local_1cc[4];
    uint32_t local_1c8;
    uint8_t local_1c4[4];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[4];
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a6[254];
    uint8_t local_a8[28];

    sub_144deca10(&local_1ac, a1);
    v1 = (struct s_1453664e0_33 *)sub_1453675d0(local_1ac);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    *(uint8_t *)local_1a6 = 255;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint16_u *)&local_1a6[1] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_1a6[10] = 0;
        *(uint64_u *)&local_1a6[3] = 0;
    }
    *(uint64_u *)&local_1a6[14] = 0xaaaaaaaaaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_1a6[22] = 0;
    }
    *(uint32_u *)&local_1a6[34] = 0;
    *(uint64_u *)&local_1a6[26] = 0;
    *(uint16_u *)&local_1a6[38] = 0xffff;
    *(uint128_u *)&local_1a6[40] = 0;
    *(uint32_u *)&local_1a6[56] = 0xffffffff;
    *(uint16_u *)&local_1a6[60] = 100;
    *(uint32_u *)&local_1a6[62] = 0;
    *(uint16_u *)&local_1a6[66] = 0x5dc0;
    *(uint32_u *)&local_1a6[75] = 0;
    *(uint64_u *)&local_1a6[68] = 0;
    *(uint16_u *)&local_1a6[79] = 100;
    *(uint8_t *)&local_1a6[81] = 0;
    *(uint64_u *)&local_1a6[82] = 0xffffffff0096001e;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&local_1a6[90] = 0;
    }
    *(v256_u *)&local_1a6[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a6[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a6[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a6[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a6[211] = 0x64006400640064;
    *(uint8_t *)&local_1a6[219] = 0;
    *(uint16_u *)&local_1a6[220] = 71;
    *(uint8_t *)&local_1a6[222] = 0;
    *(uint64_u *)&local_1a6[223] = 0x4700015dc00047;
    *(uint64_u *)&local_1a6[231] = 0x4700015dc0;
    *(uint64_u *)&local_1a6[239] = 0xffffffff00640064;
    *(uint16_u *)&local_1a6[247] = 100;
    *(uint8_t *)&local_1a6[249] = 0;
    *(uint32_u *)&local_1a6[250] = 0;
    *(uint32_u *)&local_1a6[10] = 0xffffffff;
    *(uint64_u *)&local_1a6[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_1a6[1] = 4095;
    v4 = (struct s_1453664e0_39 *)sub_144ed7230(v1, local_1a6);
    v5 = v1->f0x0_8;
    v6 = *(ptr_u *)(a2->f0x0_64 + 8);
    if ((void *)v6 != class_146682458__vf1) {
        if ((void *)v6 != class_1465ab550__vf1) {
            if ((void *)v6 != class_146683cc8__vf1) {
                v6 = (void *)((fn_t)v6)(a2, v5, v4, local_1a6);
                if ((uint8_t)(uint64_t)v6 != 0) {
                    return (uint64_t)v6;
                }
            } else {
                v6 = (void *)class_146683cc8__vf1((struct class_146683cc8 *)a2, v5, v4);
            }
        } else if (v5 == 27) {
            *(uint64_u *)local_a8 = 0;
            *(uint32_u *)&local_a8[8] = 0;
            *(uint64_u *)&local_a8[16] = 0;
            *(uint32_u *)&local_a8[24] = 0;
            v6 = (void *)sub_144f23810(v4, local_a8);
            v7 = *(uint32_u *)&local_a8[24];
            if (v7 != 0) {
                v6 = *(ptr_u *)&local_a8[16];
                v9 = (void *)a2 + 16;
                v8 = a2->f0x8_32;
                v10 = v6 + ((uint64_t)v7 << 2);
                v11 = a2->f0xc_32;
                do {
                    v12 = (uint64_t)v11 << 2;
                    v13 = v9 + v12;
                    if (!(v11 == 0)) {
                        v15 = *(uint32_u *)v6;
                        v14 = v9;
                        while (*(uint32_u *)v14 != v15) {
                            if (v12 == 4) {
                                v14 = v13;
                                break;
                            }
                            v14 = v14 + 4;
                            v12 = v12 - 4;
                        }
                    } else {
                        v14 = v9;
                    }
                    if (v14 == v13 && v11 != v8) {
                        v16 = v11 + 1;
                        a2->f0xc_32 = v16;
                        *(uint32_u *)v13 = *(uint32_u *)v6;
                        v11 = v16;
                    }
                    v6 = v6 + 4;
                } while (v6 != v10);
            }
        }
    } else {
        v6 = (void *)class_146682458__vf1((struct class_146682458 *)a2, v5, v4);
    }
    v17 = (uint32_t)v1->f0x0_8 - 1;
    if (v17 > 47) {
        return (uint64_t)v6;
    }
    v18 = *(uint32_u *)a3;
    switch ((uint64_t)v17) {
    case 0:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        } else {
            v19 = v18;
        }
        local_1b0 = v19;
        v20 = v4->f0x6_32;
        v21 = (uint64_t)&local_1b0;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 1:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v18;
        }
        local_1b4 = v22;
        v20 = v4->f0x38_32;
        v21 = (uint64_t)&local_1b4;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 2:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x1c_8 == 0) {
            return v18;
        }
        v23 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_24c = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v23 << 2) + 29), a2, &local_24c);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x1c_8;
            v23 = v23 + 1;
        } while (v23 < (uint64_t)v1);
        break;
    case 3: case 11: case 12: case 15: case 16: case 17: case 20: case 32:
        v1 = (struct s_1453664e0_33 *)(uint64_t)v18;
        break;
    case 4:
        if (__builtin_expect(!!(((uint8_t)v18 & 1) != 0), 1)) {
            return v18;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v24 = *(uint32_u *)a3;
        } else {
            v24 = v18;
        }
        local_1bc = v24;
        sub_1453664e0(v4->f0x0_32, a2, &local_1bc);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_1c0 = *(uint32_u *)a3;
        sub_1453664e0(v4->f0x8_32, a2, &local_1c0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint32_u *)a3;
        v21 = (uint64_t)local_1c4;
        *(uint32_u *)v21 = v25;
        v20 = v4->f0x4_32;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 5:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v26 = *(uint32_u *)a3;
        } else {
            v26 = v18;
        }
        local_1c8 = v26;
        v1 = (struct s_1453664e0_33 *)sub_1453678c0(v4->f0x0_64, a2, &local_1c8);
        break;
    case 6:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x2_8 == 0) {
            return v18;
        }
        v27 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_250 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v27 << 2) + 3), a2, &local_250);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x2_8;
            v27 = v27 + 1;
        } while (v27 < (uint64_t)v1);
        break;
    case 7:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x5_8 == 0) {
            return v18;
        }
        v28 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_254 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v28 << 2) + 6), a2, &local_254);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x5_8;
            v28 = v28 + 1;
            if (v28 >= (uint64_t)v1) break;
        }
        break;
    case 8:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v29 = *(uint32_u *)a3;
        } else {
            v29 = v18;
        }
        local_1d8 = v29;
        sub_1453664e0(v4->f0x14_32, a2, &local_1d8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1dc = *(uint32_u *)a3;
        sub_1453664e0(v4->f0x10_32, a2, &local_1dc);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_1e0 = *(uint32_u *)a3;
        v20 = v4->f0x18_32;
        v21 = (uint64_t)&local_1e0;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 9:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(uint32_u *)a3;
        } else {
            v30 = v18;
        }
        local_1e4 = v30;
        sub_1453664e0(v4->f0x4_32, a2, &local_1e4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint32_u *)a3;
        v21 = (uint64_t)local_1e8;
        goto L_b44;
    case 10:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v32 = *(uint32_u *)a3;
        } else {
            v32 = v18;
        }
        local_1ec = v32;
        sub_1453664e0(v4->f0x0_32, a2, &local_1ec);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v33 = *(uint32_u *)a3;
        v21 = (uint64_t)local_1f0;
        *(uint32_u *)v21 = v33;
        v20 = v4->f0x4_32;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 13:
        if (((uint8_t)v18 & 1) != 0 || v4->f0x0_8 == 0) {
            return v18;
        }
        v34 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_258 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v34 << 2) + 1), a2, &local_258);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x0_8;
            v34 = v34 + 1;
        } while (v34 < (uint64_t)v1);
        break;
    case 14:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x6_8;
        v35 = (uint64_t)v4 + (uint64_t)v1 + 7;
        v36 = *(uint8_t *)v35;
        if (v36 == 0) {
            return (uint64_t)v1;
        }
        v37 = (uint64_t)v36 * 9;
        v38 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_260 = *(uint32_u *)a3;
            v1 = (struct s_1453664e0_33 *)sub_1453664e0(*(uint32_u *)(v35 + v38 + 1), a2, &local_260);
            v38 = v38 + 9;
        } while (v37 != v38);
        break;
    case 18:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x20_8 == 0) {
            return v18;
        }
        v39 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_264 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v39 << 3) + 33), a2, &local_264);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x20_8;
            v39 = v39 + 1;
        } while (v39 < (uint64_t)v1);
        break;
    case 19:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x14_8 == 0) {
            return v18;
        }
        v40 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_268 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v40 << 2) + 21), a2, &local_268);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x14_8;
            v40 = v40 + 1;
            if (v40 >= (uint64_t)v1) break;
        }
        break;
    case 21:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_204;
        goto L_b44;
    case 22:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_23c;
        goto L_b44;
    case 23:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x5_8 == 0) {
            return v18;
        }
        v41 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_26c = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v41 << 2) + 6), a2, &local_26c);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x5_8;
            v41 = v41 + 1;
        } while (v41 < (uint64_t)v1);
        break;
    case 24:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_208;
        goto L_b44;
    case 25:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v31 = v18;
        } else {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_20c;
        goto L_b44;
    case 26:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_210;
        goto L_b44;
    case 27:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = *(uint32_u *)a3;
        } else {
            v42 = v18;
        }
        local_214 = v42;
        sub_1453664e0(v4->f0x0_32, a2, &local_214);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(uint32_u *)a3;
        v21 = (uint64_t)local_218;
        *(uint32_u *)v21 = v43;
        v20 = v4->f0x4_32;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 28:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_21c;
        goto L_b44;
    case 29:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_224;
        goto L_b44;
    case 30:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_220;
        goto L_b44;
    case 31:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v31 = v18;
        } else {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_228;
        goto L_b44;
    case 33:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v44 = v18;
        } else {
            sub_1455db994();
            v44 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_1d4;
        *(uint32_u *)v21 = v44;
        v20 = v4->f0x4_32;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 34:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v31 = v18;
        } else {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_22c;
        goto L_b44;
    case 35:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_244;
        goto L_b44;
    case 36:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (__builtin_expect(!!(v4->f0x7_8 != 0), 0)) {
            v45 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_270 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)((void *)v4 + (v45 << 3) + 12), a2, &local_270);
                v45 = v45 + 1;
            } while (v45 < v4->f0x7_8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint32_u *)a3;
        v21 = (uint64_t)local_234;
        goto L_b44;
    case 37:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = *(uint32_u *)a3;
        } else {
            v46 = v18;
        }
        local_1f4 = v46;
        v20 = v4->f0x8_32;
        v21 = (uint64_t)&local_1f4;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 38:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (v4->f0x8_8 == 0) {
            return v18;
        }
        v47 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_25c = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v47 << 2) + 9), a2, &local_25c);
            v1 = (struct s_1453664e0_33 *)(uint64_t)v4->f0x8_8;
            v47 = v47 + 1;
        } while (v47 < (uint64_t)v1);
        break;
    case 39:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_1b8;
        goto L_b44;
    case 40:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v48 = *(uint32_u *)a3;
        } else {
            v48 = v18;
        }
        local_238 = v48;
        v20 = v4->f0xc_32;
        v21 = (uint64_t)&local_238;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 41:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint32_u *)a3;
        } else {
            v49 = v18;
        }
        v21 = (uint64_t)local_248;
        *(uint32_u *)v21 = v49;
        v20 = v4->f0x4_32;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 42:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v31 = v18;
        } else {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_1d0;
        goto L_b44;
    case 43:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v31 = v18;
        } else {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_240;
        goto L_b44;
    case 44:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        } else {
            v31 = v18;
        }
        v21 = (uint64_t)local_230;
        goto L_b44;
    case 45:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = *(uint32_u *)a3;
        } else {
            v50 = v18;
        }
        local_1f8 = v50;
        v20 = v4->f0x9_32;
        v21 = (uint64_t)&local_1f8;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 46:
        if (((uint8_t)v18 & 1) != 0) {
            return v18;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v51 = v18;
        } else {
            sub_1455db994();
            v51 = *(uint32_u *)a3;
        }
        local_1fc = v51;
        sub_1453664e0(v4->f0x0_32, a2, &local_1fc);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = *(uint32_u *)a3;
        v21 = (uint64_t)local_200;
        *(uint32_u *)v21 = v52;
        v20 = v4->f0x4_32;
        v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
        break;
    case 47:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v31 = v18;
        } else {
            sub_1455db994();
            v31 = *(uint32_u *)a3;
        }
        v21 = (uint64_t)local_1cc;
        goto L_b44;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b44:
    *(uint32_u *)v21 = v31;
    v20 = v4->f0x0_32;
    v1 = (struct s_1453664e0_33 *)sub_1453664e0(v20, a2, v21);
    return (uint64_t)v1;
}

void *sub_1453675d0(uint32_t a1)
{
    struct s_144dd3390_0 *v1;
    void *v2;
    uint8_t v3;
    uint32_t local_c;

    sub_144deca10(&local_c, a1);
    v1 = (struct s_144dd3390_0 *)sub_144ddb100(1);
    v2 = (void *)sub_144ffdfb0(v1, local_c);
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        if (v3 != 0) {
            if ((uint8_t)sub_144dd36a0(v3, 0) != 0) {
                return v2;
            }
        }
    }
    return NULL;
}

int32_t class_146682458__vf1(struct class_146682458 *self, uint32_t a2, struct s_145367620_2 *a3)
{
    uint32_t v1, v3, v5, v13;
    uint64_t v2, v7, v9, v11, v12, v14, v15;
    void *v4, *v6, *v8;
    struct s_144dd3550_0 *v10;
    uint32_t local_200;
    uint8_t local_1fc[4];
    uint64_t local_1f8;
    uint8_t local_1ec[4];
    uint8_t local_1e8[12];
    uint64_t local_1b8;
    uint8_t local_190[16];

    sub_144e65ca0(&local_200, 0xffffffff);
    v1 = a2 - 12;
    if (__builtin_expect(!!(v1 <= 9), 0)) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a3->f0x0_32;
            break;
        case 1:
            sub_14068c230(local_190, a3);
            v3 = *(uint32_u *)local_190;
            goto L_b5;
        case 2: case 3: case 5: case 7: case 8:
            goto L_b14;
        case 4:
            v2 = a3->f0x2_32;
            break;
        case 6:
            self->f0x58_8 = 1;
            if (a3 == NULL) goto L_b14;
            if (self->f0x59_8 != 1) goto L_b14;
            if (self->f0x8_64 == 0) goto L_b14;
            *(uint64_u *)local_1e8 = 0;
            *(uint32_u *)&local_1e8[8] = 0;
            sub_140ca5140(a3, local_1e8);
            v4 = *(ptr_u *)local_1e8;
            v5 = *(uint32_u *)&local_1e8[8];
            local_1b8 = 8;
            sub_1454b3370(&local_1b8, v4, v5);
            v6 = (void *)self + 92;
            sub_140ca54a0(local_190, &local_1b8, 0, v6, 0);
            if (__builtin_expect(!!(*(uint32_u *)&local_190[12] < 2), 0)) {
                sub_14068d1c0(local_1fc, a3->f0x0_32, &local_1f8, self->f0x8_64, v6, self->f0x59_8);
                v7 = (uint64_t)local_1fc;
            } else {
                v8 = (void *)self->f0x8_64;
                VCALL(v8, 17)(v8, &local_1f8, local_190);
                sub_14068bfd0(local_1ec, local_1f8, local_1fc, self->f0x8_64, v6, self->f0x59_8);
                v7 = (uint64_t)local_1ec;
            }
            local_200 = *(uint32_u *)v7;
            goto L_b14;
        case 9:
            *(uint64_u *)local_190 = 2;
            sub_140de3af0(a3, local_190);
            v3 = *(uint32_u *)&local_190[8];
            goto L_b5;
        default:
            __unreachable();
        }
        sub_145367850(local_190, v2);
        v9 = (uint64_t)local_190;
        v3 = *(uint32_u *)v9;
        goto L_b5;
    }
    if (a2 == 32) {
        v10 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_144dd3330(a3->f0x31_32, local_190);
        v11 = sub_144dd3550(v10, *(uint32_u *)local_190, 50);
        *(uint32_u *)local_190 = 0;
        sub_1425ac0a0(local_1e8, v11, local_190);
        v12 = (uint64_t)local_1e8;
        v3 = *(uint32_u *)v12;
        goto L_b5;
    }
L_b14:
    v3 = local_200;
L_b5:
    if (v3 > 0xfffffffd) {
        return 0;
    }
    v13 = self->f0x14_32;
    v14 = (uint64_t)v13 << 2;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        v15 = 0;
        for (;;) {
            if (*(uint32_u *)((void *)self + v15 + 24) == v3) {
                return 0;
            }
            v15 = v15 + 4;
            if (v14 == v15) break;
        }
    }
    self->f0x14_32 = v13 + 1;
    *(uint32_u *)((void *)self + v14 + 24) = v3;
    return 0;
}

void sub_145367850(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;

    sub_144e65ca0(a1, a2);
    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 > 0xfffffffd), 0)) {
        v2 = *(ptr_u *)&g_14764e688;
        v3 = (uint32_t)sub_14519e820(*(uint32_u *)&g_14764e680, v2, v1);
        if (v3 != -1) {
            *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_14764e658 + (uint64_t)*(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) * 24 + 20);
        }
    }
    return;
}

uint64_t sub_1453678c0(uint64_t a1, void *a2, void *a3)
{
    struct s_1453678c0_33 *v1;
    uint64_t v2, v3, v5, v6, v7, v11, v12, v14, v18, v19, v25, v26, v28, v29, v30, v31, v32, v36, v38;
    struct s_1453678c0_39 *v4;
    uint32_t v8, v9, v10, v13, v15, v16, v17, v20, v21, v22, v23, v24, v33, v34, v35, v37, v39, v40, v41,
        v42, v43;
    uint8_t v27;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d4[4];
    uint8_t local_1d0[4];
    uint8_t local_1cc[4];
    uint8_t local_1c8[4];
    uint32_t local_1c4;
    uint8_t local_1c0[4];
    uint8_t local_1bc[4];
    uint8_t local_1b8[4];
    uint8_t local_1b4[4];
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint8_t local_1a8[4];
    uint8_t local_1a4[4];
    uint32_t local_1a0;
    uint8_t local_19c[4];
    uint8_t local_198[4];
    uint8_t local_194[4];
    uint8_t local_190[4];
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_17c[4];
    uint32_t local_178;
    uint8_t local_174[4];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[4];
    uint8_t local_15c[4];
    uint8_t local_158[4];
    uint32_t local_154;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_144[4];
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_12e[254];

    sub_144ea3f00(&local_138, a1);
    v1 = (struct s_1453678c0_33 *)sub_1453688e0(local_138);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    *(uint8_t *)local_12e = 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint16_u *)&local_12e[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_12e[10] = 0;
        *(uint64_u *)&local_12e[3] = 0;
    }
    *(uint64_u *)&local_12e[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_12e[22] = 0;
    }
    *(uint32_u *)&local_12e[34] = 0;
    *(uint64_u *)&local_12e[26] = 0;
    *(uint16_u *)&local_12e[38] = 0xffff;
    *(uint128_u *)&local_12e[40] = 0;
    *(uint32_u *)&local_12e[56] = 0xffffffff;
    *(uint16_u *)&local_12e[60] = 100;
    *(uint32_u *)&local_12e[62] = 0;
    *(uint16_u *)&local_12e[66] = 0x5dc0;
    *(uint32_u *)&local_12e[75] = 0;
    *(uint64_u *)&local_12e[68] = 0;
    *(uint16_u *)&local_12e[79] = 100;
    *(uint8_t *)&local_12e[81] = 0;
    *(uint64_u *)&local_12e[82] = 0xffffffff0096001e;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&local_12e[90] = 0;
    }
    *(v256_u *)&local_12e[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_12e[211] = 0x64006400640064;
    *(uint8_t *)&local_12e[219] = 0;
    *(uint16_u *)&local_12e[220] = 71;
    *(uint8_t *)&local_12e[222] = 0;
    *(uint64_u *)&local_12e[223] = 0x4700015dc00047;
    *(uint64_u *)&local_12e[231] = 0x4700015dc0;
    *(uint64_u *)&local_12e[239] = 0xffffffff00640064;
    *(uint16_u *)&local_12e[247] = 100;
    *(uint8_t *)&local_12e[249] = 0;
    *(uint32_u *)&local_12e[250] = 0;
    *(uint32_u *)&local_12e[10] = 0xffffffff;
    *(uint64_u *)&local_12e[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_12e[1] = 4095;
    v4 = (struct s_1453678c0_39 *)sub_144ed7230(v1, local_12e);
    v5 = v1->f0x0_8;
    v6 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (!(v6 == (uint64_t)class_146682458__vf1)) {
        v7 = ((fn_t)v6)(a2, v5, v4, local_12e);
        if ((uint8_t)v7 != 0) {
            return v7;
        }
    } else {
        v7 = class_146682458__vf1((struct class_146682458 *)a2, v5, v4);
    }
    v8 = (uint32_t)v1->f0x0_8 - 1;
    if (v8 > 47) {
        return v7;
    }
    v9 = *(uint32_u *)a3;
    switch ((uint64_t)v8) {
    case 0:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v10 = *(uint32_u *)a3;
        } else {
            v10 = v9;
        }
        local_13c = v10;
        v11 = v4->f0x6_32;
        v12 = (uint64_t)&local_13c;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 1:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v13 = *(uint32_u *)a3;
        } else {
            v13 = v9;
        }
        local_140 = v13;
        v11 = v4->f0x38_32;
        v12 = (uint64_t)&local_140;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 2:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x1c_8 == 0) {
            return v9;
        }
        v14 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_1d8 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v14 << 2) + 29), a2, &local_1d8);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x1c_8;
            v14 = v14 + 1;
        } while (v14 < (uint64_t)v1);
        break;
    case 3: case 11: case 12: case 15: case 16: case 17: case 20: case 32:
        v1 = (struct s_1453678c0_33 *)(uint64_t)v9;
        break;
    case 4:
        if (__builtin_expect(!!(((uint8_t)v9 & 1) != 0), 1)) {
            return v9;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v15 = *(uint32_u *)a3;
        } else {
            v15 = v9;
        }
        local_148 = v15;
        sub_1453664e0(v4->f0x0_32, a2, &local_148);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_14c = *(uint32_u *)a3;
        sub_1453664e0(v4->f0x8_32, a2, &local_14c);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(uint32_u *)a3;
        v12 = (uint64_t)local_150;
        v11 = v4->f0x4_32;
        *(uint32_u *)v12 = v16;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 5:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v17 = *(uint32_u *)a3;
        } else {
            v17 = v9;
        }
        local_154 = v17;
        v1 = (struct s_1453678c0_33 *)sub_1453678c0(v4->f0x0_64, a2, &local_154);
        break;
    case 6:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x2_8 == 0) {
            return v9;
        }
        v18 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_1dc = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v18 << 2) + 3), a2, &local_1dc);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x2_8;
            v18 = v18 + 1;
        } while (v18 < (uint64_t)v1);
        break;
    case 7:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x5_8 == 0) {
            return v9;
        }
        v19 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_1e0 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v19 << 2) + 6), a2, &local_1e0);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x5_8;
            v19 = v19 + 1;
            if (v19 >= (uint64_t)v1) break;
        }
        break;
    case 8:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v20 = *(uint32_u *)a3;
        } else {
            v20 = v9;
        }
        local_164 = v20;
        sub_1453664e0(v4->f0x14_32, a2, &local_164);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_168 = *(uint32_u *)a3;
        sub_1453664e0(v4->f0x10_32, a2, &local_168);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = v4->f0x18_32;
        local_16c = *(uint32_u *)a3;
        v12 = (uint64_t)&local_16c;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 9:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v21 = *(uint32_u *)a3;
        } else {
            v21 = v9;
        }
        local_170 = v21;
        sub_1453664e0(v4->f0x4_32, a2, &local_170);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint32_u *)a3;
        v12 = (uint64_t)local_174;
        goto L_b24;
    case 10:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(uint32_u *)a3;
        } else {
            v23 = v9;
        }
        local_178 = v23;
        sub_1453664e0(v4->f0x0_32, a2, &local_178);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint32_u *)a3;
        v12 = (uint64_t)local_17c;
        *(uint32_u *)v12 = v24;
        v11 = v4->f0x4_32;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 13:
        if (((uint8_t)v9 & 1) != 0 || v4->f0x0_8 == 0) {
            return v9;
        }
        v25 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1e4 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v25 << 2) + 1), a2, &local_1e4);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x0_8;
            v25 = v25 + 1;
        } while (v25 < (uint64_t)v1);
        break;
    case 14:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x6_8;
        v26 = (uint64_t)v4 + (uint64_t)v1 + 7;
        v27 = *(uint8_t *)v26;
        if (v27 == 0) {
            return (uint64_t)v1;
        }
        v28 = (uint64_t)v27 * 9;
        v29 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1ec = *(uint32_u *)a3;
            v1 = (struct s_1453678c0_33 *)sub_1453664e0(*(uint32_u *)(v26 + v29 + 1), a2, &local_1ec);
            v29 = v29 + 9;
        } while (v28 != v29);
        break;
    case 18:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x20_8 == 0) {
            return v9;
        }
        v30 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1f0 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v30 << 3) + 33), a2, &local_1f0);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x20_8;
            v30 = v30 + 1;
            if (v30 >= (uint64_t)v1) break;
        }
        break;
    case 19:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x14_8 == 0) {
            return v9;
        }
        v31 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1f4 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v31 << 2) + 21), a2, &local_1f4);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x14_8;
            v31 = v31 + 1;
            if (v31 >= (uint64_t)v1) break;
        }
        break;
    case 21:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_190;
        goto L_b24;
    case 22:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v22 = v9;
        } else {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        }
        v12 = (uint64_t)local_1c8;
        goto L_b24;
    case 23:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x5_8 == 0) {
            return v9;
        }
        v32 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1f8 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v32 << 2) + 6), a2, &local_1f8);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x5_8;
            v32 = v32 + 1;
        } while (v32 < (uint64_t)v1);
        break;
    case 24:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v22 = v9;
        } else {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        }
        v12 = (uint64_t)local_194;
        goto L_b24;
    case 25:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v22 = v9;
        } else {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        }
        v12 = (uint64_t)local_198;
        goto L_b24;
    case 26:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_19c;
        goto L_b24;
    case 27:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = *(uint32_u *)a3;
        } else {
            v33 = v9;
        }
        local_1a0 = v33;
        sub_1453664e0(v4->f0x0_32, a2, &local_1a0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint32_u *)a3;
        v12 = (uint64_t)local_1a4;
        *(uint32_u *)v12 = v34;
        v11 = v4->f0x4_32;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 28:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1a8;
        goto L_b24;
    case 29:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1b0;
        goto L_b24;
    case 30:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1ac;
        goto L_b24;
    case 31:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v22 = v9;
        } else {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        }
        v12 = (uint64_t)local_1b4;
        goto L_b24;
    case 33:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v35 = v9;
        } else {
            sub_1455db994();
            v35 = *(uint32_u *)a3;
        }
        v12 = (uint64_t)local_160;
        *(uint32_u *)v12 = v35;
        v11 = v4->f0x4_32;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 34:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1b8;
        goto L_b24;
    case 35:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1d0;
        goto L_b24;
    case 36:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x7_8 != 0) {
            v36 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                local_1fc = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)((void *)v4 + (v36 << 3) + 12), a2, &local_1fc);
                v36 = v36 + 1;
            } while (v36 < v4->f0x7_8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint32_u *)a3;
        v12 = (uint64_t)local_1c0;
        goto L_b24;
    case 37:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v37 = *(uint32_u *)a3;
        } else {
            v37 = v9;
        }
        local_180 = v37;
        v11 = v4->f0x8_32;
        v12 = (uint64_t)&local_180;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 38:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (v4->f0x8_8 == 0) {
            return v9;
        }
        v38 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1e8 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)((void *)v4 + (v38 << 2) + 9), a2, &local_1e8);
            v1 = (struct s_1453678c0_33 *)(uint64_t)v4->f0x8_8;
            v38 = v38 + 1;
        } while (v38 < (uint64_t)v1);
        break;
    case 39:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_144;
        goto L_b24;
    case 40:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v39 = *(uint32_u *)a3;
        } else {
            v39 = v9;
        }
        local_1c4 = v39;
        v11 = v4->f0xc_32;
        v12 = (uint64_t)&local_1c4;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 41:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v40 = *(uint32_u *)a3;
        } else {
            v40 = v9;
        }
        v12 = (uint64_t)local_1d4;
        *(uint32_u *)v12 = v40;
        v11 = v4->f0x4_32;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 42:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v22 = v9;
        } else {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        }
        v12 = (uint64_t)local_15c;
        goto L_b24;
    case 43:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1cc;
        goto L_b24;
    case 44:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_1bc;
        goto L_b24;
    case 45:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v41 = *(uint32_u *)a3;
        } else {
            v41 = v9;
        }
        local_184 = v41;
        v11 = v4->f0x9_32;
        v12 = (uint64_t)&local_184;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 46:
        if (((uint8_t)v9 & 1) != 0) {
            return v9;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v42 = v9;
        } else {
            sub_1455db994();
            v42 = *(uint32_u *)a3;
        }
        local_188 = v42;
        sub_1453664e0(v4->f0x0_32, a2, &local_188);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(uint32_u *)a3;
        v12 = (uint64_t)local_18c;
        *(uint32_u *)v12 = v43;
        v11 = v4->f0x4_32;
        v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
        break;
    case 47:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v22 = *(uint32_u *)a3;
        } else {
            v22 = v9;
        }
        v12 = (uint64_t)local_158;
        goto L_b24;
    default:
        __unreachable();
    }
    return (uint64_t)v1;
L_b24:
    *(uint32_u *)v12 = v22;
    v11 = v4->f0x0_32;
    v1 = (struct s_1453678c0_33 *)sub_1453664e0(v11, a2, v12);
    return (uint64_t)v1;
}

void *sub_1453688e0(uint64_t a1)
{
    struct s_145006910_0 *v1;
    void *v2;
    uint8_t v3;
    uint64_t local_10;

    sub_144ea3f00(&local_10, a1);
    v1 = (struct s_145006910_0 *)sub_144ddb100(1);
    v2 = (void *)sub_145368940(v1, local_10);
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        if (v3 != 0) {
            if ((uint8_t)sub_144dd36a0(v3, 0) != 0) {
                return v2;
            }
        }
    }
    return NULL;
}
