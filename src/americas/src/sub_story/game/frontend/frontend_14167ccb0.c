#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1411bc020.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a0350.h"
#include "americas/src/sub_story/game/camera/camera_143854420.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"

int32_t sub_14167ccb0(struct class_146663950 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v5, v15, v17, v18, v19, v21, v23, v26, v27, v28, v30, v31, v34;
    uint32_t v4, v8, v9, v13, v14, v24;
    struct s_14167ccb0_33 *v6;
    struct s_14167ccb0_32 *v7;
    struct s_14167ccb0_34 *v10;
    struct s_14167ccb0_35 *v11;
    struct s_14167ccb0_37 *v12;
    uint8_t v16, v25;
    struct s_14167ccb0_38 *v20;
    struct s_14167ccb0_36 *v22;
    struct s_14167ccb0_39 *v29;
    struct s_14167ccb0_40 *v32;
    void *v33;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x280000) {
        v1 = a1->f0x4c0_64;
        v2 = v1 & 0x80000;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v1 = v1 & 0xfffffffffff7ffff;
        }
        v3 = v1 & 0x100000;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v1 = v1 & 0xffffffffffefffff;
        }
        if ((v2 | v3) != 0) {
            a1->f0x4c0_64 = v1;
        }
    }
    v4 = a1->f0x140_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v8 = v7->f0x30_32;
            v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
            v6 = (struct s_14167ccb0_33 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0);
        }
    }
    v10 = (struct s_14167ccb0_34 *)a1->f0x10_64;
    v11 = (struct s_14167ccb0_35 *)sub_1410eaa40(a1, 0);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (struct s_14167ccb0_37 *)sub_144dd7540(v11->f0x9c_32);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_14167d9e0(a1, v11, v10);
            if (__builtin_expect(!!((uint8_t)sub_145234ca0(v12, 1) != 0), 0)) {
                v14 = v12->f0x5f8_32;
                v13 = v12->f0x5fc_32;
                v15 = sub_140ac45a0(v12->f0x4e0_32);
                if ((uint8_t)v15 != 0) {
                    v16 = v14 != -1;
                } else {
                    v17 = sub_140ac45a0(v12->f0x4e4_32);
                    if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                        v16 = v14 != -1;
                    } else {
                        v16 = 0;
                    }
                }
                if (v13 != v14 || v16 != 0) {
                    v18 = a1->f0x4c0_64;
                    rbp = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    if ((v18 >> 20) & 1) {
                        return rbp;
                    }
                    v19 = v18 | 0x100000;
                    a1->f0x4c0_64 = v19;
                    return rbp;
                }
                rbp = v13;
            }
            v20 = (struct s_14167ccb0_38 *)sub_1405295a0(v11->f0x9c_32);
            if (v20 != NULL) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v20->f0x5b4_32 != 0x8451f94f || v20->f0x5b0_32 != 0x8451f94f || v20->f0x4b0_32 != -1) {
                    return rbp;
                }
            }
            if ((a1->f0x1ba_8 & 0x20) == 0) {
                v21 = sub_144e2e850(v12->f0x4e0_32);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v21 != 0) {
                    return rbp;
                }
                if ((uint8_t)sub_144e2e850(v12->f0x4e4_32) != 0) {
                    return rbp;
                }
                if (v12->f0x544_32 == 2) {
                    return rbp;
                }
            }
        }
    }
    v22 = (struct s_14167ccb0_36 *)sub_14167d0d0(a1);
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        if ((uint8_t)sub_14167d240(a1) != 0) {
            if ((int8_t)a1->f0x1c2_8 <= -1) {
                v23 = sub_14158a850(v6->f0x9c_32, a1->f0x314_32);
                if (((v23 == (uint64_t)v10) | (v23 == 0)) == 0) goto L_b56;
            }
            v24 = v22->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v24) == 0) {
                v25 = 0;
            } else {
                v26 = sub_144e238f0(v10->f0x9c_32);
                v25 = (uint8_t)v26 ^ 1;
            }
            if ((uint8_t)sub_145430e70(v24, 87) == 0) {
                rbp = v24;
                goto L_b11;
            }
            if ((uint8_t)sub_144e2e0f0(v24, v25) == 0) {
                rbp = v24;
                goto L_b11;
            }
            if ((uint8_t)sub_144e2dfb0(v22->f0x9c_32) != 0) {
                rbp = v24;
                goto L_b11;
            }
            rbp = v24;
        L_b56:
            v27 = a1->f0x4c0_64;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((v27 >> 19) & 1) {
                return rbp;
            }
            v19 = v27 | 0x80000;
            a1->f0x4c0_64 = v19;
            return rbp;
        }
    }
L_b11:
    if ((a1->f0x4c2_8 & 4) != 0) {
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!((a1->f0x1c8_8 & 4) != 0), 0)) {
        if ((uint8_t)sub_143854420(v6, a1->f0x310_32) == 0) {
            v28 = sub_14096c700(v6);
            v29 = (struct s_14167ccb0_39 *)sub_1410eabc0(v6->f0x9c_32, (uint32_t)v28, v10, 1);
            if (v29 != NULL) {
                if ((uint8_t)sub_1409f52e0(v29->f0x9c_32) != 0) {
                    v30 = sub_1413ae630(v10->f0x9c_32, v6);
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v30 != 0) {
                        return rbp;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(((uint32_t)a1->f0x4c1_16 & 0x8040) == 0 && (a1->f0x1c9_8 & 0x40) == 0), 1)) {
        rbp = 0;
        return rbp;
    }
    v31 = sub_144eb3780(v6->f0x9c_32);
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = (struct s_14167ccb0_40 *)sub_14092e760(v31 + 280, a1->f0x310_32);
        if (v32 != NULL) {
            v33 = (void *)v32->f0x10_64;
            if (v33 != NULL) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v33 != v10) {
                    return rbp;
                }
            }
        }
    }
    v34 = sub_14167dc40(a1, v6, v10);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v34 != 0) {
        return rbp;
    }
    rbp = 0;
    return rbp;
}

void *sub_14167d0d0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14167d0d0_32 *v3;
    void *v6;
    struct s_14167d0d0_33 *v7;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return NULL;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_14167d0d0_33 *)sub_1410eaaf0(v6 + (uint32_t)v2 * v3->f0x8_32, a1->f0x10_64, 1, a1->f0x310_32, a1->f0x314_32, 0);
    if (v7 == NULL) {
        return (void *)v7;
    }
    if ((uint8_t)sub_14167d1a0(v7->f0x9c_32, 1) == 0) {
        return (void *)v7;
    }
    return NULL;
}

int32_t sub_14167d1a0(uint32_t a1, uint8_t a2)
{
    struct s_14167d1a0_32 *v1;
    struct s_144e92640_0 *v2;
    uint32_t v3, v7, v9;
    uint32_t v4, v8;
    void *v5;
    uint64_t v6;

    v1 = (struct s_14167d1a0_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)v1 + 288;
    v3 = (uint32_t)sub_144e92640(v2, 2);
    if (v3 == -1) {
        return 0;
    }
    v4 = v1->f0x1a4_32;
    if (v4 < 1) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v2 & a2) ^ 1);
    }
    v5 = (void *)v1 + 424;
    v6 = v4;
    do {
        v7 = *(uint32_u *)v5 ^ v3;
        if (v7 > 255) {
            v2 = (struct s_144e92640_0 *)(uint64_t)v7;
            goto continue_b8;
        }
        v8 = *(uint32_u *)(v5 + 4);
        if (((uint32_t)v8 & 0x7fffffff) != 0x4b9809a6) {
            v2 = (struct s_144e92640_0 *)(uint64_t)(uint32_t)v8;
            goto continue_b8;
        }
        if (v8 < 0) {
            v2 = (struct s_144e92640_0 *)(uint64_t)(uint32_t)v8;
            return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v2 & a2) ^ 1);
        }
        v9 = *(uint32_u *)(v5 + 8);
        if ((v9 >> 16) & 1) {
            v2 = (struct s_144e92640_0 *)(uint64_t)((v9 >> 8) & 1);
            return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v2 & a2) ^ 1);
        }
        return 0;
    continue_b8:
        v5 = v5 + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    return ((uint64_t)v2 & 0xffffffffffffff00) | (((uint8_t)(uint64_t)v2 & a2) ^ 1);
}

int32_t sub_14167d240(struct class_146663950 *a1)
{
    struct s_14167d290_1 *v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = (struct s_14167d290_1 *)sub_14167d0d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        *(uint64_u *)&local_28[16] = a1->f0x1c8_64;
        *(uint128_t *)local_28 = *(uint128_u *)((void *)a1 + 440);
        v2 = sub_14167d290(a1->f0x10_64, v1, local_28);
    }
    return v2;
}

int32_t sub_14167d290(struct s_14167d380_0 *a1, struct s_14167d290_1 *a2, struct s_14167d290_2 *a3)
{
    uint32_t v1, v3;
    struct s_14167d290_32 *v2;
    int32_t v4, v7;
    void *v5;
    uint64_t v6, v8;
    uint8_t local_48[24];

    if ((void *)a1 == a2) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_14167d290_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_144e92640((void *)v2 + 288, 2);
        if (__builtin_expect(!!(v3 != -1), 0)) {
            v4 = v2->f0x1a4_32;
            if (v4 >= 1) {
                v5 = (void *)v2 + 424;
                v6 = v4;
                do {
                    if ((*(uint32_u *)v5 ^ v3) > 255) goto continue_b10;
                    v7 = *(uint32_u *)(v5 + 4);
                    if (((uint32_t)v7 & 0x7fffffff) != 0x4b9809a6) goto continue_b10;
                    if (v7 < 0 || (*(uint32_u *)(v5 + 8) & 0x10100) != 0x10000) goto L_b3;
                    return 0;
                continue_b10:
                    v5 = v5 + 16;
                    v6 = v6 - 1;
                } while (v6 != 0);
            }
        }
    }
L_b3:
    if ((uint8_t)sub_1411bc300(v1) == 0) {
        *(uint64_u *)&local_48[16] = a3->f0x10_64;
        *(uint128_t *)local_48 = *(uint128_u *)a3;
        v8 = sub_14167d380(a1, a2, local_48);
        return v8;
    }
    return 0;
}

int32_t sub_14167d380(struct s_14167d380_0 *a1, struct s_14167d380_1 *a2, struct s_14167d380_2 *a3)
{
    uint64_t r13;
    struct s_14167d380_32 *v1, *v12, *v15, *v17;
    uint32_t v2, v9, v18, v20;
    uint64_t v3, v6, v7, v11, v13, v14, v22, v24, v27, v29, v30, v31, v32;
    bool v4, v16, v23;
    struct s_14167d380_33 *v5;
    uint8_t v8, v25, v26;
    struct s_14167d380_35 *v10;
    struct s_14167d380_36 *v19;
    struct s_14167d380_34 *v21;
    struct s_144f02e30_0 *v28;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14167d380_32 *)((r13 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(a2 == NULL || (void *)a1 == a2), 0)) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0 && (a3->f0x6_8 & 0x10) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)a3->f0x0_16 & 0x4002) != 0), 0)) {
        return 0;
    }
    v3 = sub_144ef6280(v2);
    v4 = v3 == 0;
    if (!v4) {
        if ((*(uint8_t *)(v3 + 16) & 8) != 0 || (*(uint8_t *)(v3 + 156) & 8) != 0) {
            return 0;
        }
    }
    v5 = (struct s_14167d380_33 *)sub_144dd7540(v2);
    if (v5 == NULL) {
        v6 = (uint32_t)sub_144db7b40(v2);
    } else if ((v5->f0x10_8 & 0x20) != 0) {
        v1 = (struct s_14167d380_32 *)v5->f0x898_64;
        v7 = sub_144db7b40(v2);
        v6 = (uint32_t)v7;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v8 = v1->f0xfa_8;
            if (__builtin_expect(!!(((v8 != 13) & ((uint8_t)(((v7 & 0xffffffffffffff00) | v8) - 15) > 252)) != 0), 0)) {
                return 0;
            }
            v9 = v1->f0x9c_32;
            if ((uint8_t)sub_1401a2a90(sub_144db6340(v9) + 1664, 0x85db0731) != 0) {
                return 0;
            }
            local_48 = (uint64_t)v1;
            local_4c = v7;
            v10 = (struct s_14167d380_35 *)sub_144eb3780(v9);
            if (v10 == NULL) {
                v11 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                local_58 = v11;
                v12 = v1;
                goto L_b13;
            }
            v13 = sub_1450e1d70(v10, a2);
            v14 = v10->f0x8_64;
            v15 = (struct s_14167d380_32 *)sub_1451eddb0(v14, (uint32_t)v13);
            v16 = v15 == NULL;
            if (!v16 && (v15->f0x1c_8 & 2) != 0) {
                return 0;
            }
            if (__builtin_expect(!!((a3->f0x12_8 & 0x20) != 0), 0)) {
                v17 = (struct s_14167d380_32 *)sub_144dd7540(a1->f0x9c_32);
                if (v17 != NULL) {
                    v18 = v17->f0x5fc_32;
                    if (v18 == -1) {
                        v17 = (struct s_14167d380_32 *)(uint64_t)v18;
                    } else {
                        if ((uint32_t)v13 == v18) {
                            return 0;
                        }
                        v17 = (struct s_14167d380_32 *)(uint64_t)v18;
                    }
                }
            } else {
                v17 = v15;
            }
            v11 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            local_58 = v11;
            if ((uint8_t)v7 != 0) {
                v6 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | 1;
                v12 = v1;
                v1 = v15;
                goto L_b13;
            }
            if ((uint8_t)sub_1416a1120(v1, a2) == 0 && (a3->f0xc_32 & 0x80) != 0) {
                return 0;
            }
            v19 = (struct s_14167d380_36 *)sub_145305110(v14, (uint32_t)v13);
            if (v19 != NULL && (int32_t)v19->f0x30_32 < 0) {
                return 0;
            }
            if (__builtin_expect(!!(v16), 1)) {
                v6 = 0;
                v12 = v1;
                v1 = v15;
                goto L_b13;
            }
            if ((v15->f0x1f_8 & 0x10) == 0) {
                v6 = 0;
                v12 = v1;
                v1 = NULL;
                goto L_b13;
            }
            return 0;
        }
    } else {
        v6 = (uint32_t)sub_144db7b40(v2);
    }
    local_58 = 0;
    local_48 = 0;
    v11 = 0;
    v12 = NULL;
L_b13:
    v20 = a1->f0x9c_32;
    v21 = (struct s_14167d380_34 *)sub_144eda820(v20);
    if (v21 != NULL && (v21->f0x10_8 & 8) != 0) {
        return 0;
    }
    v22 = sub_144ef6280(v20);
    if (((v22 == 0) | ((uint8_t)sub_144e238f0(v2) ^ 1)) == 0) {
        if (*(int8_t *)(v22 + 28) < 0) {
            return 0;
        }
        if (*(int8_t *)(v22 + 168) <= -1) {
            return 0;
        }
    }
    if (!v4 && ((*(uint8_t *)(v3 + 22) & 1) != 0 || (*(uint8_t *)(v3 + 162) & 1) != 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1400825f0(a1) != 0), 1)) {
            return 0;
        }
    }
    v23 = ((uint8_t)a3->f0x0_32 & 4) != 0;
    if (__builtin_expect(!!(!v23), 0)) {
        v24 = sub_144da28f0(a1->f0x9c_32);
        if (!v4 && (uint8_t)v24 != 0) {
            if ((*(uint8_t *)(v3 + 25) & 0x40) != 0) {
                v25 = 1;
            } else {
                v25 = (*(uint8_t *)(v3 + 165) & 0x40) >> 6;
            }
            if (((uint8_t)v11 & v25) == 1) {
                if (sub_144eb37f0(sub_144eb3780(v12->f0x9c_32) + 64) == (uint64_t)a2) {
                    if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
                        return 0;
                    }
                    v1 = NULL;
                }
            }
        }
    }
    v26 = 1;
    v27 = sub_14167d790(a1, a2, 1);
    v28 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v28 == NULL) {
        v29 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
    } else {
        v30 = sub_144f02e30(v28, 0);
        if (v30 == 0) {
            v29 = (v30 & 0xffffffffffffff00) | 1;
        } else {
            v31 = sub_1410ad5e0(v30 + 32, a2);
            v29 = (v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ 1);
        }
    }
    if (!v23) {
        v26 = (uint8_t)v29 & ((uint8_t)v27 ^ 1);
    }
    v32 = sub_1414dfc60(a1, sub_144e58980(a2->f0x9c_32));
    if (__builtin_expect(!!(v26 != 0 && (uint8_t)v32 != 0), 0)) {
        if (sub_144e58980(a1->f0x9c_32) == 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return (uint64_t)(uint32_t)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 | v26));
}

int32_t sub_14167d790(struct s_14167d790_0 *a1, struct s_14167d790_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2;
    uint32_t v3;
    struct s_14167d790_32 *v4;
    struct s_14167d790_33 *v5;
    struct s_14167d790_34 *v6;
    uint8_t v7;
    struct s_144fe0120_1 *v8;
    struct s_144fe0120_1 *v9;

    if ((uint8_t)sub_14167d960(a1, a2) != 0) {
        return 0;
    }
    v1 = (rbp & 0xffffffffffffff00) | 1;
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_144fe0120(a1, a2, 1, v2, 1, 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144fe0120(a2, a1, 1, v2, 1, 1) != 0) {
        return v1;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_14167d790_32 *)sub_144fa1860(v3);
    if (v4 != NULL && (v4->f0xe49_8 & 1) != 0) {
        v5 = (struct s_14167d790_33 *)sub_144da10f0(v3);
        if (v5 != NULL) {
            v6 = (struct s_14167d790_34 *)sub_145203960(v5->f0x650_64, v5->f0x660_64, 221, 0);
            if (v6 != NULL) {
                v7 = sub_144f3a220(v6->f0x510_32) == (uint64_t)a2;
                v1 = (rbp & 0xffffffffffffff00) | v7;
                if (((a3 ^ 1) | v7) == 0) goto L_b6;
                return v1;
            }
        }
    }
    if (a3 == 0) {
        return 0;
    }
L_b6:
    v8 = (struct s_144fe0120_1 *)sub_14167d900(v3);
    v9 = (struct s_144fe0120_1 *)sub_14167d900(a2->f0x9c_32);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((void *)v8 == v9) {
            return v1;
        }
        if ((uint8_t)sub_144fe0120(a2, v8, 1, v2, 1, 1) != 0) {
            return v1;
        }
    }
    if (v9 != NULL) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(a1, v9, 1, v2, 1, 1) != 0) {
            return v1;
        }
    }
    return 0;
}

void *sub_14167d900(uint32_t a1)
{
    struct s_14167d900_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14167d900_33 *v3;

    v1 = (struct s_14167d900_32 *)sub_144f68b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x5d68_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_14167d960(struct s_144fc00c0_0 *a1, struct s_144fc00c0_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    v1 = sub_144fc0450(a1);
    if (v1 != 0) {
        v2 = (uint32_t)sub_144fc00c0(a2);
        if (v2 <= 299) {
            if (__builtin_expect(!!((*(uint8_t *)(v1 + v2 + 20) & 0xfe) == 4), 0)) {
                return 1;
            }
        }
    }
    v3 = sub_144fc0450(a2);
    if (v3 != 0) {
        v4 = (uint32_t)sub_144fc00c0(a1);
        if (v4 <= 299) {
            return (*(uint8_t *)(v3 + v4 + 20) & 0xfe) == 4;
        }
    }
    return 0;
}

void sub_14167d9e0(struct class_146663950 *a1, struct s_14167d9e0_1 *a2, struct s_14167d9e0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_14167d9e0_32 *v3;
    uint128_t v7, v8, v9, v10, v11, v15;
    float v12, v13, v14, v16, v17;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_b8[64];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_145464d60(v1) != 0) {
        return;
    }
    *(uint64_u *)&local_d8[16] = a1->f0x1c8_64;
    *(uint128_t *)local_d8 = *(uint128_u *)((void *)a1 + 440);
    if ((uint8_t)sub_14167d380(a3, a2, local_d8) != 0) {
        v2 = a1->f0x140_32;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        v4 = v2 & 0x1ffff;
        v5 = v3->f0x30_32;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        sub_14096c770(local_b8, (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0, a1->f0x310_32, a3, 0);
        v7 = *(uint128_t *)&local_b8[48];
        local_108 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_108, &local_e8);
        v8 = v_fsub32x4(v7, local_e8);
        local_118 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_118, &local_f8);
        v9 = v_fsub32x4(v7, local_f8);
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = *(float_u *)&g_14a9518e0;
        v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)));
        if (!(v13 > v14)) {
            v15 = v_fmul32x4(v8, v8);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))) + v13 > v14)) {
                *(ptr_u *)local_b8 = &local_120;
                local_120 = (uint64_t)a2;
                *(ptr_u *)&local_b8[8] = (void *)sub_1446db790;
                *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_b8);
            }
        }
    }
    return;
}

int32_t sub_14167dc40(struct class_146663950 *a1, struct s_14167dc40_1 *a2, void *a3)
{
    struct s_14167dc40_32 *v1;
    struct s_14167dc40_33 *v2;
    uint32_t v3, v7;
    struct s_14167dc40_34 *v4;
    struct s_14167dc40_35 *v5;
    struct s_14167dc40_36 *v6;
    struct s_14167dc40_37 *v8;
    uint8_t local_48[24];

    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_14167dc40_32 *)a2->f0x38_64;
    if (v1 == NULL || v1->f0x38_64 == 0) {
        return 0;
    }
    sub_145411a60(local_48, v1);
    v2 = *(ptr_u *)&local_48[16];
    if (v2 == NULL) {
        v3 = 0;
        sub_140735f40(local_48);
        return v3;
    }
    v4 = (struct s_14167dc40_34 *)v2->f0x90_64;
    for (; v4 != NULL; v4 = v4->f0x98_64) {
        v5 = (struct s_14167dc40_35 *)v4->f0x80_64;
        v6 = (struct s_14167dc40_36 *)v5->f0x48_64;
        if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0 || ((v6 == a3) | (v6->f0x30_8 != 3)) != 0) continue;
        v7 = v6->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v7) == 0) continue;
        v8 = (struct s_14167dc40_37 *)sub_1405295a0(v7);
        if (v8 == NULL) continue;
        if (v8->f0x5b4_32 == 0x8451f94f && v8->f0x5b0_32 == 0x8451f94f && v8->f0x4b0_32 == -1) continue;
        if ((uint8_t)sub_141556e50(v6, a2, a1->f0x310_32) != 0) {
            v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_140735f40(local_48);
            return v3;
        }
    }
    v3 = 0;
    sub_140735f40(local_48);
    return v3;
}
