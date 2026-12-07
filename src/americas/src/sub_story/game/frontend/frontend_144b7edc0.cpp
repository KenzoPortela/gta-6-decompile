#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144b7edc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_141496840.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_142d31610.h"
#include "americas/src/sub_story/game/peds/peds_142d58ce0.h"
#include "americas/src/sub_story/game/peds/peds_142d58db0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/task/ai_143c6f3e0.h"
#include "americas/src/sub_story/game/peds/peds_143c6f530.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_144b04f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1458ec230.h"
#include "americas/src/sub_story/game/peds/peds_1459d6e40.h"

int32_t class_1466de550::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144b7edc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144b7edc0_32 *)this->f0x10_64;
    sub_144b7efe0(this);
    sub_144b7f130(this);
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                return ((int32_t (*)(FD_ANYARGS))sub_144b7f1f0)(this, 224);
            }
            ((void (*)(FD_ANYARGS))sub_144b7f2e0)(this, 224);
            break;
        case 1:
            return 1;
        case 2:
            if (a3 != 2) {
                if (a3 == 1) {
                    return sub_144b7f560(this, v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                return sub_144b7f2f0(this, v1);
            }
            ((void (*)(FD_ANYARGS))sub_144b7f7a0)(this, 224);
            break;
        case 3:
            if (a3 == 2) {
                ((void (*)(FD_ANYARGS))sub_144b7f7a0)(this, 224);
            } else {
                if (a3 != 1) {
                    if (a3 != 0) {
                        return 0;
                    }
                    return sub_144b7f7b0(this, v1->f0x9c_32);
                }
                sub_144b7f940(this, v1);
            }
            break;
        case 4:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 != 1) {
                if (a3 != 0) {
                    return 0;
                }
                return sub_144b7fa30(this, v1->f0x9c_32);
            }
            sub_144b7fdb0(this, v1);
            break;
        default:
            __unreachable();
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

struct s_14047a810_16 *class_1466de550::vf31()
{
    struct s_144b7ef20_32 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_144b7ef20_16 *v5;

    v1 = (struct s_144b7ef20_32 *)this->f0x10_64;
    sub_144b7efb0(this);
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144edb7b0(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v3))))), ((char *)((void *)this)) + 448);
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_144b7ef20_16 *)sub_1412b3d10(v4);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        v6 = v5->f0x10_32;
        if (((uint8_t)v6 & 2) != 0) {
            v5->f0x10_32 = v6 & 0xfffffffd;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                return ((struct s_14047a810_16 *)(((fn_t)v5->f0x30_64)(((char *)((void *)v5)) + 24, 1)));
            }
        }
    }
    return v5;
}

void sub_144b7efb0(struct class_1466de550 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 280, 0);
    a1->f0x268_8 = a1->f0x268_8 & 0xf7;
    return;
}

void sub_144b7efe0(struct class_1466de550 *a1)
{
    struct s_144b7efe0_32 *v1;
    struct s_144b7efe0_34 *v2;
    uint64_t v3;
    void *v4;
    struct s_144b7efe0_35 *v5;
    int32_t v6, v8, v9;
    uint8_t v7;

    v1 = (struct s_144b7efe0_32 *)a1->f0x1b0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144b7efe0_34 *)sub_144f20050(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL) {
        a1->f0x268_8 = a1->f0x268_8 & 0xfd;
        return;
    }
    v3 = sub_140e34610(((struct class_14651ebd0 *)(v2)), v1);
    v4 = (void *)(v2->f0x8_64 & 0xfffffffffffffff0);
    v5 = (struct s_144b7efe0_35 *)sub_14067d720(((struct s_1400016d0_33 *)(v4)), v1, v3, a1->f0x1d4_32);
    if (__builtin_expect(!!(v5 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_145225720(((struct s_1400016d0_33 *)(v4)), v1->f0x30_8, v1->f0x9c_32, v5) != 0), 1)) {
            v6 = *(uint32_u *)&g_14abbef40;
            a1->f0x1d4_32 = v5->f0x104_8 == 2 ? v6 : 0;
            v7 = v5->f0x104_8;
            if (((v7 == 2) | (v5->f0xfc_32 != 0)) == 0) {
                v5->f0xfc_32 = v6;
            }
            if (v7 == 0) {
                a1->f0x268_8 = a1->f0x268_8 & 0xfd;
                return;
            }
            if (v7 != 1) {
                return;
            }
            a1->f0x268_8 = a1->f0x268_8 | 2;
            a1->f0x1cc_32 = v6;
            return;
        }
    }
    a1->f0x1d4_32 = *(uint32_u *)&g_14abbef40;
    v8 = atomic_add32((uint64_t)&g_14a952bc8, 1);
    if (__builtin_expect(!!(v8 > 255), 0)) {
        v9 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        return;
    }
    sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v8 << 5))), ((struct s_1400016d0_33 *)(v4)), v1, v3); return;
}

void sub_144b7f130(struct class_1466de550 *a1)
{
    struct s_1430286b0_1 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_145224ba0_1 *v5;

    if (((uint32_t)a1->f0xd2_16 & 0x1fc) == 0) {
        return;
    }
    v2 = a1->f0x268_32;
    v1 = (struct s_1430286b0_1 *)a1->f0x10_64;
    if ((((v1 == NULL) | (uint8_t)v2) & 1) != 0) {
        return;
    }
    v3 = a1->f0x228_32;
    if (v3 == -1) {
        a1->f0x268_32 = v2 | 1;
        sub_144b807f0(a1); return;
    }
    if (v3 != (uint32_t)sub_144b80680(((struct s_14005feb0_0 *)(v1)))) {
        a1->f0x268_32 = v2 | 1;
        sub_144b807f0(a1); return;
    }
    v4 = ((char *)((void *)a1)) + 568;
    sub_143028ac0(((struct class_146525ee0 *)(v4)));
    sub_143028580(((struct class_146525ee0 *)(v4)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    v5 = (struct s_145224ba0_1 *)sub_14167ee90(a1->f0x240_32);
    if (v5 == NULL) {
        sub_144b807f0(a1); return;
    }
    if (a1->f0x1b8_64 == (uint64_t)v5) {
        return;
    }
    a1->f0x1b8_64 = (uint64_t)v5;
    sub_144b808f0(a1, v5); return;
}

int32_t sub_144b7f1f0(struct class_1466de550 *a1)
{
    struct s_144b7f1f0_33 *v1;
    uint32_t v2, v5, v6, v8;
    struct s_14546b690_1 *v3;
    struct s_144b7f1f0_34 *v4;
    struct s_144b7f1f0_35 *v7;
    struct s_144b7f1f0_36 *v9;

    v1 = (struct s_144b7f1f0_33 *)sub_145226dc0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x660_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14546b690_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    sub_14546b690(((char *)((void *)a1)) + 432, v3);
    v7 = (struct s_144b7f1f0_35 *)a1->f0x1b0_64;
    if (v7 == NULL) {
        v8 = 1;
    } else {
        v9 = (struct s_144b7f1f0_36 *)sub_144efb210(v7->f0x9c_32);
        a1->f0x220_64 = (uint64_t)v9;
        if (v9 == NULL) {
            v8 = 1;
        } else {
            sub_141496900(((struct class_146525ee0 *)(((char *)((void *)a1)) + 568)), v9->f0x184_32);
            sub_144b80420(a1);
            sub_144b805b0(a1);
            a1->f0x1cc_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x228_32 = (uint32_t)sub_144b80680(((struct s_14005feb0_0 *)(a1->f0x10_64)));
            v8 = 0;
        }
    }
    return v8;
}

void sub_144b7f2e0(struct class_1465397c0 *a1)
{
    ((struct class_1465397c0 *)(a1))->vf132(2); return;
}

int32_t sub_144b7f2f0(struct class_1466de550 *a1, struct s_144b7f2f0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v4, v8, v10;
    uint128_t v3, v5, v6, v7;
    struct s_144b7f2f0_32 *v9;
    void *v11, *v13, *v16;
    uint16_t v12;
    uint64_t v14, v15;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[766];
    uint64_t local_518;
    uint8_t local_510[32];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 512);
        v4 = a1->f0x268_32 & 0xffffffef;
        a1->f0x268_32 = v4;
        local_8e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_8e8, local_8c8);
        v5 = v_fsub32x4(*(uint128_t *)local_8c8, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (*(float_u *)&g_14a950ff0 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            v8 = v4;
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            a1->f0x268_32 = v8 | 0x10;
        } else {
            v9 = (struct s_144b7f2f0_32 *)a1->f0x220_64;
            if ((uint8_t)sub_1414087e0(((void *)(v9->f0xf0_64)), v9->f0xf8_16, a2, 0) == 0) {
                v10 = a1->f0x268_32;
                v3 = *(uint128_t *)(((char *)((void *)a1)) + 496);
                a1->f0x268_32 = v10 | 0x10;
            }
        }
        local_8d8 = v3;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_8c8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), &local_8d8);
        *(uint32_u *)&local_8c8[756] = 0x3c23d70a;
        *(uint8_t *)&local_8c8[765] = 0;
        *(uint64_u *)&local_510[24] = ((a1->f0x268_32 & 0x10) << 25) | (*(uint64_u *)&local_510[24] & 0xffff7fffdfffffff) | 0x800000000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_3();
        sub_1419e18f0(((struct class_14641c458 *)(local_3a8)), 5, ((struct s_1403f7a80_1 *)(local_8c8)));
        v11 = ((char *)((void *)a1)) + 288;
        if (a1->f0x160_32 != -1) {
            a1->f0x160_32 = 0xffffffff;
        }
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(v11)), ((struct class_1461bf888 *)(local_438)));
        a1->f0x268_32 = a1->f0x268_32 & 0xfffffe9f;
        a1->f0x1c4_32 = *(uint32_u *)&g_14abbef40;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
        *(ptr_u *)local_8c8 = (void *)&g_1466e1680;
        v12 = *(uint16_u *)&local_510[18];
        if (v12 != 0) {
            v13 = *(ptr_u *)&local_510[8];
            v14 = (uint32_t)v12 << 3;
            v15 = 0;
            do {
                v16 = ((char *)(v13)) + v15;
                v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
                if (v17 != NULL) {
                    sub_1450cb0e0(v17, v16);
                }
                v15 = v15 + 8;
                *(uint64_u *)v16 = 0;
            } while (v14 != v15);
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
        }
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_510));
        if (v18 != NULL) {
            sub_1450cb0e0(v18, local_510);
        }
        *(uint64_u *)local_510 = 0;
        v19 = (struct s_1450cb0e0_0 *)local_518;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, &local_518);
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_144b7f560(struct class_1466de550 *a1, struct s_144b7f560_1 *a2)
{
    struct s_144b7f560_32 *v1;
    void *v2;
    struct s_144b7f560_33 *v3;
    uint32_t v4, v6, v7, v8, v9, v15;
    uint64_t v5, v10, v11, v14;
    uint128_t v12, v13;
    uint8_t v16;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[92];

    v1 = (struct s_144b7f560_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x160_32, a1->f0x178_32) == 0) {
        return 1;
    }
    v2 = ((char *)((void *)a1)) + 288;
    if ((uint8_t)sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v2))) != 0) {
        return 1;
    }
    sub_144b80160(a1, a2);
    sub_144b802b0(a1, a2);
    sub_144b803b0(a1, a2);
    v3 = (struct s_144b7f560_33 *)v1->f0x11e8_64;
    if (v3 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_d8))->ctor_5();
        if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
            v4 = *(uint32_u *)(v1->f0x13b0_64 + ((uint64_t)(uint32_t)(int16_t)v3->f0x28f8_16 << 6) + 56);
            if ((uint8_t)sub_1401781c0(v4) != 0) {
                a1->f0x269_8 = a1->f0x269_8 | 1;
                local_e8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_e8, local_d8);
                *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)local_d8;
                return 0;
            }
            v5 = sub_144b80410((uint8_t)v4);
            v6 = a1->f0x268_32;
            if ((uint8_t)v5 != 0) {
                a1->f0x268_32 = v6 | 0x20;
                return 0;
            }
            if (!((v6 >> 8) & 1)) {
                v9 = v6 & 0xfffffedf;
                a1->f0x268_32 = v9;
                if (((uint8_t)v6 & 0x20) == 0) goto L_b15;
                v8 = v9;
            } else {
                v7 = v6 & 0xffffffdf;
                a1->f0x268_32 = v7;
                v8 = v7;
            }
            v10 = sub_144dc06d0(a1->f0x1cc_32, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v10 > *(uint32_u *)&g_14a950fb0) {
                a1->f0x268_32 = v8 | 0x80;
                v11 = 3;
                ((struct class_1465397c0 *)((struct class_1465397c0 *)a1))->vf132(v11);
                return 0;
            }
        }
    }
L_b15:
    v12 = *(uint128_t *)&g_14a950fe0;
    v13 = *(uint128_t *)(a1->f0x10_64 + 112);
    local_108 = *(uint128_t *)(a1->f0x1b0_64 + 112);
    local_f8 = v13;
    local_118 = v12;
    if ((uint8_t)sub_144b7ff90(&local_f8, &local_108, &local_118) != 0) {
        v11 = 3;
        ((struct class_1465397c0 *)((struct class_1465397c0 *)a1))->vf132(v11);
        return 0;
    }
    v14 = sub_144dc06d0(a1->f0x1cc_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v14 > *(uint32_u *)&g_14a950fb0) {
        v11 = 4;
        ((struct class_1465397c0 *)((struct class_1465397c0 *)a1))->vf132(v11);
        return 0;
    }
    if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v2))) == 0) {
        v15 = 0;
    } else {
        v16 = a1->f0x268_32;
        if ((v16 & 2) == 0) {
            v11 = 3;
            ((struct class_1465397c0 *)((struct class_1465397c0 *)a1))->vf132(v11);
            return 0;
        }
        if ((v16 & 0x10) != 0) {
            v15 = 1;
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            v15 = 0;
        }
    }
    return v15;
}

void sub_144b7f7a0(struct class_1466de550 *a1)
{
    sub_144b7efb0(a1); return;
}

int32_t sub_144b7f7b0(struct class_1466de550 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    struct s_145224ba0_1 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    void *v7;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_420[144];
    uint8_t local_390[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_145224ba0_1 *)a1->f0x1b0_64;
    if (v2 == NULL) {
        v3 = 1;
    } else {
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v4 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v4;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_4f8)), v2);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_8(((struct s_140003340_34 *)(local_4f8)), f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.030517578f) + 1500);
        v7 = ((char *)((void *)a1)) + 288;
        if (a1->f0x160_32 != -1) {
            a1->f0x160_32 = 0xffffffff;
        }
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_420)), ((struct class_14641c458 *)(local_390)));
        sub_140f20b70(((struct class_1461bf888 *)(v7)), ((struct class_1461bf888 *)(local_420)));
        sub_144b800a0(a1, 0xffffffff);
        a1->f0x1d8_32 = 0xbf800000;
        a1->f0x1c8_32 = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        v3 = 0;
    }
    return v3;
}

void sub_144b7f940(struct class_1466de550 *a1, struct s_1459d6e40_0 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;
    uint8_t v4;
    uint64_t v5, v7;
    bool v6, v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144b7feb0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)&g_14a950fd0;
        v3 = *(uint128_t *)(a1->f0x10_64 + 112);
        local_38 = *(uint128_t *)(a1->f0x1b0_64 + 112);
        local_28 = v3;
        local_48 = v2;
        if ((uint8_t)sub_144b7ff90(&local_28, &local_38, &local_48) == 0) {
            v1 = (a1->f0x268_8 & 2) >> 1;
        } else {
            v1 = 0;
        }
    }
    sub_144b80030(a1, a2);
    v4 = a1->f0x268_32;
    if (v4 < 0) {
        if ((v4 & 2) != 0) {
            if (v1 == 0) {
                return;
            }
            v5 = 2;
        } else {
            v6 = a1->f0xd4_f32 > *(float_u *)&g_14a950fc0;
            if (((v1 | v6) & 1) == 0) {
                return;
            }
            v5 = ((uint64_t)v6 << 1) + 2;
        }
    } else {
        v7 = sub_144dc06d0(a1->f0x1cc_32, *(uint32_u *)&g_14abbef40);
        v8 = (uint32_t)v7 > *(uint32_u *)&g_14a950fb4;
        if (((v1 | v8) & 1) == 0) {
            return;
        }
        v5 = ((uint64_t)v8 << 1) + 2;
    }
    ((struct class_1465397c0 *)((struct class_1465397c0 *)a1))->vf132(v5); return;
}

int32_t sub_144b7fa30(struct class_1466de550 *a1, uint32_t a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v11;
    uint128_t v3;
    void *v4, *v13, *v14, *v16, *v19, *v24;
    struct s_144b7fa30_32 *v5;
    uint64_t v6, v7, v8, v9, v12, v17, v18, v22, v23;
    bool v10;
    uint16_t v15, v21;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint128_t local_a28;
    uint8_t local_a18[144];
    uint8_t local_988[868];
    uint64_t local_5d8;
    uint8_t local_5d0[577];
    uint8_t local_388[756];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((a1->f0x269_8 & 1) == 0) {
            ((struct class_1466e0030 *)((struct class_1466e0030 *)local_988))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), ((struct s_1400016d0_33 *)(a1->f0x1b0_64)));
            *(uint32_u *)&local_988[864] = 0x3f800000;
            *(uint32_u *)&local_988[756] = 0x3f800000;
            *(uint64_u *)&local_5d0[24] = *(uint64_u *)&local_5d0[24] | 0x800000000000;
            sub_1458ec230(((struct s_14040bf10_0 *)(local_988)), ((struct s_1400016d0_33 *)(a1->f0x1b0_64)));
            v3 = *(uint128_t *)&g_14a954e40;
            *(uint8_t *)&local_5d0[576] = 1;
            *(uint128_u *)&local_5d0[560] = v3;
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
            v4 = *(ptr_u *)&local_388[72];
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                *(uint64_u *)&local_388[72] = 0;
            }
            if (*(uint32_u *)&local_388[752] != 11) {
                *(uint32_u *)&local_388[752] = 11;
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0xfffffe) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0xffffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 == v9) {
                    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v12 = v5->f0x28_64 + v7;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                    v13 = (void *)v5->f0x0_64;
                    if (v13 == NULL) break;
                    v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v14);
                    }
                    ((struct class_1466e0030 *)((struct class_1466e0030 *)v14))->ctor_2(((struct s_140f21460_2 *)(local_988)));
                    if (*(uint64_u *)&local_388[72] != (uint64_t)v14) {
                        *(ptr_u *)&local_388[72] = v14;
                        *(uint8_t *)&local_388[80] = 0;
                    }
                    sub_140f20540(v1, ((struct class_1461bf888 *)(local_a18)), ((struct class_14641c458 *)(local_388)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 288)), ((struct class_1461bf888 *)(local_a18)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
                    *(ptr_u *)local_988 = (void *)&g_1466e1680;
                    v15 = *(uint16_u *)&local_5d0[18];
                    if (v15 == 0) goto L_b30;
                    v16 = *(ptr_u *)&local_5d0[8];
                    v17 = (uint32_t)v15 << 3;
                    v18 = 0;
                    do {
                        v19 = ((char *)(v16)) + v18;
                        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
                        if (__builtin_expect(!!(v20 != NULL), 0)) {
                            sub_1450cb0e0(v20, v19);
                        }
                        v18 = v18 + 8;
                        *(uint64_u *)v19 = 0;
                    } while (v17 != v18);
                    goto L_b28;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
        local_a28 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_988))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), &local_a28);
        *(uint32_u *)&local_988[756] = 0x3c23d70a;
        *(uint16_u *)&local_988[764] = 257;
        *(uint64_u *)&local_5d0[24] = ((a1->f0x268_32 & 0x10) << 25) | (*(uint64_u *)&local_5d0[24] & 0xffff7fffdfffffff) | 0x800000000000;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
        sub_1419e18f0(((struct class_14641c458 *)(local_388)), 5, ((struct s_1403f7a80_1 *)(local_988)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_a18)), ((struct class_14641c458 *)(local_388)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 288)), ((struct class_1461bf888 *)(local_a18)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
        *(ptr_u *)local_988 = (void *)&g_1466e1680;
        v21 = *(uint16_u *)&local_5d0[18];
        if (v21 != 0) {
            v16 = *(ptr_u *)&local_5d0[8];
            v22 = (uint32_t)v21 << 3;
            v23 = 0;
            do {
                v24 = ((char *)(v16)) + v23;
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
                if (v25 != NULL) {
                    sub_1450cb0e0(v25, v24);
                }
                v23 = v23 + 8;
                *(uint64_u *)v24 = 0;
            } while (v22 != v23);
        L_b28:
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
        }
    L_b30:
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5d0));
        if (v26 != NULL) {
            sub_1450cb0e0(v26, local_5d0);
        }
        *(uint64_u *)local_5d0 = 0;
        v27 = (struct s_1450cb0e0_0 *)local_5d8;
        if (v27 != NULL) {
            sub_1450cb0e0(v27, &local_5d8);
        }
        a1->f0x268_8 = a1->f0x268_8 & 0x7f;
        v2 = 0;
    }
    return v2;
}

void sub_144b7fdb0(struct class_1466de550 *a1, struct s_144b7fe00_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x268_32;
    if ((v1 >> 8) & 1) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_144b7fe00(a1, a2) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v2 = a1->f0x268_32;
    }
    if ((v2 & 2) != 0) {
        ((struct class_1465397c0 *)((struct class_1465397c0 *)a1))->vf132(3); return;
    }
    return;
}

int8_t sub_144b7fe00(struct class_1466de550 *a1, struct s_144b7fe00_1 *a2)
{
    struct s_144b7fe00_32 *v1;
    struct s_144b7fe00_33 *v2;
    uint64_t v3;
    uint8_t local_a8[92];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144b7fe00_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144b7fe00_33 *)v1->f0x11e8_64;
    if (v2 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) != 0) {
            *(uint64_u *)local_a8 = 0;
            *(v256_u *)&local_a8[16] = v256(0, 0, 0, 0);
            v3 = sub_140529380(((struct s_1405293b0_0 *)(((char *)((void *)v2)) + 32)), 96, ((struct s_140005030_32 *)(local_a8)));
            if ((uint8_t)v3 != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)&local_a8[32];
                a1->f0x269_8 = a1->f0x269_8 | 1;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144b7feb0(struct class_1466de550 *a1)
{
    void *v1, *v2;
    uint128_t v3, v5, v6, v7, v8;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x1b0_64;
    if (v1 != NULL) {
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v2 = ((char *)((void *)a1)) + 480;
        v3 = v_fsub32x4(*(uint128_t *)v2, local_38);
        v4 = a1->f0x1d8_f32;
        if (!(0.0f > v4)) {
            v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, &local_48);
        *(uint128_t *)v2 = local_48;
        v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        a1->f0x1d8_32 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    }
    return 0;
}

int8_t sub_144b7ff90(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_68 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v2;
    sub_144dc3790(&local_78, &local_58);
    v3 = v_fsub32x4(local_58, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fmul32x4(v1, v1), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144b80030(struct class_1466de550 *a1, struct s_1459d6e40_0 *a2)
{
    struct s_142d58db0_1 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142d58db0_1 *)a1->f0x1b0_64;
    if (v1 != NULL && (a1->f0x268_8 & 2) != 0) {
        v2 = a1->f0x1c8_32;
        v3 = sub_144dc06d0(v2, *(uint32_u *)&g_14abbef40);
        if ((uint32_t)v3 >= *(uint32_u *)&g_14a951004) {
            sub_142d58db0(a2, v1);
            a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_144b800a0(struct class_1466de550 *a1, uint32_t a2)
{
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_144b7efb0(a1);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x4eaaafec;
    sub_145224ba0(((struct s_1401013c0_1 *)(local_428)), ((struct s_1400016d0_33 *)(a1->f0x1b0_64)), 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 96, a2, ((uint64_t)(local_428)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 280, ((struct s_1401013c0_1 *)(local_288)), 1);
    a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_144b80160(struct class_1466de550 *a1, struct s_144b80160_1 *a2)
{
    struct s_140d498f0_0 *v1;
    uint128_t v2, v3, v4;
    float v5, v6, v7, v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[16];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140d498f0_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)(a1->f0x1b0_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        v2 = v_fsub32x4(local_58, local_48);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
        v8 = *(float_u *)&g_14a950fe0;
        if ((a1->f0x268_8 & 2) == 0) {
            v7 = f32_fma(v8, 0.33f, v7);
        }
        v9 = *(float_u *)&g_14a950ff8;
        *(float_u *)local_30 = f32_fma(f32_min_x86(f32_max_x86(v7 / v8, 0.0f), 1.0f), *(float_u *)&g_14a950ff4 - v9, v9);
        *(uint32_u *)&local_30[12] = 3;
        *(uint64_u *)&local_30[4] = 0x23f000000;
        sub_140d498f0(v1, ((struct s_14040bfb0_1 *)(local_30)), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 288)));
    }
    return;
}

void sub_144b802b0(struct class_1466de550 *a1, struct s_144b802b0_1 *a2)
{
    uint32_t v1, v2, v7;
    struct s_14529f360_0 *v3;
    uint8_t v4;
    struct s_1451289a0_0 *v5;
    uint128_t v6;
    uint64_t v8;
    uint8_t local_a8[144];

    v1 = a1->f0x268_32;
    if (((uint8_t)v1 & 4) != 0) {
        a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    if (a2 == NULL || a1->f0x1b0_64 == 0) {
        a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v2 = a2->f0x9c_32;
    if (sub_144f99170(v2) == 0) {
        a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
        v5 = (struct s_1451289a0_0 *)sub_140922090(v3, ((struct class_1461bf888 *)(local_a8)));
        v6 = sub_1451289a0(v5, ((struct s_1400016d0_33 *)(a1->f0x10_64)), 2);
        v7 = a1->f0x268_32;
        if (*(float_u *)&g_14a950ffc > as_f32((uint32_t)v6)) {
            if (((uint8_t)v7 & 8) != 0) {
                return;
            }
            sub_144b800a0(a1, 0xffffffff);
            a1->f0x268_8 = a1->f0x268_8 | 8;
            return;
        }
        v4 = v7;
    }
    if ((v4 & 8) != 0) {
        sub_144b7efb0(a1);
        return;
    }
    v8 = sub_144dc06d0(a1->f0x1d0_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v8 < *(uint32_u *)&g_14a950fb8) {
        return;
    }
    sub_144b800a0(a1, *(uint32_u *)&g_14a950fbc);
    return;
}

void sub_144b803b0(struct class_1466de550 *a1, struct s_1459d6e40_0 *a2)
{
    struct s_142d58ce0_1 *v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (struct s_142d58ce0_1 *)a1->f0x1b0_64;
        if (v1 != NULL) {
            v2 = sub_144dc06d0(a1->f0x1c4_32, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v2 >= *(uint32_u *)&g_14a951000) {
                sub_142d58ce0(a2, v1);
                a1->f0x1c4_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    return;
}

int8_t sub_144b80410(uint8_t a1)
{
    return (a1 & 0x44) != 0;
}

void sub_144b80420(struct class_1466de550 *a1)
{
    void *v1, *v3, *v13;
    struct s_144b80420_33 *v2;
    struct s_144b80420_34 *v4;
    struct s_144b80420_35 *v5;
    uint32_t v6, v10;
    uint64_t v7, v15;
    struct s_144b80420_36 *v8;
    uint16_t v9;
    bool v11, v12;
    uint128_t v14;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[116];

    v1 = (void *)a1->f0x230_64;
    if (v1 == NULL) {
        v2 = (struct s_144b80420_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_14546b690(((char *)((void *)a1)) + 560, ((struct s_1400016d0_33 *)(v2->f0x8a8_64)));
            v3 = (void *)a1->f0x230_64;
            if (v3 != NULL) goto L_b7;
        }
        v4 = (struct s_144b80420_34 *)a1->f0x1b0_64;
        if (v4 != NULL) {
            v5 = (struct s_144b80420_35 *)sub_144dd7540(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_14546b690(((char *)((void *)a1)) + 560, ((struct s_1400016d0_33 *)(v5->f0x8a8_64)));
                v3 = (void *)a1->f0x230_64;
                if (v3 != NULL) goto L_b7;
            }
        }
        local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_d8, local_a8);
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_98)), local_a8, 200.0f);
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_98))) == 0) {
            return;
        }
        v6 = *(uint32_u *)&local_98[112];
        v7 = (uint64_t)v6 & 0xffff;
        if (v7 == 0xffff || (uint32_t)v7 > 4799) {
            return;
        }
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v9 != 0;
        v12 = v8->f0x48_16 != 0;
        if (v10 >= v9 || (v11 | v12) == 0) {
            return;
        }
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) {
            return;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_u *)(((char *)(v13)) + (uint64_t)v10 * 52);
        return;
    L_b7:
        v14 = *(uint128_t *)(((char *)(v3)) + 112);
        v15 = (uint64_t)local_c8;
    } else {
        v14 = *(uint128_t *)(((char *)(v1)) + 112);
        v15 = (uint64_t)local_b8;
    }
    *(uint128_t *)v15 = v14;
    sub_144dc3790(((void *)(v15)), local_98);
    *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)local_98;
    return;
}

void sub_144b805b0(struct class_1466de550 *a1)
{
    struct s_144b805b0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    float v4, v7;
    void *v5, *v6;
    uint128_t local_68;

    v1 = (struct s_144b805b0_32 *)a1->f0x220_64;
    if (v1->f0x118_16 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = -1.0f;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(v1->f0x110_64 + (v3 << 3));
            v6 = (void *)VCALL(v5, 0)(v5);
            if (v6 == NULL) goto continue_b5;
            v7 = as_f32((uint32_t)sub_144b806c0(a1, v5));
            if (v7 > v4) {
                VCALL(v6, 15)(v6, &local_68);
                v4 = v7;
                v2 = local_68;
            }
        continue_b5:
            v1 = (struct s_144b805b0_32 *)a1->f0x220_64;
            v3 = v3 + 1;
        } while (v3 < v1->f0x118_16);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 512) = v2;
    return;
}

int32_t sub_144b80680(struct s_144b80680_0 *a1)
{
    uint32_t v1, v2;

    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = (int16_t)v2;
        }
    }
    return v1;
}

float sub_144b806c0(struct class_1466de550 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        if (a1->f0x230_64 == 0) {
            local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_48, &local_58);
        } else {
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        }
        if ((*(uint8_t *)VCALL(a2, 1)(a2)   & 0x20) != 0) {
            v1 = 0x41f00000;
        } else if ((*(uint8_t *)VCALL(a2, 1)(a2)   & 1) != 0) {
            v1 = 0x41700000;
        } else if ((*(uint8_t *)VCALL(a2, 1)(a2)   & 4) != 0) {
            v1 = 0x41700000;
        } else if ((*(uint8_t *)VCALL(a2, 1)(a2)   & 2) != 0) {
            v1 = 0x41700000;
        } else {
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            v1 = 0;
        }
        v2 = (void *)VCALL(a2, 0)(a2);
        if (v2 != NULL) {
            VCALL(v2, 15)(v2, &local_38);
            v3 = v_fsub32x4(local_38, local_58);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v1 = as_u32(10.0f / f32_max_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) + as_f32(v1));
        }
    }
    return as_f32(v1);
}

void sub_144b807f0(struct class_1466de550 *a1)
{
    struct s_144b807f0_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9, v11;
    struct s_144b807f0_33 *v6;
    uint32_t v10;
    uint8_t local_138[296];

    if ((a1->f0x268_8 & 4) == 0) {
        return;
    }
    v1 = (struct s_144b807f0_32 *)a1->f0x10_64;
    sub_144b7efb0(a1);
    v2 = a1->f0x68_32;
    if (v2 >= 1) {
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 != 0) {
            for (;;) {
                v6 = ((struct s_14467d7f0_49 *)(*(ptr_u *)(local_138 + ((int64_t)v4 << 3) + 24)));
                if ((v6->f0xd0_32 & 0x7ff) == 343) break;
                v7 = v6->f0x68_32;
                v4 = v4 - 1;
                if (v7 < 1) goto continue_b14;
                v8 = (int64_t)v7 + 1;
                do {
                    v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                    if (v9 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v4 << 3) + 32) = v9;
                        v4 = v4 + 1;
                    }
                    v8 = v8 - 1;
                } while (v8 > 1);
            continue_b14:
                if (v4 == 0) goto L_b18;
            }
            v10 = v6->f0x128_32;
            if (((uint8_t)v10 & 1) != 0) {
                v6->f0x128_32 = v10 & 0xfffffffe;
            }
        }
    }
L_b18:
    v11 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
    if (v11 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v11))))), ((char *)((void *)a1)) + 448);
    }
    a1->f0x268_8 = a1->f0x268_8 & 0xfb;
    return;
}

void sub_144b808f0(struct class_1466de550 *a1, struct s_145224ba0_1 *a2)
{
    struct s_144b808f0_32 *v1;
    struct s_144b808f0_33 *v2;
    uint32_t v3;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144b808f0_32 *)a1->f0x10_64;
    sub_144b800a0(a1, 0xffffffff);
    v2 = (struct s_144b808f0_33 *)sub_1412b3d10(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 2) == 0) {
            v2->f0x10_32 = v3 | 2;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 1);
            }
        }
    }
    sub_142d949f0(v1, ((char *)((void *)a1)) + 448);
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142d94c80(a2, local_28))), 1);
    a1->f0x268_8 = a1->f0x268_8 | 4;
    return;
}
