#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_1403ac7f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"
#include "americas/src/sub_story/game/renderer/renderer_145567720.h"

void sub_140a70230(struct s_140a70230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_140a70230_32 *v3;
    uint8_t v4;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[31];

    if (a1->f0x10_8 == 0) {
        if ((uint8_t)sub_140a703b0(a1->f0x8_64) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x2e_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (struct s_140a70230_32 *)sub_144fdf400(*(uint32_u *)(v2 + 156));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((v3->f0x611a_8 & 1) == 0) {
            return;
        }
        sub_140a703f0((void *)v3 + 0x6838, v3, a2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140a70390(v1) == 0), 1)) {
        return;
    }
    *(uint32_u *)&local_40[27] = 0;
    *(uint32_u *)&local_40[24] = 0;
    *(uint64_u *)local_40 = v2;
    *(uint128_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[24] = a2;
    sub_140a70470(local_40);
    if (__builtin_expect(!!(*(uint8_t *)&local_40[29] != 1), 1)) {
        if (a2 != 1) {
            return;
        }
        if (a1->f0x18_32 == 0) {
            return;
        }
        a1->f0x18_32 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_40[30] == 1), 0)) {
        if (*(uint8_t *)&g_149099ac8 == 0) {
            local_68 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_68, local_58);
            if ((uint8_t)sub_140a70900(local_58) != 0) {
                v4 = *(uint8_t *)&g_149099ac9;
                *(uint8_t *)&g_149099ac8 = 1;
                *(uint8_t *)&g_1492def80 = v4;
            }
        }
    }
    if (a1->f0x18_32 == 0) {
        sub_140a708c0(*(uint64_u *)&g_149099678, a1);
    } else {
        sub_14069c2b0(a1);
    }
    if (a2 == 2) {
        a1->f0x18_32 = 2;
        return;
    }
    if (a1->f0x18_32 == 2) {
        return;
    }
    a1->f0x18_32 = 1;
    return;
}

int8_t sub_140a70390(uint64_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e72540(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) ^ 1;
    return v1;
}

int8_t sub_140a703b0(uint64_t a1)
{
    uint32_t v1;
    struct s_140a703b0_32 *v2;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        v2 = (struct s_140a703b0_32 *)sub_144e371c0(v1);
        if (v2 == NULL || (int8_t)v2->f0x63_8 >= 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140a703f0(struct s_140a703f0_0 *a1, struct s_140a703f0_1 *a2, uint32_t a3)
{
    uint8_t local_30[31];

    if ((a2->f0x611a_8 & 1) != 0) {
        *(uint32_u *)&local_30[27] = 0;
        *(uint32_u *)&local_30[24] = 0;
        *(uint64_u *)local_30 = a2->f0x8_64 & 0xfffffffffffffff0;
        *(ptr_u *)&local_30[16] = a1;
        *(ptr_u *)&local_30[8] = a2;
        *(uint32_u *)&local_30[24] = a3;
        sub_140a70470(local_30);
        if (__builtin_expect(!!(a1->f0x8_64 != 0 || a1->f0x18_8 != 0), 0)) {
            sub_1403ac7f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1056), a2);
        }
    }
    return;
}

void sub_140a70470(struct s_140a70470_0 *a1)
{
    struct s_140a70470_32 *v1;
    struct s_140a70470_33 *v2;
    struct s_140a70470_34 *v3;
    uint8_t v4, v5, v9, v21, v22, v24, v27, v31, v37, v41, v46, v48, v53, v54, v55, v56, v57, v60;
    struct s_140a70470_35 *v6;
    uint32_t v7, v8, v26, v30, v33, v39, v40, v43, v44, v50, v59, v62;
    uint64_t v10, v12, v15, v17, v18, v34, v35, v36;
    void *v11, *v19, *v20, *v51, *v52;
    int32_t v13;
    struct s_140a70470_36 *v14;
    struct s_140a70470_37 *v16;
    struct s_1404ae1a0_0 *v23;
    bool v25, v29, v32, v58, v61;
    struct s_140a70470_38 *v28;
    struct s_140a70470_39 *v38;
    struct s_140a70470_40 *v42;
    struct s_14542c280_1 *v45;
    struct s_140a70470_42 *v47;
    struct s_140a70470_41 *v49;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint64_t local_58;
    uint8_t local_4c[12];

    v1 = (struct s_140a70470_32 *)a1->f0x0_64;
    v2 = *(ptr_u *)&g_14ab5d008;
    if (v2 != NULL && (v1->f0xe8_8 & 2) != 0) {
        if ((float)(int64_t)(uint64_t)v2->f0x10_32 / (float)(int64_t)(uint64_t)v2->f0xc_32 > 0.8f) {
            return;
        }
    }
    v3 = (struct s_140a70470_34 *)sub_144dd7540(v1->f0x9c_32);
    v4 = 1;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        local_5b = 1;
        v5 = 1;
    } else {
        v6 = (struct s_140a70470_35 *)v3->f0x898_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            local_5b = 1;
            v5 = 1;
        } else {
            v7 = v3->f0x10_32;
            local_5b = 1;
            v8 = v7 & 0x20;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v5 = 1;
            } else {
                v9 = v6->f0xfa_8;
                local_5b = v9 != 5;
                v5 = (uint8_t)(v9 - 15) < 253;
                v4 = v9 != 1;
            }
        }
    }
    v10 = (int32_t)a1->f0x18_32;
    local_5a = v5;
    v11 = *(ptr_u *)&g_14a951458;
    local_59 = v4;
    v12 = v10 * 4112;
    v13 = *(uint32_u *)(v11 + v12 + 660);
    if (v13 < 1) {
        return;
    }
    *(uint64_u *)&local_4c[4] = a1->f0x10_64;
    v14 = v11 + 656 + v12 + 16;
    v15 = v13;
    do {
        if (v14->f0x7e_8 != 1) goto continue_b22;
        v16 = *(ptr_u *)&g_14abb6918;
        v17 = (uint32_t)(((uint64_t)v1 - v16->f0x0_64) / v16->f0x8_32);
        v18 = v14->f0x40_64 + (v17 << 3);
        v19 = (void *)(v18 + 8);
        v20 = (void *)(v18 + 12);
        v21 = *(uint8_t *)v20;
        v22 = v21 & 0xbf;
        *(uint8_t *)v20 = v22;
        v23 = (struct s_1404ae1a0_0 *)a1->f0x8_64;
        if (v23 == NULL) {
            if (((v1->f0x9c_32 == *(uint32_u *)v19) & ((v21 & 2) >> 1)) != 0) goto continue_b22;
        }
        if ((uint8_t)sub_145567720(v14, v1, v19, local_4c) == 0) goto continue_b22;
        if (__builtin_expect(!!(v14->f0x7c_8 == 1), 0)) {
            v24 = v22 | 1;
            v25 = v1->f0x9c_32 == *(uint32_u *)v19;
            v26 = 1;
            v27 = v25 ? (uint32_t)v24 : v26;
        } else if (v14->f0x7d_8 != 0 || v14->f0x50_64 != (uint64_t)v1) {
            if (v14->f0x77_8 != 1 || v14->f0x58_64 != (uint64_t)v1) {
                if ((v14->f0x79_8 | local_5b) != 1) goto continue_b22;
                if ((v14->f0x7a_8 | local_59) != 1) goto continue_b22;
                if ((v14->f0x7b_8 | local_5a) != 1) goto continue_b22;
                v28 = (struct s_140a70470_38 *)v14->f0x48_64;
                v29 = v23 == NULL;
                if (!v29) {
                    v30 = v28->f0x10_32;
                    local_58 = (uint64_t)v28;
                    if (__builtin_expect(!!((uint8_t)sub_1404ae1a0(v23, v30) == 0), 0)) {
                        v31 = v22 | 2;
                        v32 = v1->f0x9c_32 == *(uint32_u *)v19;
                        v33 = 2;
                        v27 = v32 ? (uint32_t)v31 : v33;
                        goto L_b21;
                    }
                    v28 = (struct s_140a70470_38 *)local_58;
                    v34 = VCALL(v28, 135)(v28, v1);
                    if ((uint8_t)v34 == 0) goto L_b46;
                }
                v35 = VCALL(v28, 21)(v28, v1);
                if ((uint8_t)v35 != 0) {
                    a1->f0x1c_8 = 1;
                    local_58 = (uint64_t)v28;
                    v36 = VCALL(v28, 107)(v28);
                    a1->f0x1d_8 = a1->f0x1d_8 | (uint8_t)v36;
                    if (v1->f0x9c_32 != *(uint32_u *)v19) {
                        v37 = 64;
                    } else {
                        v37 = *(uint8_t *)v20 | 0x40;
                    }
                    *(uint8_t *)v20 = v37;
                    v38 = (struct s_140a70470_39 *)local_58;
                    *(uint32_u *)v19 = v1->f0x9c_32;
                    v39 = v38->f0x10_32;
                    v40 = v39 - 160;
                    if ((v40 <= 51 && ((uint64_t)0x8000000000023 >> ((uint64_t)v40 & 0x3f)) & 1) || v39 == 465) {
                        a1->f0x1e_8 = 1;
                    }
                    if (*(uint64_u *)&local_4c[4] == 0) goto continue_b22;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 110))(v38, v1, v40)   == 0) {
                        v41 = 0;
                    } else {
                        v34 = VCALL(v38, 111)(v38, v1);
                        if ((uint8_t)v34 == 0) goto L_b46;
                        if ((uint8_t)v34 == 2) {
                            v42 = *(ptr_u *)&local_4c[4];
                            v43 = v1->f0x9c_32;
                            v44 = *(uint32_u *)v19;
                            v45 = (struct s_14542c280_1 *)local_58;
                            if (v42->f0x8_64 == 0) {
                                if (__builtin_expect(!!(v43 != v44), 1)) {
                                    v46 = 1;
                                } else {
                                    v46 = *(uint8_t *)v20 | 1;
                                }
                                *(uint8_t *)v20 = v46;
                                v47 = *(ptr_u *)&local_4c[4];
                                *(uint32_u *)v19 = v1->f0x9c_32;
                                sub_14542c280(v47, v45);
                                v47->f0x10_64 = (uint64_t)v19;
                            } else {
                                if (v43 != v44) {
                                    v48 = 4;
                                } else {
                                    v48 = *(uint8_t *)v20 | 4;
                                }
                                *(uint8_t *)v20 = v48;
                                v50 = v1->f0x9c_32;
                                v49 = *(ptr_u *)&local_4c[4];
                                v49->f0x18_8 = v49->f0x18_8 + 1;
                                *(uint32_u *)v19 = v50;
                            }
                            if (!(v14->f0x6c_f32 >= *(float_u *)local_4c)) goto continue_b22;
                            if (v1->f0x9c_32 != *(uint32_u *)v19) {
                                v27 = 8;
                                goto L_b21;
                            }
                            v27 = *(uint8_t *)v20 | 8;
                            goto L_b21;
                        }
                        v41 = v34;
                    }
                    v51 = (void *)local_58;
                    v35 = VCALL(v51, 1)(v51);
                    if (v35 != 0) {
                        *(uint8_t *)(v35 + 152) = v41;
                        v52 = (void *)(v35 + 40);
                        *(uint8_t *)v52 = *(uint8_t *)v52 | 0x10;
                        ((void (*)(FD_ANYARGS))sub_140871790)(v1->f0x9c_32, v35,   &v35);
                    }
                }
                if (v29) goto continue_b22;
                if (v1->f0x9c_32 != *(uint32_u *)v19) {
                    v53 = 16;
                } else {
                    v53 = *(uint8_t *)v20 | 0x10;
                }
                *(uint8_t *)v20 = v53;
                *(uint32_u *)v19 = v1->f0x9c_32;
                if (!(v14->f0x6c_f32 >= *(float_u *)local_4c)) {
                    v27 = v53 | 2;
                    goto L_b21;
                }
                v54 = v53 | 0x20;
                *(uint8_t *)v20 = v54;
                *(uint32_u *)v19 = v1->f0x9c_32;
                v55 = v54;
                v27 = v55 | 2;
                goto L_b21;
            L_b46:
                if (v1->f0x9c_32 != *(uint32_u *)v19) {
                    v27 = 2;
                } else {
                    v56 = *(uint8_t *)v20;
                    v27 = v56 | 2;
                }
            } else {
                v57 = v22 | 1;
                v58 = v1->f0x9c_32 == *(uint32_u *)v19;
                v59 = 1;
                v27 = v58 ? (uint32_t)v57 : v59;
            }
        } else {
            v60 = v22 | 1;
            v61 = v1->f0x9c_32 == *(uint32_u *)v19;
            v62 = 1;
            v27 = v61 ? (uint32_t)v60 : v62;
        }
    L_b21:
        *(uint8_t *)v20 = v27;
        *(uint32_u *)v19 = v1->f0x9c_32;
    continue_b22:
        v14 = (void *)v14 + 128;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}

void sub_140a708c0(void *a1, struct s_140a708c0_1 *a2)
{
    sub_140004b40(&g_149099658);
    if ((int16_t)a2->f0x28_16 >= 0) {
        sub_14069c270(*(uint64_u *)a1, a2);
    }
    sub_144d9dab0(&g_149099658); return;
}

uint64_t sub_140a70900(void *a1)
{
    struct s_140a70900_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14875c030;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_18 = *(uint128_t *)a1;
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 8)(v2, &local_18);
            return v3;
        }
    }
    return 0;
}
