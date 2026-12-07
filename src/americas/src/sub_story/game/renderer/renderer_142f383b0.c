#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f383b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2300.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/network/network_1406cd090.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_145322540.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b5b0.h"
#include "americas/src/sub_story/game/text/text_1458d2110.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02570.h"

void sub_142f383b0(void)
{
    struct s_142f383b0_32 *v1;
    uint64_t v2, v7, v22, v23, v25, v26, v27, v29, v33, v34;
    void *v3, *v6, *v10, *v16;
    uint32_t v4, v12, v15, v17, v18, v19, v20, v28, v31, v32, v35;
    uint8_t v5;
    struct s_145322540_1 *v8, *v9, *v11;
    struct s_142f383b0_33 *v13;
    struct s_142f383b0_34 *v14;
    int32_t v21;
    struct s_145322540_1 *v24;
    struct s_142f387f0_0 *v30;
    uint8_t local_168[32];
    uint8_t local_148[24];
    uint8_t local_130[40];
    uint8_t local_108[200];

    v1 = *(ptr_u *)&g_14a02ceb8;
    if (v1->f0xc_32 == 0) {
        return;
    }
    *(ptr_u *)&local_130[16] = v1;
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = (uint32_t)v2 & 0x1ffff;
        v5 = (v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0);
        if (v5 != 0) goto continue_b54;
        v6 = v3 + v4 * v1->f0x8_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 24))(v6, v5)   == 0) goto continue_b54;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6)   == 0) goto continue_b54;
        *(ptr_u *)&local_148[16] = v6;
        *(uint64_u *)&local_130[24] = v2;
        *(uint64_u *)local_148 = 0;
        *(uint32_u *)&local_148[8] = 0;
        v7 = 1;
        v8 = NULL;
        v9 = NULL;
        v10 = NULL;
        v11 = NULL;
        v12 = 0;
        do {
            if ((uint8_t)sub_142f38710((uint32_t)v7) == 0) goto continue_b49;
            v13 = *(ptr_u *)&local_148[16];
            *(uint64_u *)local_130 = 0;
            *(uint32_u *)&local_130[8] = 0;
            sub_1406c2300(v13->f0x2ab8_64, local_130, (uint32_t)v7);
            if (*(uint16_u *)&local_130[8] != 0) {
                if (((uint8_t)(uint64_t)v8 & 1) == 0) {
                    v14 = *(ptr_u *)&g_1499ab140;
                    if (v14->f0xc_32 != 0) {
                        v15 = 0;
                        do {
                            v16 = (void *)v14->f0x0_64;
                            v17 = v15 & 0x1ffff;
                            if (((v16 == NULL) | ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v17 << 2)) & v14->f0x30_32) != 0)) != 0) goto continue_b16;
                            v8 = (struct s_145322540_1 *)(*(uint64_u *)(v16 + v17 * v14->f0x8_32 + 8) & 0xfffffffffffffff0);
                            if (v8 == NULL) goto continue_b16;
                            if ((uint8_t)sub_145322540(*(uint64_u *)&local_148[16], v8) == 0) goto continue_b16;
                            if (__builtin_expect(!!((uint16_t)(uint64_t)v9 == *(uint16_u *)&local_148[10]), 0)) {
                                sub_14582c260(local_148, (uint64_t)(uint16_t)(uint64_t)v9 + 16, (uint16_t)(uint64_t)v9);
                                v9 = (struct s_145322540_1 *)(uint64_t)*(uint16_u *)&local_148[8];
                                v10 = *(ptr_u *)local_148;
                            }
                            v18 = (uint64_t)v9 + 1;
                            v11 = (struct s_145322540_1 *)(uint64_t)v18;
                            *(uint16_u *)&local_148[8] = v18;
                            *(ptr_u *)(v10 + ((uint64_t)(uint16_t)(uint64_t)v9 << 3)) = v8;
                            v9 = v11;
                            v12 = (uint32_t)(uint64_t)v11;
                        continue_b16:
                            v19 = v15 + 1;
                            v15 = v19;
                        } while (v15 < v14->f0xc_32);
                    }
                    v20 = *(uint32_u *)(*(uint64_u *)&local_148[16] + 0x2c28);
                    if ((uint8_t)sub_140006170(v20) != 0) {
                        v21 = (uint32_t)sub_142f38730(v20, local_108);
                        if (v21 >= 1) {
                            v10 = *(ptr_u *)local_148;
                            *(uint64_u *)&local_130[32] = (uint32_t)v21;
                            v22 = 0;
                            do {
                                v23 = (uint64_t)local_168 + (v22 << 3) + 96;
                                v24 = *(ptr_u *)v23;
                                v8 = (struct s_145322540_1 *)(uint64_t)(uint16_t)(uint64_t)v9;
                                if ((uint16_t)(uint64_t)v9 != 0) {
                                    v25 = (uint64_t)v8 << 3;
                                    v26 = 0;
                                    do {
                                        if (*(uint64_u *)(v10 + v26) == (uint64_t)v24) goto continue_b29;
                                        v26 = v26 + 8;
                                    } while (v25 != v26);
                                }
                                if ((uint8_t)sub_145322540(*(uint64_u *)&local_148[16], v24) == 0) goto continue_b29;
                                if ((uint16_t)(uint64_t)v9 == *(uint16_u *)&local_148[10]) {
                                    sub_14582c260(local_148, (void *)v8 + 16, (uint16_t)(uint64_t)v9);
                                    v9 = (struct s_145322540_1 *)(uint64_t)*(uint16_u *)&local_148[8];
                                    v10 = *(ptr_u *)local_148;
                                    v8 = v9;
                                }
                                v27 = *(uint64_u *)v23;
                                v28 = (uint32_t)(uint64_t)v9 + 1;
                                *(uint16_u *)&local_148[8] = v28;
                                *(uint64_u *)(v10 + ((uint64_t)v8 << 3)) = v27;
                                v9 = (struct s_145322540_1 *)(uint64_t)v28;
                                v11 = (struct s_145322540_1 *)(uint64_t)v28;
                                v12 = v28;
                            continue_b29:
                                v22 = v22 + 1;
                            } while (v22 != *(uint64_u *)&local_130[32]);
                        }
                    }
                }
                v8 = (struct s_145322540_1 *)(((uint64_t)v8 & 0xffffffffffffff00) | 1);
                if ((uint16_t)(uint64_t)v11 == 0) {
                    v9 = NULL;
                    v11 = NULL;
                } else {
                    v29 = (v7 << 3) + (uint64_t)g_14a9515b8;
                    v30 = *(ptr_u *)v29;
                    if (v30 == NULL) {
                        v9 = (struct s_145322540_1 *)(uint64_t)(uint32_t)(uint64_t)v11;
                    } else {
                        v10 = *(ptr_u *)local_148;
                        v31 = 0;
                        for (;;) {
                            if (__builtin_expect(!!(v30 == NULL), 1)) {
                                v31 = v31 + 1;
                            } else if ((uint8_t)sub_142f387f0(v30, *(uint64_u *)&local_148[16], *(uint64_u *)(v10 + ((uint64_t)v31 << 3)), local_130) == 0) {
                                v11 = (struct s_145322540_1 *)(uint64_t)v12;
                                v31 = v31 + 1;
                            } else {
                                v32 = v12 - 1;
                                *(uint64_u *)(v10 + ((uint64_t)(v31 & 0xffff) << 3)) = *(uint64_u *)(v10 + ((uint64_t)(v32 & 0xffff) << 3));
                                v11 = (struct s_145322540_1 *)(uint64_t)v32;
                                v12 = v32;
                            }
                            if ((int32_t)v31 >= (uint16_t)(uint64_t)v11) break;
                            v30 = *(ptr_u *)v29;
                        }
                        v9 = (struct s_145322540_1 *)(uint64_t)v12;
                        *(uint16_u *)&local_148[8] = v12;
                        v11 = v9;
                    }
                }
            }
            if (*(uint16_u *)&local_130[10] == 0) goto continue_b49;
            v33 = *(uint64_u *)local_130;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
        continue_b49:
            v7 = v7 + 1;
        } while (v7 != 14);
        if (*(uint16_u *)&local_148[10] != 0) {
            v34 = *(uint64_u *)local_148;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        }
        v2 = *(uint64_u *)&local_130[24];
        v1 = *(ptr_u *)&local_130[16];
    continue_b54:
        v35 = (uint32_t)v2 + 1;
        v2 = v35;
    } while (v35 < v1->f0xc_32);
    return;
}

void sub_142f38700(void *a1)
{
    sub_145b02570(*(uint64_u *)a1); return;
}

uint64_t sub_142f38710(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)3966 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (((uint8_t)v1 | (a1 > 13)) & 1);
}

int32_t sub_142f38730(uint32_t a1, void *a2)
{
    struct s_142f38730_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v7;
    uint32_t v5;
    void *v6;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140006170(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142f38730_32 *)sub_1408bc570(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x129a1749)   == 0) {
        return 0;
    }
    if (v1->f0x30_8 == 1) {
        sub_1408bc5c0(v1);
    }
    v2 = v1->f0x2c_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (uint64_t)(uint32_t)(v2 < 24 ? v2 : 24) << 4;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v1->f0x20_64 + v4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0x94821659)   == 0) goto continue_b11;
        v7 = *(uint64_u *)(v1->f0x20_64 + v4);
        if (v7 != 0) {
            *(uint64_u *)(a2 + ((int64_t)(int32_t)v5 << 3)) = v7;
            v5 = v5 + 1;
        }
    continue_b11:
        v4 = v4 + 16;
    } while (v3 != v4);
    return v5;
}

int32_t sub_142f387f0(struct s_142f387f0_0 *a1, struct s_142f387f0_1 *a2, uint64_t a3, struct s_142f387f0_3 *a4)
{
    uint32_t v1, v5, v6, v24, v29, v31, v33, v35, v37, v40;
    uint64_t v2, v3, v7, v9, v13, v14, v16;
    struct s_142f387f0_32 *v4;
    uint16_t v8;
    struct s_142f387f0_33 *v10;
    struct class_146600350 *v11;
    struct class_146600350 *v12;
    struct class_146600350 *v15;
    bool v17;
    struct s_1406c24f0_0 *v18;
    struct s_1458d2140_1 *v19;
    struct class_146600350 *v20;
    uint8_t v21;
    struct s_142f387f0_34 *v22;
    struct s_142f387f0_35 *v23;
    void *v25, *v26, *v27, *v36;
    struct s_142f387f0_36 *v28;
    struct s_142f387f0_37 *v30;
    struct s_142f387f0_38 *v32;
    struct s_142f387f0_39 *v34;
    struct s_142f387f0_40 *v38;
    struct s_142f387f0_41 *v39;
    uint8_t local_151;
    uint64_t local_150;
    uint8_t local_148[258];

    if (a1->f0xbc_32 == a1->f0xb8_32) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2, a3, a1->f0x8_32)   == 0) {
        return 0;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    v1 = a2->f0x2a78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    sub_144ed0120(local_148, 0, v3);
    sub_144ed0120(local_148, 1, a3);
    v7 = VCALL(a2, 12)(a2, 1, a3);
    v8 = a4->f0x8_16;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return 0;
    }
    local_150 = a3;
    if ((uint8_t)v7 != 0) {
        v9 = 0;
        do {
            v10 = *(ptr_u *)(a4->f0x0_64 + (v9 << 3));
            v11 = (struct class_146600350 *)sub_1406c24f0(v10->f0x20_64);
            sub_1407f5bd0(v10, 1);
            if ((uint8_t)sub_1458d2110(a2, local_150, v10->f0x20_64) == 0) goto continue_b9;
            v12 = (struct class_146600350 *)sub_14588b5b0(v10->f0x20_64);
            if (v12 == NULL) {
                if (v11 == NULL) goto continue_b9;
            } else {
                v13 = sub_14519fae0(v12, local_148);
                if (v11 == NULL) goto continue_b9;
                if ((uint8_t)v13 == 0) goto continue_b9;
            }
            if (__builtin_expect(!!((uint8_t)sub_14519fae0(v11, local_148) != 0), 0)) {
                v14 = 0;
                goto L_b28;
            }
        continue_b9:
            v9 = v9 + 1;
        } while (v8 != v9);
        return 0;
    }
    v14 = 0;
    for (;;) {
        v10 = *(ptr_u *)(a4->f0x0_64 + (v14 << 3));
        v15 = (struct class_146600350 *)sub_1406c24f0(v10->f0x20_64);
        v16 = sub_1407f5bd0(v10, 1);
        v17 = v15 != NULL;
        if (!v17 && (uint8_t)v16 == 0) goto continue_b21;
        v18 = (struct s_1406c24f0_0 *)v10->f0x20_64;
        v19 = (struct s_1458d2140_1 *)local_150;
        local_151 = v16;
        if ((uint8_t)sub_1458d2110(a2, v19, v18) == 0) goto continue_b21;
        v20 = (struct class_146600350 *)sub_14588b5b0(v10->f0x20_64);
        if (v20 == NULL) {
            v21 = local_151;
        } else {
            if ((uint8_t)sub_14519fae0(v20, local_148) == 0) goto continue_b21;
            v21 = local_151;
        }
        if ((v17 & (v21 ^ 1)) == 0) break;
        if ((uint8_t)sub_14519fae0(v15, local_148) != 0) break;
    continue_b21:
        v14 = v14 + 1;
        if (__builtin_expect(!!(v8 == v14), 1)) {
            return 0;
        }
    }
L_b28:
    v22 = (struct s_142f387f0_34 *)local_150;
    v23 = (struct s_142f387f0_35 *)sub_141460980(v22->f0x9c_32);
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v22, v22->f0xc0_16, 25, 1, 1, 1, 1, 5);
        v23 = (struct s_142f387f0_35 *)sub_141460980(v22->f0x9c_32);
        if (v23 == NULL) {
            return 0;
        }
    }
    v23->f0x30_8 = 1;
    v24 = a1->f0xbc_32;
    a1->f0xbc_32 = v24 + 1;
    v25 = (void *)a1 + (uint64_t)v24 * 12;
    v26 = v25 + 192;
    *(uint64_u *)v26 = 0x1ffff0001ffff;
    v27 = v25 + 200;
    *(uint32_u *)v27 = 0;
    v28 = *(ptr_u *)&g_14abb6918;
    v29 = (uint32_t)(((uint64_t)v22 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
    *(uint32_u *)v26 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    v30 = *(ptr_u *)&g_14a02ceb8;
    v31 = (uint32_t)(((uint64_t)a2 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v25 + 196) = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
    *(uint32_u *)v27 = v10->f0x28_32;
    v10->f0x41_8 = v10->f0x41_8 + 1;
    v32 = (struct s_142f387f0_38 *)sub_144dd7510(v22->f0x9c_32);
    v33 = (v14 & 0xffffffffffffff00) | 1;
    if (v32 == NULL) {
        return v33;
    }
    v34 = (struct s_142f387f0_39 *)sub_144eb3780(v32->f0x9c_32);
    if (v34 == NULL) {
        v10->f0x42_8 = v10->f0x42_8 + 1;
        return v33;
    }
    v35 = (uint32_t)sub_144db6280(v34->f0x8_64);
    if (v35 == 0) {
        v10->f0x42_8 = v10->f0x42_8 + 1;
        return v33;
    }
    v36 = (void *)v34 + 64;
    v37 = 0;
    do {
        v38 = (struct s_142f387f0_40 *)sub_144db6390(v36, v37);
        if ((((void *)v38 == v22) | (v38 == NULL)) != 0) goto continue_142f38ba9;
        v39 = (struct s_142f387f0_41 *)sub_144ef6310(v38->f0x9c_32);
        if (v39 != NULL) {
            if ((uint8_t)sub_14513b880(v39->f0x14_32, v39->f0x30_8) != 0) {
                return v33;
            }
        }
    continue_142f38ba9:
        v40 = v37 + 1;
        v37 = v40;
    } while (v35 != v37);
    v10->f0x42_8 = v10->f0x42_8 + 1;
    return v33;
}
