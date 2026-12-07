#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14078d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/stats/stats_14205e950.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/camera/camera_1438542b0.h"
#include "americas/src/sub_story/game/peds/peds_1446be080.h"
#include "americas/src/sub_story/game/peds/peds_1446be9a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1457c21e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815a90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145815d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145816050.h"
#include "americas/src/sub_story/game/peds/peds_145b97a10.h"

int32_t class_14666aed0::vf27(uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 6), 0)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141a6f470(this, a2, a3);
                return 0;
            }
            if (a3 == 2) {
                sub_145815a90(this->f0x128_32, this->f0x158_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145816050(this);
            return 0;
        }
        if (__builtin_expect(!!((uint32_t)a2 > 10), 1)) {
            return 1;
        }
        switch ((uint64_t)(uint32_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141a6fda0(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_145815c70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145815b90(this);
            return 0;
        case 2:
            if (a3 == 1) {
                sub_145815d90(this);
                return 0;
            }
            break;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1446becd0(((struct class_14666a240 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446beae0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1446be9a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1446be880(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1446be730)(this, a2, a3, 128);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446be4f0(this);
            return 0;
        case 6:
            return 1;
        case 7:
            if (a3 == 1) {
                sub_145815aa0(((struct class_14666a240 *)(this)));
                return 0;
            }
            break;
        case 8:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_145815ad0(this);
                return 0;
            }
            break;
        case 9:
            if (a3 == 1) {
                sub_1446bed00(this);
                return 0;
            }
            break;
        case 10:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141a6f470(struct class_14666aed0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141a6f470_32 *v1;
    uint64_t v2;

    v1 = (struct s_141a6f470_32 *)a1->f0x10_64;
    sub_141a6f550(a1, a2, a3);
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14158aee0(((struct s_1403c4850_0 *)(v2 + 1232))) != 0), 0)) {
            sub_1446bed60(a1); return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141a6f4e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(7); return;
    }
    return;
}

int32_t sub_141a6f4e0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_141a6f4e0_32 *v3;

    v1 = sub_141a6f520(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_141a6f4e0_32 *)sub_144dd7540(a1);
    if (v3 == NULL || (v3->f0x54d_8 & 2) == 0 || (int32_t)v3->f0x38_32 > -1) {
        v2 = 0;
    }
    return v2;
}

int8_t sub_141a6f520(uint32_t a1)
{
    struct s_141a6f520_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141a6f520_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x4dc_32;
        v2 = (v3 == 3) | (v3 == 0);
    }
    return v2;
}

void sub_141a6f550(struct class_14666aed0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141a6f550_32 *v1;
    struct s_141a6f550_33 *v2;
    uint32_t v3, v7, v8, v9;
    uint64_t v4;
    struct s_141a6fa20_1 *v5;
    struct s_141a6f550_34 *v6;

    v1 = (struct s_141a6f550_32 *)a1->f0x10_64;
    v2 = (struct s_141a6f550_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x128_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            a3 = (uint64_t)g_14abbe7c0;
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v9 = (v8 & v7) ^ v7;
            a3 = v9;
            v5 = (struct s_141a6fa20_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | v9) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_141a6fa20(v1, v5, (a3 & 0xffffffffffffff00) | 1);
    sub_141a6f630(v1, __noarg, __noarg);
    if (__builtin_expect(!!((uint8_t)sub_144e2e0f0(v1->f0x9c_32, 0) != 0), 0)) {
        v2->f0x3c_8 = v2->f0x3c_8 | 4;
    }
    if ((uint8_t)sub_141a6f7e0(a1) != 0) {
        v2->f0x3c_8 = v2->f0x3c_8 | 8;
    }
    return;
}

void sub_141a6f630(struct s_141a6f630_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141a6f630_32 *v1;
    struct s_145305070_0 *v2;
    uint32_t v3, v6;
    uint8_t v4, v9;
    uint64_t v5, v8, v11;
    struct s_141a6f630_33 *v7;
    void *v10;
    struct s_141a6f630_34 *v12;
    struct s_141a6f630_36 *v13;
    struct s_141a6f630_35 *v14;
    struct s_141a6f630_39 *v15;
    struct s_141a6f630_37 *v16;
    struct s_14089e730_0 *v17;

    v1 = (struct s_141a6f630_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x55f_8 & 4) != 0 && (v1->f0x570_8 & 0x10) == 0) {
        v1->f0x54f_8 = v1->f0x54f_8 | 1;
        return;
    }
    if ((v1->f0x56d_8 & 4) != 0) {
        if ((uint8_t)sub_144ef6160(a1) != 0) {
            v1->f0x54f_8 = v1->f0x54f_8 | 1;
            return;
        }
        a3 = __clobbered_r8;
    }
    v2 = (struct s_145305070_0 *)v1->f0x578_64;
    v3 = v1->f0x5fc_32;
    v4 = (v3 == -1) | (v2 == NULL);
    if (v4 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_145305050(v2, v3) != 0), 1)) {
            v1->f0x54f_8 = v1->f0x54f_8 | 1;
            return;
        }
        v5 = __clobbered_r8;
    } else {
        v5 = (a3 & 0xffffffffffffff00) | v4;
    }
    v6 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v6) == 0), 1)) {
        return;
    }
    v7 = (struct s_141a6f630_33 *)sub_1450e1520(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = ((uint64_t)(sub_144f3a1d0(v6)));
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v9 = 0;
    } else {
        v10 = (void *)(v8 + 5136);
        if ((uint8_t)sub_140798d60(((struct s_140798d60_0 *)(v10)), 0) == 0) {
            v9 = 0;
            v5 = __clobbered_r8;
        } else if ((v1->f0x13_8 & 0x10) != 0) {
            v11 = sub_14205e950(a1, 0);
            v9 = (uint8_t)v11 ^ 1;
            v5 = __clobbered_r8;
        } else {
            v5 = __clobbered_r8;
            v9 = 0;
        }
    }
    v12 = (struct s_141a6f630_34 *)v7->f0x90_64;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v14 = (struct s_141a6f630_35 *)v12->f0x20_64;
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct s_141a6f630_36 *)v14->f0x28_64;
        }
    }
    if (__builtin_expect(!!(v9 == 0), 0)) {
        if (v13 == NULL) {
            return;
        }
        if (*(int8_t *)(v13->f0x10_64 + 849) < 0) {
            return;
        }
        if (v13->f0x118_16 != 0) {
            v15 = ((struct s_141a6f630_39 *)(*(ptr_u *)v13->f0x110_64));
            if (v15 != NULL) {
                if ((*(uint32_u *)(v15->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    return;
                }
            }
        }
    }
    v16 = (struct s_141a6f630_37 *)sub_144da6540(a1->f0x9c_32);
    if (v16 == NULL) {
        return;
    }
    v17 = (struct s_14089e730_0 *)v16->f0x10a8_64;
    if (v17 == NULL) {
        return;
    }
    if ((uint8_t)sub_14089e730(v17, 1, (v5 & 0xffffffffffffff00) | 1, 0, 1, 0) == 0) {
        if ((uint8_t)sub_14089f280(v17, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
    }
    v1->f0x54f_8 = v1->f0x54f_8 | 1;
    return;
}

int32_t sub_141a6f7e0(struct class_14666aed0 *a1)
{
    uint64_t rdi;
    struct s_141a6f7e0_32 *v1;
    uint32_t v2, v3, v6, v7, v12;
    uint64_t v4, v8, v11;
    struct s_141a6f7e0_34 *v5;
    struct s_141a6f7e0_36 *v9;
    struct s_14089e730_0 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141a6f7e0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = *(uint32_u *)(sub_144dd7540(v2) + 1528);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v3 != -1 && v3 != a1->f0x160_32), 0)) {
        return v4;
    }
    if ((uint8_t)sub_145430e70(v2, 56) != 0) {
        return v4;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v2, 56)   == 0) {
        return 0;
    }
    v5 = (struct s_141a6f7e0_34 *)sub_1450718b0(v1, 1);
    if (v5 == NULL) {
        return 0;
    }
    v6 = a1->f0x128_32;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(sub_1450fb340(v6))) + 48) != 2), 0)) {
        if (*(uint8_t *)(((char *)(sub_1450fb340(v6))) + 48) != 3) {
            return 0;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_38, v5->f0x2b20_16, v5->f0x2b22_8);
        v7 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v7) != 0) {
            v4 = v7;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_1446bee70(v5, &local_28);
        if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v7) != 0) {
            v4 = v7;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_30, v5->f0x2cf4_16, v5->f0x2cf6_8);
        v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v7);
        v4 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    } else {
        v9 = (struct s_141a6f7e0_36 *)sub_144da6540(v1->f0x9c_32);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = NULL;
        } else {
            v10 = (struct s_14089e730_0 *)v9->f0x10a8_64;
        }
        v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14089e730(v10, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
            v4 = v6;
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14089f280(v10, v11) != 0) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        sub_14501bda0(v5->f0x308_64, v5->f0x2a45_8, &local_38, v5->f0x2cf4_16, v5->f0x2cf6_8);
        v12 = *(uint32_u *)&g_14a9b3f50;
        v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), 0, 0.5f, v12);
    }
    if ((uint8_t)v8 != 0) {
        return v4;
    }
    return 0;
}

void sub_141a6fa20(struct s_141a6fa20_0 *a1, struct s_141a6fa20_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v10, v15, v17;
    struct s_141a6fa20_32 *v2;
    struct s_141a6fa20_33 *v4;
    uint64_t v6;
    uint8_t v7, v11, v18, v20;
    struct s_141a6fa20_1 *v8;
    struct s_141a6fa20_34 *v9;
    struct s_141a6fa20_36 *v12;
    bool v13;
    struct s_141a6fa20_35 *v14;
    void *v16, *v19;
    struct s_144e2d5a0_0 *v21;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141a6fa20_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(a2 == NULL || v2 == NULL), 0)) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_141a6fa20_33 *)sub_144eb3780(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = v2->f0x5fc_32;
    if (v5 != -1) {
        v6 = v5;
    } else {
        v6 = sub_1450e1d70(v4, a1);
        if ((uint32_t)v6 == -1) {
            return;
        }
    }
    if ((uint32_t)v6 != (uint32_t)(int8_t)v4->f0x40_8) {
        return;
    }
    v7 = a2->f0x30_8;
    if (v7 != 2) {
        v8 = NULL;
    } else {
        v9 = (struct s_141a6fa20_34 *)sub_1450572a0(v3);
        if (v9 == NULL) {
            v8 = a2;
        } else {
            if ((v9->f0x10_8 & 4) >> 2 != (uint8_t)a3) {
                return;
            }
            v8 = a2;
        }
    }
    if (v2->f0x4e4_32 != 0x8f9e5c5) {
        v10 = v1;
        v11 = 0;
    } else {
        v11 = (uint8_t)sub_1406e4300(a2);
        v10 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_144da28f0(v10) == 0) {
        v12 = (struct s_141a6fa20_36 *)sub_144d9f7c0(v10);
    } else {
        v13 = v7 == 2;
        v14 = (struct s_141a6fa20_35 *)sub_1450718b0(a1, 1);
        if (__builtin_expect(!!((v13 & (v14 != NULL)) == 0), 0)) {
            v15 = a1->f0x9c_32;
            v12 = (struct s_141a6fa20_36 *)sub_144d9f7c0(v15);
        } else {
            v16 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_140bed810(v8->f0xfa_8) << 2);
            sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_48, *(uint16_u *)(((char *)(v16)) + 0x2a50), *(uint8_t *)(((char *)(v16)) + 0x2a52));
            v17 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_48))))), 0, 0.5f, v17) != 0) {
                v18 = 1;
            } else {
                v19 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_140bed7f0(v8->f0xfa_8) << 2);
                sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_40, *(uint16_u *)(((char *)(v19)) + 0x2a50), *(uint8_t *)(((char *)(v19)) + 0x2a52));
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), 0, 0.5f, v17) == 0) {
                    v18 = 0;
                } else {
                    v18 = 1;
                }
            }
            if (__builtin_expect(!!(v8->f0xfa_8 != 8), 0)) {
                v12 = (struct s_141a6fa20_36 *)sub_144d9f7c0(a1->f0x9c_32);
                if (v18 != 0) {
                    v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
                    return;
                }
            } else {
                v20 = (uint8_t)sub_141222680(a1, v8, &local_48, &local_40) | v18;
                v12 = (struct s_141a6fa20_36 *)sub_144d9f7c0(a1->f0x9c_32);
                if (v20 != 0) {
                    v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
                    return;
                }
            }
        }
    }
    if (v12 == NULL) {
        if (v11 != 0) {
            v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
        }
    } else {
        v21 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v12);
        if (__builtin_expect(!!((v11 | (as_f32((uint32_t)sub_144e2d5a0(v21, ((struct s_1400016d0_33 *)(v12->f0x8_64 & 0xfffffffffffffff0)), &local_48, 0, 0)) > 0.0f)) != 0), 0)) {
            v2->f0x3b_8 = v2->f0x3b_8 | 0x80;
        }
    }
    return;
}

uint64_t sub_141a6fca0(struct s_141a6fca0_0 *a1, void *a2, uint32_t a3)
{
    struct s_141a6fd30_1 *v1;

    v1 = (struct s_141a6fd30_1 *)sub_1451edeb0(a1->f0x8_64, a3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141a6fd30_1 *)sub_14528e880(((struct class_1465a9410 *)(((char *)((void *)a1)) + 280)), a3);
    if (v1 != NULL) {
        v1 = (struct s_141a6fd30_1 *)sub_141a6fd20(a2, v1);
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = (struct s_141a6fd30_1 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (*(uint8_t *)(((char *)((void *)v1)) + 48) == 3) {
            v1 = (struct s_141a6fd30_1 *)sub_1403fe0d0(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                return sub_14296a260(((struct s_140082520_32 *)(v1)));
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141a6fd20(void *a1, struct s_141a6fd30_1 *a2)
{
    return sub_141a6fd30(((uint64_t)(a1)), a2);
}

uint64_t sub_141a6fd30(uint64_t a1, struct s_141a6fd30_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_64 == a1), 0)) {
        return VCALL(a2, 4)(a2, a1);
    }
    return 0;
}

int8_t class_1465113e0::vf4(uint64_t a2)
{
    ((struct class_14634d450 *)((struct class_14634d450 *)this))->vf4(a2);
    return 1;
}

int8_t class_14634d450::vf4(uint64_t a2)
{
    if (this->f0x20_64 == a2) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24)), 0);
    }
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 8)), 0);
    return 1;
}

void sub_141a6fda0(struct class_14666aed0 *a1)
{
    struct s_141a6fda0_32 *v1;
    uint32_t v2, v6, v12, v13, v15, v17, v18, v19, v21, v22, v23, v24, v25, v26, v30, v31, v32, v34, v35,
        v36, v37, v38, v39;
    struct s_141a6fda0_33 *v3;
    uint64_t v4, v8, v27;
    struct s_141a6fda0_34 *v5;
    void *v7;
    struct s_14546b690_1 *v9, *v11, *v14;
    struct s_141a6fda0_35 *v10;
    struct s_141a6fda0_36 *v16;
    struct s_140fe0090_0 *v20;
    struct s_1417a0950_2 *v28;
    struct s_141a6fda0_37 *v29;
    struct s_141a6fda0_38 *v33;

    v1 = (struct s_141a6fda0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141a6fda0_33 *)sub_144dd7540(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 10;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
    }
    if (v3->f0x544_32 != 1) {
        if (2.5f > a1->f0xd4_f32) {
            return;
        }
    }
    v5 = (struct s_141a6fda0_34 *)sub_144ef6280(v2);
    if (v5 != NULL) {
        v5->f0x53_8 = v5->f0x53_8 | 0x80;
    }
    if ((v3->f0x12_8 & 0x10) == 0) {
        v6 = a1->f0x128_32;
        v7 = ((char *)((void *)v3)) + 1232;
        v8 = (uint64_t)v6 & 0x1ffff;
        if (v8 == 0x1ffff) {
            v9 = NULL;
            sub_14167c8c0(((struct s_1403c4850_0 *)(v7)), v9);
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v11 = NULL;
                sub_14167c8c0(((struct s_1403c4850_0 *)(v7)), v11);
            } else {
                v12 = v10->f0x30_32;
                v13 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                v14 = (struct s_14546b690_1 *)((((v6 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
                sub_14167c8c0(((struct s_1403c4850_0 *)(v7)), v14);
            }
        }
    }
    if ((uint8_t)sub_140638e80(v1->f0x9c_32) != 0) {
        v3->f0x3c_8 = v3->f0x3c_8 | 8;
        return;
    }
    v15 = a1->f0x128_32;
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    v17 = v15 & 0x1ffff;
    v18 = v16->f0x30_32;
    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    v20 = (struct s_140fe0090_0 *)sub_144eb3780(*(uint32_u *)(((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17 * v16->f0x8_32 + v16->f0x0_64 : 0) + 156));
    v21 = a1->f0x158_32;
    if (((v20 == NULL) | (v21 != -1)) != 0) {
        v22 = v21;
    } else {
        v23 = (uint32_t)sub_140fe0090(v20, v1);
        if (v23 == -1) {
            v22 = 0xffffffff;
        } else {
            a1->f0x158_32 = v23;
            v22 = v23;
        }
    }
    v3->f0x754_8 = 0;
    v3->f0x5f8_32 = v22;
    v24 = v3->f0x5fc_32;
    if (v24 != v22) {
        v3->f0x600_32 = v22 == -1 ? v22 : v24;
    }
    v3->f0x5fc_32 = v22;
    if (((v20 != NULL) & (v22 != -1)) == 0) {
        v4 = 10;
        ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
    }
    a1->f0x164_32 = (uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v20)) + 64)), v1);
    v25 = a1->f0x128_32;
    v26 = v3->f0x550_32;
    v27 = (uint64_t)v25 & 0x1ffff;
    if (v27 == 0x1ffff) {
        v28 = NULL;
    } else {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v29 == NULL) {
            v28 = NULL;
        } else {
            v30 = v29->f0x30_32;
            v31 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
            v28 = (struct s_1417a0950_2 *)((((v25 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_1417a0950(((struct s_1400016d0_33 *)(v1)), v22, v28, 0xffffffff, (uint8_t)((v26 >> 13) & 1)) == 0) {
        v32 = a1->f0x128_32;
        v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
        v34 = v32 & 0x1ffff;
        v35 = v33->f0x30_32;
        v36 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        v37 = (v36 & v35) ^ v35;
        v38 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1438542b0)((((v32 >> 22) ^ ((v36 >> 17) & 0x3ff)) | v37) == 0 ? v34 * v33->f0x8_32 + v33->f0x0_64 : 0, v1, a1->f0x164_32, (uint8_t)v37);
        if (v38 == -1) {
            v4 = 10;
            ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
        }
        if (a1->f0x158_32 != v38) {
            a1->f0x158_32 = v38;
        }
        v3->f0x5f8_32 = v38;
        v39 = v3->f0x5fc_32;
        if (v39 != v38) {
            v3->f0x600_32 = v39;
        }
        v3->f0x5fc_32 = v38;
    }
    if ((uint8_t)sub_14158f000(v1) == 0) {
        sub_145b97a10(((struct class_14666a240 *)(a1))); return;
    }
    v4 = 9;
    ((struct class_14666a240 *)((struct class_14666a240 *)a1))->vf132(v4); return;
}
