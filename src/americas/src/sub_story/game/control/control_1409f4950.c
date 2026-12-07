#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/physics/physics_1409f5600.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_14433de00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1409f4950(struct s_1409f4950_0 *a1)
{
    uint64_t v1;

    v1 = sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 != 0) {
        sub_1409f4990((void *)a1 + 5920);
    }
    return v1;
}

void sub_1409f4990(void *a1)
{
    sub_1409f49a0(a1 + 16); return;
}

void sub_1409f49a0(struct s_1409f49a0_0 *a1)
{
    struct s_1409f49a0_32 *v1, *v3, *v4, *v11;
    struct s_1409f49a0_33 *v2;
    struct s_1409f49a0_34 *v5;
    struct s_1409f49a0_35 *v6;
    struct s_1409f49a0_37 *v7;
    struct s_1409f49a0_38 *v8;
    struct s_1409f49a0_39 *v9;
    uint32_t v10, v12;
    uint64_t local_28;

    if (*(uint64_u *)&g_14ab56e38 != a1->f0x450_64) {
        return;
    }
    sub_1409f4f90(a1);
    sub_1409f4e30(a1);
    v1 = (struct s_1409f49a0_32 *)a1->f0x450_64;
    v2 = (struct s_1409f49a0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409f4cb0(v1) == 0) {
        v2->f0x16d_8 = v2->f0x16d_8 | 4;
    }
    v3 = (struct s_1409f49a0_32 *)a1->f0x450_64;
    if ((uint8_t)sub_144f874e0(v3->f0x9c_32) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1409f4c40(v3) == 0), 0)) {
            v2->f0x16d_8 = v2->f0x16d_8 | 1;
        }
    }
    v4 = (struct s_1409f49a0_32 *)a1->f0x450_64;
    if ((uint8_t)sub_1409f4c10(v4) != 0) {
        v2->f0x16d_8 = v2->f0x16d_8 | 4;
    }
    v5 = (struct s_1409f49a0_34 *)sub_144da10f0(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_1409f49a0_35 *)sub_144f3ea40(v5->f0x650_64, 16);
        if (__builtin_expect(!!(v6 != NULL && (v6->f0xd0_32 & 0x1fc0000) == 0xc0000), 0)) {
            v7 = (struct s_1409f49a0_37 *)sub_1450718b0(v4, 1);
            v8 = (struct s_1409f49a0_38 *)sub_144da6540(*(uint32_u *)(a1->f0x450_64 + 156));
            if (v8 != NULL) {
                v9 = (struct s_1409f49a0_39 *)v8->f0x10a8_64;
                if (v9 != NULL) {
                    if (v9->f0xcb2_8 > 63) {
                        v2->f0x16d_8 = v2->f0x16d_8 | 4;
                        goto L_b9;
                    }
                    if ((uint8_t)sub_14089e730(v9, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                        v2->f0x16d_8 = v2->f0x16d_8 | 4;
                        goto L_b9;
                    }
                }
            }
            if (v7 != NULL) {
                sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_28, v7->f0x2b20_16, v7->f0x2b22_8);
                v10 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2970(sub_14501bc50(local_28), 0, 0.5f, v10) != 0) {
                    v2->f0x16d_8 = v2->f0x16d_8 | 4;
                }
            }
        }
    }
L_b9:
    v11 = (struct s_1409f49a0_32 *)a1->f0x450_64;
    if ((*(uint8_t *)(sub_144e63d10(v11->f0x9c_32) + 564) & 0x40) != 0) {
        v12 = v2->f0x16c_32;
        v2->f0x16c_32 = v12 | 0x400;
        if ((uint8_t)sub_14433de00(v11) == 0) {
            v2->f0x16c_32 = v12 | 0x480;
        }
    }
    if ((uint8_t)sub_1409f4be0(v11, 9) != 0) {
        v2->f0x16d_8 = v2->f0x16d_8 | 4;
    }
    return;
}

int32_t sub_1409f4be0(struct s_140074070_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_140074070(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e1330(v1, a2);
}

int8_t sub_1409f4c10(struct s_1409f4c10_0 *a1)
{
    struct s_1409f4c10_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1409f4c10_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1->f0x1f10_8;
        }
    }
    return 0;
}

int32_t sub_1409f4c40(struct s_1409f4c40_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_10;

    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_10 = 0x10000008000000;
        v2 = sub_1409f4d30(a1, &local_10);
    }
    return v2;
}

int32_t sub_1409f4cb0(struct s_1409f4cb0_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_10;

    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_1409f4db0(a1) != 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_10 = 0x8000000000002;
        v2 = sub_1409f4d30(a1, &local_10);
    }
    return v2;
}

int32_t sub_1409f4d30(struct s_14522cfc0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v4;
    uint32_t v2, v6;
    struct s_1409f4d30_32 *v5;
    struct s_1409f4d30_33 *v7;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = sub_14522cfb0(a1, local_58, 6);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
        return v2;
    }
    v3 = *(uint64_u *)a2;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(local_78 + (v4 << 3) + 32);
        if (v5 == NULL) goto continue_1409f4da1;
        v6 = v5->f0x9c_32;
        v7 = (struct s_1409f4d30_33 *)sub_14038fb50(v6);
        if (sub_1408fe800(v7->f0x40_32, v7->f0x58_8) == 0) goto continue_1409f4da1;
        if ((uint8_t)sub_143042ad0(v6, v3) == 0) {
            return 0;
        }
    continue_1409f4da1:
        v4 = v4 + 1;
    } while ((uint32_t)v1 != v4);
    return v2;
}

int32_t sub_1409f4db0(struct s_14522cfc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v6;
    struct s_144fa4cb0_1 *v4;
    struct s_1409f4db0_32 *v5;
    uint8_t local_78[32];
    uint8_t local_58[56];

    v1 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
    if (v1 != 0) {
        v2 = 1;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(local_78 + (v2 << 3) + 24);
            if (v4 != NULL) {
                v5 = (struct s_1409f4db0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v4, 0);
                if (v5 != NULL && (v5->f0xa3_8 & 4) != 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v1);
            v6 = v2 + 1;
            if (v2 == v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v6;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1409f4e30(struct s_1409f4e30_0 *a1)
{
    struct s_1409f4e30_32 *v1;
    uint8_t v2, v5, v12, v13;
    uint32_t v3, v8, v10, v15;
    uint64_t v4, v9, v11, v14, v16;
    struct s_1409f4e30_33 *v6;
    struct s_1409f4e30_34 *v7;

    v1 = (struct s_1409f4e30_32 *)a1->f0x450_64;
    v2 = a1->f0x441_8;
    v3 = v1->f0x9c_32;
    v4 = sub_144ef6280(v3);
    if (v4 == 0) {
        v5 = 0;
    } else if ((*(uint8_t *)(v4 + 152) & 1) != 0) {
        v5 = 1;
    } else {
        v5 = *(uint8_t *)(v4 + 292) & 1;
    }
    v6 = (struct s_1409f4e30_33 *)sub_144da6540(v3);
    if (v6 != NULL) {
        v7 = (struct s_1409f4e30_34 *)v6->f0x1080_64;
        if (((v7 == NULL) | v5) == 0 && (v7->f0x22_8 & 4) != 0) {
            if (v2 == 0) {
                return;
            }
            a1->f0x441_8 = v2 & 0xfc;
            return;
        }
    }
    if (v2 == 0) {
        v8 = ~v1->f0xa4_32;
        if ((v8 & 0x7ffe) == 0) {
            v9 = v8;
        } else {
            v10 = v1->f0xa0_32;
            v9 = sub_144d9d7a0((uint16_t)v10, v10 >> 16);
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                v11 = sub_1409f5600(a1);
                if ((v5 | (uint8_t)v11) != 1) {
                    v1 = (struct s_1409f4e30_32 *)a1->f0x450_64;
                    goto L_b10;
                }
                v12 = a1->f0x441_8 | 3;
                v1 = (struct s_1409f4e30_32 *)a1->f0x450_64;
                a1->f0x441_8 = v12;
                goto L_b24;
            }
        }
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v13 = 3;
            a1->f0x441_8 = v13;
            goto L_b24;
        }
    }
L_b10:
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v14 = 0;
    } else {
        v15 = v1->f0xa0_32;
        v14 = sub_144d9d7a0((uint16_t)v15, v15 >> 16);
    }
    if (__builtin_expect(!!(v2 == 0 || (uint8_t)v14 != 0), 1)) {
        return;
    }
    a1->f0x441_8 = a1->f0x441_8 & 0xfc;
L_b24:
    v16 = sub_14074f4f0(v1->f0x9c_32);
    if (v16 == 0) {
        return;
    }
    sub_140424c20(v16); return;
}

void sub_1409f4f90(struct s_1409f4f90_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10, v16, v17, v18, v19, v20, v21, v22;
    struct s_1409f4f90_33 *v2;
    struct s_1409f4f90_34 *v3;
    struct s_1409f4f90_35 *v4;
    void *v8;
    uint8_t v11, v12, v15;
    bool v13;
    uint64_t v14;

    if (__builtin_expect(!!((uint8_t)sub_1409f5140(a1) == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x450_64 + 156);
    v2 = (struct s_1409f4f90_33 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1409f4f90_34 *)v2->f0x1080_64;
    }
    v4 = (struct s_1409f4f90_35 *)sub_144d9f7c0(v1);
    if (v3 == NULL || v4 == NULL) {
        return;
    }
    v5 = v3->f0x1c_32;
    if (__builtin_expect(!!((a1->f0x440_8 & 1) != 0), 0)) {
        v6 = v4->f0x16c_32 & 0xfffffbff;
        v7 = 0;
        v8 = (void *)v4 + 364;
    } else {
        v9 = (v4->f0x16c_32 & 0xfffffbff) | ((uint32_t)(((uint8_t)v5 & 6) != 0) << 10);
        v4->f0x16c_32 = v9;
        v6 = v9;
        v7 = (v3->f0x1c_32 & 8) << 8;
        v8 = (void *)v4 + 364;
    }
    *(uint32_u *)v8 = (v6 & 0xfffff7ff) | v7;
    v10 = v3->f0x20_32;
    v11 = (uint8_t)sub_1409f5310(a1, 0);
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = !((v10 >> 18) & 1);
        v14 = sub_1409f5600(a1);
        v12 = (uint8_t)v14 & v13;
    }
    v15 = a1->f0x440_8;
    v16 = v5 & 2;
    if ((v15 & 4) != 0) {
        v17 = 64;
    } else {
        v17 = (v3->f0x1c_32 >> 5) & 0x40;
    }
    v18 = *(uint32_u *)v8;
    v19 = (v18 & 0xffffffbf) | v17;
    *(uint32_u *)v8 = v19;
    v20 = v3->f0x1c_32;
    v21 = (v19 & 0xffffffdf) | ((uint32_t)(((v11 & (uint8_t)((v20 >> 14) & 1)) ^ 1) & ((uint8_t)(v20 >> 12) | (v12 | (v15 >> 3)))) << 5);
    *(uint32_u *)v8 = v21;
    v22 = ((-(int32_t)(((v3->f0x1c_32 & 0x10000) | v16) != 0) ^ v18) & 0x10000) ^ v21;
    *(uint32_u *)v8 = v22;
    *(uint32_u *)v8 = (((v3->f0x1c_32 << 2) ^ v18) & 0x80) ^ v22;
    return;
}

int32_t sub_1409f5140(struct s_1409f5140_0 *a1)
{
    uint32_t v1, v5, v9;
    struct s_1409f5140_33 *v2;
    uint64_t v3, v7, v19;
    struct s_1409f5140_34 *v4;
    struct s_1409f5140_35 *v6;
    struct s_14501bb20_0 *v8;
    struct s_1409f5140_36 *v10;
    struct s_1409f5140_37 *v11;
    struct s_1409f5140_38 *v12;
    struct s_14073f790_0 *v13;
    struct s_1409f5140_39 *v14;
    struct s_1409f5140_40 *v15;
    struct s_1409f5140_41 *v16;
    struct s_1409f5140_42 *v17;
    struct s_1409f5140_43 *v18;

    v1 = *(uint32_u *)(a1->f0x450_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_1409f52e0(v1) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1453b2fd0(v1, 0, 0) != 0) {
        return 0;
    }
    v2 = (struct s_1409f5140_33 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1409f5140_34 *)v2->f0x1080_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            if ((v4->f0x18_32 & *(uint32_u *)&g_1499aa0d4) != 0 || (v4->f0x1c_32 & *(uint32_u *)&g_1499aa0d8) != 0 || (v4->f0x20_32 & *(uint32_u *)&g_1499aa0dc) != 0) {
                return 1;
            }
            v3 = 1;
        }
    }
    if ((uint8_t)sub_1409f5310(a1, 0) != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v5 = *(uint32_u *)(a1->f0x450_64 + 156);
    v6 = (struct s_1409f5140_35 *)sub_144da6540(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v8 = (struct s_14501bb20_0 *)v6->f0x10e8_64;
        if (v8 == NULL) {
            v7 = v5;
        } else {
            v9 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!((uint8_t)sub_14501bb20(v8, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0), 0)) {
                return v9;
            }
            v7 = *(uint32_u *)(a1->f0x450_64 + 156);
        }
    }
    v10 = (struct s_1409f5140_36 *)sub_144da6540((uint32_t)v7);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_1409f5140_37 *)v10->f0x10c0_64;
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_1409f5140_38 *)v11->f0x10_64;
    if (v12 == NULL) {
        return 0;
    }
    v13 = (struct s_14073f790_0 *)v12->f0x18_64;
    v14 = (struct s_1409f5140_39 *)sub_145069ef0(v13);
    if (v14 == NULL || v14->f0xd8_8 != 1) {
        return 0;
    }
    v15 = (struct s_1409f5140_40 *)sub_144e63d10((uint32_t)v7);
    if ((v15->f0xb79_8 & 8) == 0) {
        return 0;
    }
    v16 = (struct s_1409f5140_41 *)sub_1450021b0(v15->f0x688_64);
    if (v16 == NULL) {
        return 0;
    }
    if (v16->f0x30_8 != 2) {
        return 0;
    }
    v17 = (struct s_1409f5140_42 *)sub_141549ce0(v13);
    if (v17 == NULL || v17->f0x30_8 != 3) {
        return 0;
    }
    v18 = (struct s_1409f5140_43 *)sub_144e63d10(v17->f0x9c_32);
    if (v18 == NULL) {
        return 0;
    }
    if ((v18->f0xb79_8 & 8) != 0) {
        v19 = sub_1450021b0(v18->f0x688_64);
    } else {
        v19 = 0;
    }
    v9 = (v7 & 0xffffffffffffff00) | 1;
    if (v19 == (uint64_t)v16) {
        return v9;
    }
    return 0;
}
