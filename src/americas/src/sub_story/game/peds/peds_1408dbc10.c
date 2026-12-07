#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/scene/scene_14094f4f0.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/control/control_140bb89c0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/animation/animation_1431a8980.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146355000__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1408dbc70_0 *v1;
    uint32_t v2;

    v1 = (struct s_1408dbc70_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1408dbc40(v1) == 0;
    }
    return v2;
}

int32_t sub_1408dbc40(struct s_1408dbc70_0 *a1)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    v1 = sub_1408dbc70(a1, &local_9);
    if ((uint32_t)v1 == 0) {
        return sub_1408dc170(a1, local_9);
    }
    return v1;
}

int32_t sub_1408dbc70(struct s_1408dbc70_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v9, v13, v20, v24, v25;
    uint64_t v3, v10, v17, v21, v22, v29;
    struct s_140066b50_0 *v5;
    struct s_1408dbc70_32 *v6;
    struct s_1408dbc70_33 *v8;
    struct s_1408dbc70_34 *v11;
    struct s_140fbbe00_0 *v12;
    struct s_14094f4f0_0 *v14;
    struct s_1408dbc70_35 *v15;
    int32_t v16;
    struct s_140bb89c0_0 *v18;
    struct s_1408dbc70_36 *v19;
    struct s_1408dbc70_38 *v23;
    struct s_1408dbc70_37 *v26;
    struct s_1408dbc70_39 *v27;
    struct s_144d9e2f0_0 *v28;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(sub_144e58940(v1) != 0), 0)) {
        v2 = 15;
    } else {
        v3 = sub_144e6ea40(v1);
        if (v3 == 0) {
            v4 = v1;
        } else {
            v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v3);
            if ((uint8_t)sub_140066b50(v5, 0x1a75d4b64) != 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            if ((uint8_t)sub_140066b50(v5, 0x301d8514) != 0) {
                return 17;
            }
            v4 = a1->f0x9c_32;
        }
        if ((uint8_t)sub_1408dc050(v4) != 0) {
            v2 = 16;
        } else {
            v6 = (struct s_1408dbc70_32 *)sub_144e23bb0(v4);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = v6->f0x10_32;
                if (((uint8_t)v7 & 1) != 0) {
                    v8 = (struct s_1408dbc70_33 *)sub_145130f70(v6, 0);
                    if (v8 == NULL) {
                        if (__builtin_expect(!!(!((v7 >> 20) & 1)), 0)) {
                            return 7;
                        }
                    } else if (((v7 & 0x100000) | (v8->f0x58_32 & 0x400)) == 0) {
                        return 7;
                    }
                    if ((v7 >> 11) & 1) goto L_b20;
                    return 6;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_144e52850(v4) != 0), 0)) {
                return 3;
            }
            local_3c = 0;
            local_38 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_38, local_28);
            if (__builtin_expect(!!((uint8_t)sub_1408dc0b0(local_28, &local_3c) != 0), 0)) {
                if (local_3c == 1) {
                    return 5;
                }
                v4 = a1->f0x9c_32;
            } else {
                v9 = a1->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_1408dc080(v9) == 0), 1)) {
                    return 4;
                }
                v4 = v9;
            }
        L_b20:
            v10 = sub_1451dbca0(v4);
            v11 = (struct s_1408dbc70_34 *)sub_140a01db0((uint32_t)v10);
            if (__builtin_expect(!!(v11 == NULL || (v11->f0x20_8 & 1) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_1408dc080(v4) == 0), 0)) {
                    v12 = (struct s_140fbbe00_0 *)sub_145009180(v4);
                    if (v12 != NULL) {
                        if ((uint8_t)sub_1452ec100(v12, 1) != 0) {
                            return 10;
                        }
                        if ((uint8_t)sub_140fbbe00(v12, 0) != 0) {
                            return 10;
                        }
                    }
                    v13 = a1->f0x9c_32;
                    v14 = (struct s_14094f4f0_0 *)sub_144f20ff0(v13);
                    if (v14 == NULL) {
                        v4 = v13;
                    } else {
                        if ((uint8_t)sub_14094f4f0(v14) != 0) {
                            return 11;
                        }
                        v4 = a1->f0x9c_32;
                    }
                }
                v15 = (struct s_1408dbc70_35 *)sub_144da10f0(v4);
                if (__builtin_expect(!!(v15 != NULL && (v15->f0x3c2_8 & 4) != 0), 0)) {
                    v16 = v15->f0x3b8_32;
                    if (v16 >= 1) {
                        v17 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)((void *)v15 + (v17 << 2) + 850) << 16 == 0x1920000) {
                                return 14;
                            }
                            v17 = v17 + 1;
                        } while ((uint64_t)v16 != v17);
                    }
                }
                v18 = (struct s_140bb89c0_0 *)sub_144f013e0(v4);
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    v19 = (struct s_1408dbc70_36 *)sub_144f01450(v18);
                    if (v19 != NULL) {
                        v20 = v19->f0x68_32;
                        v21 = (uint64_t)v20 & 0x1ffff;
                        if (v21 == 0x1ffff) {
                            v22 = 0;
                        } else {
                            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                            if (v23 == NULL) {
                                v22 = 0;
                            } else {
                                v24 = v23->f0x30_32;
                                v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                                v22 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v21 + v23->f0x0_64 : 0;
                            }
                        }
                        if ((uint8_t)sub_1410daae0(a1, v22) != 0) {
                            return 12;
                        }
                    }
                    if ((int32_t)sub_140bb89c0(v18) > 0) {
                        return 13;
                    }
                    v4 = a1->f0x9c_32;
                }
                v26 = (struct s_1408dbc70_37 *)sub_144f3e9a0(v4, 0, 0xffffffff);
                if (v26 != NULL) {
                    v27 = (struct s_1408dbc70_39 *)v26->f0x3f0_64;
                    if (v27 == NULL) {
                        return 18;
                    }
                    if ((v27->f0x3b_8 & 1) == 0) {
                        return 18;
                    }
                }
                v28 = (struct s_144d9e2f0_0 *)sub_140a0e6d0(v4, 0x3653b4c);
                if (v28 != NULL) {
                    v29 = sub_1431a8980(v28);
                    if (v29 == 0) {
                        v2 = 0;
                    } else if ((uint32_t)sub_1431ad9d0(*(uint32_u *)v29) == 1) {
                        v2 = 19;
                    } else {
                        v2 = 0;
                    }
                } else {
                    v2 = 0;
                }
            } else {
                v2 = 9;
            }
        }
    }
    return v2;
}

int8_t sub_1408dc050(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 109) & 4) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 249) & 4) >> 2;
    }
    return v2;
}

int8_t sub_1408dc080(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 109) & 2) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 249) & 2) >> 1;
    }
    return v2;
}

int8_t sub_1408dc0b0(void *a1, void *a2)
{
    uint64_t v1;
    struct s_1408dc0b0_34 *v2;
    struct s_1408dc0b0_35 *v3;
    uint32_t v4;
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77190;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[72] = 0;
    *(uint128_u *)&local_238[60] = 0;
    *(uint32_u *)&local_238[68] = 0x10000000;
    *(uint32_u *)&local_238[92] = 2;
    *(uint64_u *)&local_238[96] = v1;
    v2 = (struct s_1408dc0b0_34 *)sub_1452afc90(local_238);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1408dc0b0_35 *)sub_144f93d60(v2->f0x24_32, v2->f0x28_64, 92);
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    return 0;
}

int32_t sub_1408dc170(struct s_1408dc170_0 *a1, uint8_t a2)
{
    struct s_1408dc170_32 *v1;
    uint8_t v2, v6;
    struct s_140240e40_0 *v3;
    struct s_1408dc170_33 *v4;
    struct s_1408dc170_34 *v5;
    uint32_t v7, v9, v10;
    struct s_1408dc170_35 *v8;
    struct s_1408dc170_36 *v11;
    struct s_1408dc170_38 *v12;
    uint64_t v13;
    uint8_t local_98[44];

    v1 = (struct s_1408dc170_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (v1->f0x898_64 != 0) & (v1->f0x10_8 >> 5);
    } else {
        v2 = 0;
    }
    sub_1450e5730(local_98);
    *(ptr_u *)&local_98[16] = a1;
    *(uint32_u *)&local_98[24] = 0x41c80000;
    v3 = *(ptr_u *)&g_14ab5cdf8;
    *(uint32_u *)&local_98[40] = *(uint32_u *)&local_98[40] | v2;
    v4 = (struct s_1408dc170_33 *)sub_145103010(v3, local_98);
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_1408dc170_34 *)sub_145103000(v4);
    if (v5 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1408dc300(v5) == 0) {
        return 1;
    }
    v6 = (uint8_t)sub_1404af040(v5->f0xcc_32, v5->f0x360_32);
    v7 = (uint32_t)(v6 ^ 1) << 1;
    if (v6 == 0 || a2 != 0) {
        return v7;
    }
    v8 = (struct s_1408dc170_35 *)sub_140c04e60(v5);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0x8_32;
        if (v9 != 0x52286504) {
            v10 = v9;
            goto L_b10;
        }
    }
    v11 = (struct s_1408dc170_36 *)v4->f0x380_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v10 = 0x52286504;
    } else {
        v10 = v11->f0x8_32;
    }
L_b10:
    v12 = *(ptr_u *)(sub_144e59150(a1->f0x9c_32) + 136);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v7 = 8;
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v13 = sub_140fbbe70(v12->f0xcc_32, v10);
        } else {
            v13 = sub_1408dc2d0(v12->f0xc8_32, v10);
        }
        v7 = (uint32_t)((uint32_t)v13 == 1) << 3;
    }
    return v7;
}

int32_t sub_1408dc2d0(uint32_t a1, uint32_t a2)
{
    struct s_1408dc2d0_32 *v1;

    v1 = (struct s_1408dc2d0_32 *)sub_1431ad970(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142964bd0(v1->f0x8_64, v1->f0x10_16, a2);
}
