#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/scene/scene_1405ea970.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/peds/peds_140fdecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b759b0.h"
#include "americas/src/sub_story/game/camera/camera_14264b0e0.h"
#include "americas/src/sub_story/game/camera/camera_14264b1d0.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"
#include "americas/src/sub_story/game/task/ai_1449d2e80.h"
#include "americas/src/sub_story/game/task/ai_1449d3360.h"
#include "americas/src/sub_story/game/task/ai_1449d36a0.h"
#include "americas/src/sub_story/game/task/ai_1449d3740.h"
#include "americas/src/sub_story/game/task/ai_1449d3b70.h"
#include "americas/src/sub_story/game/task/ai_1449d42a0.h"
#include "americas/src/sub_story/game/task/ai_1449d4460.h"
#include "americas/src/sub_story/game/task/ai_1449d4940.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_14513ba80.h"
#include "americas/src/sub_story/game/scene/scene_14515da50.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145792a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d02a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d0330.h"
#include "americas/src/sub_story/game/task/ai_145819c00.h"
#include "americas/src/sub_story/game/task/ai_145819c70.h"
#include "americas/src/sub_story/game/task/ai_145819ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/task/ai_14581bf90.h"
#include "americas/src/sub_story/game/vfx/vfx_14581c260.h"
#include "americas/src/sub_story/game/task/ai_14581c690.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"

int32_t class_1466a8e70::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141a7c910_32 *v1;
    uint32_t v2;

    v1 = (struct s_141a7c910_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 > 16) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_141a818e0(this, v1);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141a7de40(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_14581b520(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581c690(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141a7cc80(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_145819c00(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_145819f40(this, v1);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1449d36a0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449d3360(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d2e80(this, v1);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_1449d42a0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449d3b70(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d3740(this, v1);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_1449d50c0(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449d4940(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d4460(this, v1);
            return 0;
        case 6:
            if (a3 == 1) {
                sub_141a7cdb0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_14581a690(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581b5d0(this, v1);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_1449d5c80(this, v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_1449d57f0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d55d0(this, v1);
            return 0;
        case 8:
            if (a3 == 2) {
                sub_1449d6460(v1);
                return 0;
            }
            if (a3 == 1) {
                return sub_1449d62f0(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d6030(this, v1);
            return 0;
        case 9:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 1) {
                return 0;
            }
            return sub_1449d6510(this, v1->f0x9c_32);
        case 10:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449d5430(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d5220(this, v1);
            return 0;
        case 11:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1449d5f80(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d5d00(this, v1);
            return 0;
        case 12:
            if (a3 == 1) {
                ((void (*)(FD_ANYARGS))sub_1449d65a0)(this, v1->f0x20_64, v1->f0xfa_8, 120);
                return 0;
            }
            break;
        case 13:
            if (a3 == 2) {
                sub_1449d6c50(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449d68a0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d65d0(this, v1);
            return 0;
        case 14:
            if (a3 == 2) {
                sub_1449d7590(this->f0xd0_32, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_1449d70d0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1449d6cc0(this, v1);
            return 0;
        case 15:
            if (a3 == 1) {
                sub_1449d7690(this, v1);
                return 0;
            }
            break;
        case 16:
            if (a3 == 1) {
                sub_1449d76e0(v1->f0x9c_32);
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_141a7cc80(struct class_1466a8e70 *a1, struct s_141a7cc80_1 *a2)
{
    uint64_t v1, v3, v6;
    void *v2, *v4;
    uint128_t v5;
    uint16_t local_1a;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
    sub_1449d7790(a1);
    v1 = sub_141b759b0(a1, a2);
    if ((uint32_t)v1 != 2) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    } else {
        v2 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(((v2 == NULL) | (a1->f0x68_32 == 0)) != 1), 0)) {
            v3 = sub_144e24670(a2->f0x9c_32);
            if (v3 != 0) {
                v4 = (void *)(v3 + 7428);
                sub_1402f4050(((struct s_1402f4050_0 *)(v4)), ((struct s_14000e2a0_36 *)(v3 + 1488)));
            }
            sub_141a3deb0(a1, a2, v2);
            sub_141a7e8e0(a1);
            ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, &local_1a,   &v5);
            sub_141a7e420(a1, f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v5)), local_1a);
            if ((uint8_t)sub_1450c9840(a2) == 0) {
                sub_141a7d410(a1, a2);
            } else {
                v6 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
                if (v6 != 0) {
                    sub_140647fe0(((struct s_140647fe0_0 *)(v6 + 120)));
                }
            }
        } else {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_141a7cdb0(struct class_1466a8e70 *a1, struct s_141a7cdb0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v7, v18;
    struct s_1402895d0_0 *v3;
    struct s_141a7cdb0_32 *v4;
    uint8_t v5;
    bool v6, v13, v14;
    struct s_141a7cdb0_33 *v8;
    void *v9;
    float v10, v12;
    uint128_t v11;
    uint32_t v15;
    int32_t v16;
    struct s_1406481d0_0 *v17;
    uint8_t local_78[14];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x8f0_16;
    if (!(v1 == 0)) {
        if (v1 != a1->f0x8f2_16) {
            a1->f0x914_8 = 5;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            a1->f0x908_8 = 1;
            sub_144ecf9b0();
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   != 0) {
            v3 = (struct s_1402895d0_0 *)sub_144da0df0(a2->f0x9c_32);
            if (v3 != NULL) {
                sub_1402895d0(v3);
                sub_1403dd6f0(v3);
                *(uint16_u *)&local_78[12] = 0;
                *(uint32_u *)local_78 = 0x40f00000;
                *(uint64_u *)&local_78[4] = 1000;
                *(uint8_t *)&local_78[8] = 1;
                sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_78)));
            }
        }
        if (a1->f0x68_32 == 0) {
            a1->f0x914_8 = 37;
            v2 = (uint32_t)sub_145819ce0(a1, a2);
        } else {
            v4 = (struct s_141a7cdb0_32 *)a1->f0x20_64;
            if (v4 == NULL) {
                a1->f0x914_8 = 37;
                v2 = (uint32_t)sub_145819ce0(a1, a2);
            } else {
                if ((a1->f0xca_8 & 1) == 0) {
                    if (__builtin_expect(!!(a1->f0x8f0_16 == 6), 0)) {
                        v5 = (v4->f0xd0_32 & 0x1fc0000) == 0xc0000;
                    } else {
                        v5 = 0;
                    }
                    v6 = v5 != 0;
                    if (__builtin_expect(!!(!v6 && ((uint32_t)a1->f0x8fc_16 & 0x1004) != 0), 0)) {
                        a1->f0x914_8 = 39;
                        v7 = 7;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                        sub_144ecf9b0();
                        return;
                    }
                    v8 = (struct s_141a7cdb0_33 *)sub_140177fa0(a1->f0x1f0_32);
                    if (v8->f0x30_8 == 2) {
                        if ((uint8_t)sub_141a7d0d0(a1, a2, ((char *)((void *)a1)) + 2324) == 0) {
                            v2 = (uint32_t)sub_145819ce0(a1, a2);
                            goto L_b26;
                        }
                    }
                    v9 = (void *)a1->f0x10_64;
                    sub_141a7d130(local_78, v8);
                    VCALL(v9, 138)(v9, &local_58, 0);
                    local_48 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                    sub_144dc3790(&local_48, &local_68);
                    if (__builtin_expect(!!(v6), 1)) {
                        v10 = a1->f0xd4_f32;
                    } else {
                        v11 = v_fmul32x4((uint128_t)*(uint64_u *)local_78, v_fsub32x4(local_58, local_68));
                        v12 = a1->f0xd4_f32;
                        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f;
                        v14 = (a1->f0x8f0_16 & 0xfffc) == 4;
                        if (v12 > 20.0f && (v14 & v13) == 0 && (a1->f0x90f_8 & 2) == 0) {
                            a1->f0x914_8 = 40;
                            v2 = (uint32_t)sub_145819ce0(a1, a2);
                            goto L_b26;
                        }
                        v10 = v12;
                    }
                    v15 = v4->f0xd0_32;
                    v16 = v15 << 21;
                    if (v16 == 1038090240) {
                        if (!(v10 > 2.0f)) goto L_b20;
                        if ((v15 & 0x1fc0000) == 0xc0000) goto L_b20;
                    }
                    sub_1406492d0(((struct s_1406492d0_0 *)(((char *)((void *)a1)) + 1600)), 0, 0);
                    if ((uint8_t)sub_144eb5740(a1->f0x644_16, a1->f0x64c_16) != 0) {
                        v17 = (struct s_1406481d0_0 *)sub_144e24670(a2->f0x9c_32);
                        sub_1402f4050(((struct s_1402f4050_0 *)(((char *)((void *)v17)) + 7428)), ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1604)));
                        sub_1406481d0(v17, ((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 1604)));
                    }
                L_b20:
                    if ((uint8_t)sub_1450c9840(a2) == 0 && ((uint32_t)(v16 >> 21) | 2) != 495) {
                        sub_141a7d410(a1, a2);
                        sub_144ecf9b0();
                        return;
                    }
                    v18 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
                    if (v18 == 0) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_140647fe0(((struct s_140647fe0_0 *)(v18 + 120)));
                    sub_144ecf9b0();
                    return;
                }
                a1->f0x914_8 = 37;
                v2 = (uint32_t)sub_145819ce0(a1, a2);
            }
        }
    } else {
        v2 = (uint32_t)sub_145819ce0(a1, a2);
    }
L_b26:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0();
    return;
}

int32_t sub_141a7d0d0(struct class_1466a8e70 *a1, struct s_141a7d270_1 *a2, void *a3)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x8f2_16;
    if (v1 == 2) {
        return sub_141a7d1c0(a1, a2, a3);
    }
    v2 = (uint32_t)v1 - 1;
    if (__builtin_expect(!!(v2 > 7), 0)) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        return sub_1449d88a0(a1, a3);
    case 1:
        break;
    case 2:
        return ((int8_t (*)(FD_ANYARGS))sub_145819c70)(a1, a2, a3, 220);
    case 3:
        return sub_1449d88f0(a1, a3);
    case 4:
        return ((int8_t (*)(FD_ANYARGS))sub_141a7d310)(a1, a2, a3, 220);
    case 5:
        return sub_1449d8950(a1, a3);
    case 6:
        return sub_1449d8a00(a1, a3);
    case 7:
        return sub_1449d8a70(a1, a3);
    default:
        __unreachable();
    }
    return 0;
}

void sub_141a7d130(void *a1, struct s_141a7d130_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;

    if (a2->f0x30_8 != 2) {
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        return;
    }
    v6 = sub_144fe3840(a2, 0);
    VCALL(a2, 142)(a2, a1, (uint32_t)v6); return;
}

int8_t sub_141a7d1c0(struct class_1466a8e70 *a1, struct s_141a7d270_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v7;
    struct s_141a7d1c0_32 *v3;
    struct s_141a7d270_0 *v5;
    uint64_t v6;
    bool v8;

    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 500) != 0), 0)) {
        v1 = 37;
    } else {
        v2 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 500);
        if (__builtin_expect(!!(a1->f0x68_32 <= v2), 0)) {
            v3 = NULL;
        } else {
            v3 = ((struct s_1406692d0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 32)));
        }
        v4 = (uint32_t)sub_1413127c0(v3, 507);
        if (v3->f0x68_32 <= v4) {
            v5 = NULL;
        } else {
            v5 = ((struct s_141a7d270_0 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 32)));
        }
        v6 = sub_141a7d270(v5, a2, a1->f0x8cc_32);
        v7 = v3->f0xd0_32 & 0x1fc0000;
        v1 = 35;
        v8 = v7 == 0x40000;
        if ((uint8_t)v6 == 0) {
            if ((v8 & ((v3->f0x254_8 & 8) >> 3)) == 0) {
                return 1;
            }
        }
    }
    *(uint8_t *)a3 = v1;
    return 0;
}

int8_t sub_141a7d270(struct s_141a7d270_0 *a1, struct s_141a7d270_1 *a2, int32_t a3)
{
    void *v1;
    struct s_14581afb0_0 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(!(a1->f0xd8_f32 > 3.0f) && (int8_t)a1->f0x268_8 >= 0), 1)) {
        return 0;
    }
    if (a3 < 3) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 253) {
        v1 = (void *)sub_140649910(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_14581afb0_0 *)sub_14187f9a0(v1, a2);
            if (v2 != NULL) {
                v3 = sub_14581afb0(v2, ((struct s_141639df0_0 *)(((char *)(v1)) + 304)));
                return (uint8_t)v3 == 0;
            }
        }
    }
    return 0;
}

int8_t sub_141a7d310(struct class_1466a8e70 *a1, struct s_141a7d270_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v4, v7;
    struct s_141a7d310_32 *v3;
    struct s_141a7d270_0 *v5;
    uint64_t v6;
    bool v8;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 494) != 0) {
        v1 = 37;
    } else {
        v2 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 494);
        if (__builtin_expect(!!(a1->f0x68_32 <= v2), 0)) {
            v3 = NULL;
        } else {
            v3 = ((struct s_1406692d0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 32)));
        }
        v4 = (uint32_t)sub_1413127c0(v3, 507);
        if (v3->f0x68_32 <= v4) {
            v5 = NULL;
        } else {
            v5 = ((struct s_141a7d270_0 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 32)));
        }
        v6 = sub_141a7d270(v5, a2, a1->f0x8cc_32);
        v7 = ((int32_t)(v3->f0xd0_32 << 7) >> 25) - 1;
        v1 = 35;
        v8 = v7 < 2;
        if ((uint8_t)v6 == 0) {
            if (__builtin_expect(!!((v8 & v3->f0x250_8) == 0), 1)) {
                return 1;
            }
        }
    }
    *(uint8_t *)a3 = v1;
    return 0;
}

void sub_141a7d3c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144e24670(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 3272);
    if (__builtin_expect(!!(a1 == 33), 0)) {
        sub_1408a3b40(((struct s_1408a3b40_0 *)(v2)), 0, 0); return;
    }
    sub_1408a3bd0(((struct s_1408a3b40_0 *)(v2)), a1, 0); return;
}

void sub_141a7d410(struct class_1466a8e70 *a1, struct s_141a7d410_1 *a2)
{
    uint64_t v1, v8, v17, v19, v22, v23, v28;
    struct s_141a7d410_32 *v2;
    struct s_141a7d410_33 *v3;
    bool v4, v43, v45, v46;
    uint32_t v5, v12, v16, v18, v21;
    struct s_141a7d410_34 *v6;
    uint32_t v7, v15, v39, v41;
    uint128_t v9, v10, v30, v32, v35, v47, v48, v49, v51, v52, v53, v54, v59;
    uint8_t v11, v13, v14, v26, v40, v55;
    struct s_141a7d410_35 *v20;
    void *v24, *v25;
    float v27, v33, v34, v36, v37, v38, v42, v44, v50, v58;
    struct s_141049820_0 *v29;
    struct s_141a7d410_36 *v31;
    struct s_1410488a0_0 *v56;
    struct s_141a7d940_0 *v57;
    uint8_t local_248[64];
    uint8_t local_208[29];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_18c[20];
    uint8_t local_178[29];

    if ((int8_t)a1->f0x90e_8 < 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141a7d410_32 *)sub_141a7da50(a1);
    v3 = (struct s_141a7d410_33 *)sub_140177fa0(a1->f0x1f0_32);
    v4 = v3 == NULL;
    if (v4) {
        *(uint32_u *)&local_248[44] = 0;
        v5 = 4;
    } else if (v3->f0x30_8 != 2) {
        *(uint32_u *)&local_248[44] = 0;
        v5 = 4;
    } else {
        v6 = (struct s_141a7d410_34 *)sub_144eb3750(v3->f0x9c_32);
        if (v6 == NULL) {
            *(uint32_u *)&local_248[44] = 0;
            v5 = 4;
        } else if ((uint8_t)sub_144e72580(v6->f0x9c_32) != 0) {
            v7 = a1->f0xd0_32 & 0x1fc0000;
            *(uint32_u *)&local_248[44] = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            v5 = (uint32_t)(v7 == 0x180000) + 3;
        } else {
            *(uint32_u *)&local_248[44] = 0;
            v5 = 4;
        }
    }
    if (__builtin_expect(!!((a1->f0x90f_8 & 4) != 0), 0)) {
        v8 = sub_141a805d0(a1);
        v5 = v5;
        if ((((uint8_t)v8 ^ 1) | v4) == 0) {
            local_1c8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_1c8, local_178);
            local_1d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_1d8, &local_1a8);
            v9 = v_fsub32x4(*(uint128_t *)local_178, local_1a8);
            v10 = v_fmul32x4(v9, v9);
            if (6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                return;
            }
        }
    }
    v11 = a1->f0x90f_8 & 1;
    v12 = a1->f0x8cc_32;
    *(uint64_u *)&local_248[48] = v1;
    v13 = 1;
    *(ptr_u *)&local_248[56] = a2;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v14 = 0;
        v15 = v5;
    } else if ((uint8_t)sub_141a7d960(v3) != 0) {
        v14 = 0;
        v15 = v5;
    } else if (v12 < v5 && (uint8_t)(a2->f0xfa_8 - 7) >= 2) {
        v14 = 1;
        v15 = v5;
        v13 = 0;
    } else if ((uint8_t)sub_141a7d990(v3) != 0) {
        v14 = 1;
        v15 = v5;
        v13 = 0;
    } else {
        v16 = a1->f0x68_32;
        if (v16 >= 1) {
            v17 = (int64_t)v16 + 1;
            v18 = 0;
            do {
                v19 = *(uint64_u *)(((char *)((void *)a1)) + (v17 << 3) + 16);
                if (v19 != 0) {
                    *(uint64_u *)(local_248 + ((int64_t)v18 << 3) + 208) = v19;
                    v18 = v18 + 1;
                }
                v17 = v17 - 1;
            } while (v17 > 1);
            if (__builtin_expect(!!(v18 == 0), 1)) {
                v14 = 0;
                v15 = v5;
                v13 = 0;
                goto L_b29;
            }
            for (;;) {
                v20 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_248 + ((int64_t)v18 << 3) + 200)));
                if ((v20->f0xd0_32 & 0x7ff) == 475) break;
                v21 = v20->f0x68_32;
                v18 = v18 - 1;
                if (v21 < 1) goto continue_b25;
                v22 = (int64_t)v21 + 1;
                do {
                    v23 = *(uint64_u *)(((char *)((void *)v20)) + (v22 << 3) + 16);
                    if (v23 != 0) {
                        *(uint64_u *)(local_248 + ((int64_t)v18 << 3) + 208) = v23;
                        v18 = v18 + 1;
                    }
                    v22 = v22 - 1;
                } while (v22 > 1);
            continue_b25:
                if (__builtin_expect(!!(v18 == 0), 1)) {
                    v14 = 0;
                    v15 = v5;
                    goto L_b28;
                }
            }
            v14 = v20 != NULL;
            v15 = v5;
            v13 = 0;
            goto L_b29;
        }
        v14 = 0;
        v15 = v5;
    L_b28:
        v13 = 0;
    }
L_b29:
    v24 = *(ptr_u *)&local_248[48];
    *(uint128_u *)&local_178[13] = 0;
    *(uint128_t *)local_178 = 0;
    v25 = ((char *)(v24)) + 120;
    *(ptr_u *)&local_248[48] = v25;
    sub_14515da50(((struct s_140647fe0_0 *)(v25)), ((struct s_14515da80_0 *)(local_178)));
    v26 = (v12 > 2) | v13;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        if (__builtin_expect(!!((~(uint8_t)*(uint32_u *)&local_248[44] & ((a1->f0xd0_32 & 0x1fc0000) == 0x180000)) != 0), 1)) {
            return;
        }
        v27 = f32_min_x86(*(float_u *)&local_178[4], 0.0f);
        sub_140647fe0(((struct s_140647fe0_0 *)(*(uint64_u *)&local_248[48])));
        if (__builtin_expect(!!(v27 != 0.0f), 1)) {
            *(uint128_t *)local_208 = 0;
            *(uint128_u *)&local_208[13] = 0;
            *(float_u *)&local_208[4] = v27;
            v28 = (uint64_t)local_208;
        } else {
            if (v26 == 0) {
                return;
            }
            v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[56]));
            *(uint8_t *)local_18c = 1;
            *(uint64_u *)&local_18c[4] = 0x3f4ccccd3f000000;
            *(uint64_u *)&local_18c[12] = 0x41c800003f99999a;
            ((uint128_t (*)(FD_ANYARGS))sub_141049820)(v29, v3, local_18c,   &v30);
            *(uint128_t *)local_208 = 0;
            *(uint128_u *)&local_208[13] = 0;
            *(uint32_u *)&local_208[4] = v30;
            v28 = (uint64_t)local_208;
        }
        sub_1410488a0(((struct s_140647fe0_0 *)(*(uint64_u *)&local_248[48])), ((void *)(v28)));
    } else {
        local_1e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_1e8, local_1b8);
        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[56]));
        ((uint64_t (*)(FD_ANYARGS))sub_141a7d9c0)(a1, v31, local_1b8,   &v32);
        v33 = as_f32((uint32_t)v32) - a1->f0x8d4_f32;
        if (v26 == 0) {
            v34 = 0.0f;
        } else {
            *(uint8_t *)local_208 = 1;
            *(uint64_u *)&local_208[4] = 0x3f4ccccd3f000000;
            *(uint64_u *)&local_208[12] = 0x417000003f99999a;
            ((uint128_t (*)(FD_ANYARGS))sub_141049820)(v31, v3, local_208,   &v35);
            v34 = as_f32((uint32_t)v35);
        }
        v36 = v2->f0x8_f32;
        v37 = v2->f0xc_f32;
        v38 = v2->f0x0_f32;
        v39 = ((uint32_t)a1->f0x8fc_16 >> 13) & 1;
        v40 = (uint8_t)v39 | (((uint32_t)v12 != v15) | v13);
        v41 = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
        v42 = (v33 + v36) / (v36 + v36);
        v43 = a1->f0x8f2_16 == 1;
        v44 = f32_max_x86(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42))), v37 + v37, -v37), v2->f0x4_f32);
        v45 = v40 == 0;
        v46 = v40 != 0;
        if (__builtin_expect(!!(v46), 1)) {
            v47 = (uint128_t)as_u32(v38);
        } else {
            v47 = (uint128_t)as_u32(v38 * 0.5f);
        }
        v48 = insert128(v47, as_u32(f32_max_x86(as_f32((uint32_t)v47), v34)), 0, 32);
        v49 = insert128(0x3f000000, as_u32(0.5f * v2->f0x14_f32), 0, 32);
        v50 = v2->f0x18_f32;
        v51 = (uint128_t)as_u32(v44 * 0.5f);
        if (!v46) {
            v50 = v50 * 0.5f;
        }
        v52 = insert128(0x3f000000, as_u32(0.5f * v2->f0x10_f32), 0, 32);
        v53 = insert128(v_shuffle32x4(0, (uint128_t)as_u32(v44), 4, 1, 2, 3), v2->f0x10_64, 64, 64);
        *(float_u *)&local_178[16] = v50;
        v54 = insert128((uint128_t)v41, (uint8_t)v43, 32, 8);
        *(uint128_t *)local_178 = v_select32x4(v_shl32x4(v_shuffle32x4(v54, v54, 0, 1, 0, 0), 31), v53, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, v48, 0, 4, 2, 3), v52, 0, 1, 4, 3), v49, 0, 1, 2, 4));
        if (v45) {
            v55 = 0;
        } else {
            v55 = v2->f0x20_32;
        }
        v56 = ((struct s_140647fe0_0 *)(*(ptr_u *)&local_248[48]));
        *(uint8_t *)&local_178[28] = v55;
        sub_1410488a0(v56, local_178);
        v57 = (struct s_141a7d940_0 *)sub_144db7a10(v31->f0x9c_32);
        if (v57 != NULL) {
            v58 = v2->f0x1c_f32;
            if (v46) {
                v59 = (uint128_t)as_u32(v58);
            } else {
                v59 = (uint128_t)as_u32(v58 * 0.5f);
            }
            sub_141a7d940(v57, v59);
        }
    }
    return;
}

void sub_141a7d940(struct s_141a7d940_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0x464_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        a1->f0x464_f32 = a2;
    }
    return;
}

int8_t sub_141a7d960(struct s_140649660_0 *a1)
{
    struct s_141a7d960_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141a7d960_32 *)sub_140649660(a1, 1);
        if (v1 != NULL) {
            return v1->f0x1ac8_8;
        }
    }
    return 0;
}

int8_t sub_141a7d990(struct s_140649660_0 *a1)
{
    struct s_141a7d990_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_141a7d990_32 *)sub_140649660(a1, 1);
        if (v1 != NULL) {
            return v1->f0x1ac7_8;
        }
    }
    return 0;
}

uint64_t sub_141a7d9c0(struct class_1466a8e70 *a1, struct s_141a7d9c0_1 *a2, void *a3)
{
    struct s_141a7d9c0_33 *v1;
    struct s_141a7dad0_2 *v2;
    struct s_141a7d9c0_32 *v3;
    uint128_t local_28;

    if ((a1->f0xd0_32 & 0x1f80000) != 0x80000) {
        v1 = (struct s_141a7d9c0_33 *)sub_144e24670(a2->f0x9c_32);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a7dad0_2 *)v1->f0x700_64;
        }
    } else if (a1->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_141a7d9c0_32 *)a1->f0x20_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else if ((v3->f0xd0_32 & 0x7ff) != 479) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a7dad0_2 *)v3->f0x500_64;
        }
    }
    local_28 = *(uint128_t *)a3;
    return sub_141a7dad0(a2, &local_28, v2);
}

void *sub_141a7da50(struct class_1466a8e70 *a1)
{
    void *v1;
    uint32_t v2;

    if ((a1->f0x90f_8 & 1) != 0) {
        return (void *)&g_149fefcf0;
    }
    if ((uint8_t)sub_141a7d960(((struct s_1400016d0_33 *)(sub_140177fa0(a1->f0x1f0_32)))) != 0) {
        return (void *)&g_149fefcf0;
    }
    if (__builtin_expect(!!((a1->f0x90f_8 & 4) != 0), 0)) {
        v1 = (void *)&g_149fefd14;
    } else {
        v2 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 2;
        if (v2 > 12) {
            v1 = (void *)&g_149fefc3c;
        } else {
            v1 = *(ptr_u *)(g_1466c8030 + ((uint64_t)v2 << 3));
        }
    }
    return v1;
}

uint64_t sub_141a7dad0(void *a1, void *a2, struct s_141a7dad0_2 *a3)
{
    uint64_t v1, v26;
    uint128_t v2, v3, v4, v5, v6, v7, v20, v21, v22, v25, v28, v29, v30, v33, v34, v35;
    float v8, v9, v11, v14, v17, v19, v23, v24, v27, v31, v32, v36, v37;
    int32_t v10, v12, v13, v15, v16, v18;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = VCALL(a1, 138)(a1, &local_a8, 0);
    v2 = *(uint128_t *)a2;
    v3 = local_a8;
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32)));
    if (a3 != NULL && v9 > 15.0f) {
        v10 = a3->f0x15f0_32;
        if (v10 >= 1) {
            if (a3->f0x1730_8 == 1) {
                v11 = a3->f0x1690_f32;
                v12 = a3->f0x1684_32;
                v13 = v10 - 2;
                if (v12 >= v13 && (v14 = v11 + -1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14))) {
                    v1 = (uint32_t)v12;
                } else {
                    v15 = v10 - 1;
                    local_b8 = 0;
                    local_cc = 0xffffffff;
                    local_d0 = 0xbf800000;
                    v16 = ~(v12 >> 31) & v12;
                    local_c8 = *(uint128_t *)a2;
                    v1 = sub_1451b06a0(a3, &local_c8, &local_b8, &local_cc, ((uint64_t)(&local_d0)), 1, v16, v15, 1);
                    if ((uint8_t)v1 != 0) {
                        v17 = as_f32(local_d0);
                        v18 = local_cc;
                        if (v18 > v16 || v17 > v11) {
                            if (v18 >= v13 && (v19 = v17 + -1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19))) {
                                v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 5792), v3);
                                v21 = v_fmul32x4(v20, v20);
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                v23 = as_f32(rsqrtss((uint32_t)v22));
                                v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32)));
                                ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a3, insert128(__clobbered_xmm4, as_u32((float)v15), 0, 32), 0,   &v25);
                                v1 = (uint64_t)(uint32_t)v15 * 160;
                                v26 = (uint64_t)a3 + v1 + 48;
                                v27 = v24 + as_f32((uint32_t)v25);
                            } else {
                                v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 5792), v3);
                                v29 = v_fmul32x4(v28, v28);
                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                v31 = as_f32(rsqrtss((uint32_t)v30));
                                v32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v30), 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32)));
                                v1 = ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a3, v17 + (float)v18, 0,   &v33);
                                v26 = (uint64_t)&local_b8;
                                v27 = v32 + as_f32((uint32_t)v33);
                            }
                            v34 = v_fsub32x4(*(uint128_t *)v26, v2);
                            v35 = v_fmul32x4(v34, v34);
                            v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                            v37 = as_f32(rsqrtss(as_u32(v36)));
                            v9 = v27 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36));
                        } else {
                            v1 = (uint32_t)v18;
                        }
                    }
                }
            }
        }
    }
    if (v9 != 0.0f) {
        if (v9 != 3.4028235e38f) {
            return v1;
        }
    }
    return v1;
}

void sub_141a7de40(struct class_1466a8e70 *a1, struct s_141a7de40_1 *a2)
{
    uint64_t v1, v5, v14, v22, v27, v32;
    struct s_141a7de40_32 *v2;
    uint128_t v3, v10, v11, v12, v13, v19, v23, v24, v28, v29, v30;
    uint32_t v4, v7, v8, v21;
    struct s_141a7de40_33 *v6;
    void *v9;
    struct s_141a7de40_34 *v15;
    struct s_141a7de40_35 *v16;
    uint32_t v17, v18, v20;
    float v25, v26;
    struct s_141a7de40_36 *v31;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (!(a1->f0x68_32 == 0)) {
        v2 = (struct s_141a7de40_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            v1 = 16;
        } else {
            if ((a1->f0xca_8 & 1) == 0) {
                sub_141a7e8e0(a1);
                sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 0);
                if (__builtin_expect(!!(a1->f0xd4_f32 > 2.0f), 0)) {
                    sub_141a7e3a0(a1);
                    if (__builtin_expect(!!((uint8_t)sub_141a7e660(a1) != 0), 0)) {
                        v1 = 4;
                        goto L_b42;
                    }
                    if ((uint8_t)sub_141a7eaf0(a1, a2) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_141a7f680(a1) != 0), 0)) {
                            v1 = 10;
                            goto L_b42;
                        }
                        if ((uint8_t)sub_141a7eec0(a1) != 0) {
                            v1 = 5;
                            goto L_b42;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_141a7e770(a1) != 0), 0)) {
                            if ((uint8_t)sub_141a80ae0(a1) == 0) {
                                v1 = 2;
                                goto L_b42;
                            }
                            v1 = 3;
                            goto L_b42;
                        }
                        if (__builtin_expect(!!(((uint32_t)a1->f0x8fc_16 & 0x1004) == 0), 1)) {
                            if ((uint8_t)sub_141a7f2a0(a1, a2) == 0) goto L_b4;
                            v1 = 8;
                            goto L_b42;
                        }
                        a1->f0xca_8 = a1->f0xca_8 | 2;
                    }
                    v1 = 7;
                    goto L_b42;
                }
            L_b4:
                if ((v2->f0xd0_32 & 0x7ff) == 462) {
                    ((void (*)(FD_ANYARGS))sub_141a7fb80)(a1, a2, local_b8,   &v3);
                    sub_141a7e420(a1, f32_min_x86(a1->f0x1d4_f32, as_f32((uint32_t)v3)), *(uint16_u *)local_b8);
                    if ((a1->f0x90e_8 & 2) != 0) {
                        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    } else {
                        v4 = a1->f0x1f0_32;
                        v5 = (uint64_t)v4 & 0x1ffff;
                        if (v5 == 0x1ffff) {
                            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                        } else {
                            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                            if (v6 == NULL) {
                                local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                            } else {
                                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                                if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                                    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                                } else {
                                    v8 = v6->f0x30_32;
                                    if ((v7 & v8) != v8) {
                                        local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                                    } else {
                                        v9 = (void *)v6->f0x0_64;
                                        if (v9 == NULL) {
                                            local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 528);
                                        } else {
                                            local_78 = *(uint128_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 112);
                                            sub_144dc3790(&local_78, &local_c8);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((uint8_t)sub_141a7e380(a2) != 0) {
                        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_88, &local_48);
                        v10 = v_fsub32x4(local_c8, local_48);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (!(2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
                            v13 = local_c8;
                            v14 = (uint64_t)local_68;
                        } else {
                            v15 = (struct s_141a7de40_34 *)sub_14198efc0(a1->f0x1f0_32);
                            if (v15 == NULL) {
                                v13 = local_c8;
                                v14 = (uint64_t)local_68;
                            } else {
                                v16 = (struct s_141a7de40_35 *)sub_14522be80(v15->f0x9c_32);
                                if (v16 == NULL) {
                                    v13 = local_c8;
                                    v14 = (uint64_t)local_68;
                                } else {
                                    v17 = v16->f0x15f0_32;
                                    if (v17 < 1) {
                                        v13 = local_c8;
                                        v14 = (uint64_t)local_68;
                                    } else {
                                        v18 = v17 - 1;
                                        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v16, 25.0f, __noarg, __noarg,   &v19);
                                        v20 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v19)));
                                        v13 = *(uint128_t *)(((char *)((void *)v16)) + (int64_t)(v20 < v18 ? v20 : v18) * 160 + 48);
                                        v14 = (uint64_t)local_58;
                                    }
                                }
                            }
                        }
                    } else {
                        v13 = local_c8;
                        v14 = (uint64_t)local_68;
                    }
                    *(uint128_t *)v14 = v13;
                    sub_1452fe170(v2, ((void *)(v14)));
                }
                v21 = a2->f0x9c_32;
                v22 = ((uint64_t)(sub_144dc4490(v21)));
                if (__builtin_expect(!!(v22 != 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_144f2a400(v21, a2->f0xe8_32) != 0), 1)) {
                        sub_144fe3470(&local_c8, a2, 1);
                        v23 = local_c8;
                        v24 = v_fmul32x4(v23, v23);
                        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                        v26 = as_f32(rsqrtss(as_u32(v25)));
                        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32))) > 10.0f)) {
                            v27 = 0;
                        } else {
                            local_98 = *(uint128_t *)(((char *)(sub_140177fa0(a1->f0x1f0_32))) + 112);
                            sub_144dc3790(&local_98, &local_c8);
                            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_a8, local_b8);
                            v28 = v_fsub32x4(*(uint128_t *)local_b8, local_c8);
                            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                            v27 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), u128(0x451c4000451c4000, 0x451c4000451c4000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                        }
                        sub_140bca730(((void *)(v22 + 0x3d38)), 1, 3, v27);
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x90e_16) != 0 && a1->f0x8f0_16 != 0), 0)) {
                    v31 = (struct s_141a7de40_36 *)sub_140177fa0(a1->f0x1f0_32);
                    if (v31 != NULL && v31->f0x30_8 == 2) {
                        v1 = 6;
                        goto L_b42;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_1450c9840(a2) == 0), 0)) {
                    sub_141a7d410(a1, a2);
                } else {
                    v32 = ((uint64_t)(sub_144ec2d10(a2->f0x9c_32)));
                    if (v32 != 0) {
                        sub_140647fe0(((struct s_140647fe0_0 *)(v32 + 120)));
                    }
                }
                sub_141a7e570(a1, a2);
                sub_144ecf9b0();
                return;
            }
            v1 = 16;
        }
    } else {
        v1 = 16;
    }
L_b42:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    sub_144ecf9b0();
    return;
}

uint64_t sub_141a7e360(struct s_14264b0e0_0 *a1, uint64_t a2)
{
    uint64_t rax;

    if ((uint16_t)((uint32_t)a2 & 0x402) == 2) {
        return sub_14264b0e0(a1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_141a7e380(struct s_141a7e3e0_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_141a7e3e0(a1) == 0;
    return v1;
}

uint64_t sub_141a7e3a0(struct class_1466a8e70 *a1)
{
    uint16_t v1;
    struct s_14264b0e0_0 *v2;

    v1 = a1->f0x8fc_16;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x1004) != 0), 0)) {
        return v1;
    }
    v2 = (struct s_14264b0e0_0 *)a1->f0x10_64;
    return sub_141a7e3d0(v2, a1->f0x90e_16);
}

uint64_t sub_141a7e3d0(struct s_14264b0e0_0 *a1, uint16_t a2)
{
    return sub_141a7e360(a1, a2);
}

int32_t sub_141a7e3e0(struct s_141a7e3e0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_141a7e3e0_32 *v3;

    v1 = (void *)sub_140649910(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_141a7e3e0_32 *)sub_14187f9a0(v1, a1);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v2 = v3->f0x16c_32;
        }
    }
    return v2;
}

void sub_141a7e420(struct class_1466a8e70 *a1, uint128_t a2, uint16_t a3)
{
    struct s_141a7e420_32 *v1;
    float v2;

    if (a1->f0x68_32 != 0) {
        v1 = (struct s_141a7e420_32 *)a1->f0x20_64;
        if (v1 != NULL) {
            v2 = v1->f0x1d4_f32 - as_f32((uint32_t)a2);
            if (__builtin_expect(!!(!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))), 0)) {
                a1->f0x912_16 = a3;
                sub_1453e5ef0(v1, a2); return;
            }
        }
    }
    return;
}

void sub_141a7e470(struct class_1466a8e70 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v5;
    struct s_141a7e470_32 *v2;
    uint32_t v3;
    bool v4;

    if (__builtin_expect(!!((uint8_t)(a3 - 9) < 3), 0)) {
        sub_141a7e710(a1->f0xd0_32, a2); return;
    }
    v1 = sub_141a7e530(a1->f0x8cc_32, a1->f0x918_32);
    v2 = (struct s_141a7e470_32 *)sub_144e24670(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 33;
    } else {
        v3 = v2->f0xe78_32;
    }
    v4 = (uint32_t)v1 != 33;
    if (__builtin_expect(!!((v4 & (v3 != (uint32_t)v1)) == 0 && a4 == 0 && a1->f0x91c_32 == (uint32_t)v1), 1)) {
        a1->f0x91c_32 = v1;
        return;
    }
    if (__builtin_expect(!!(v4), 0)) {
        v5 = sub_144e24670(a2);
        if (v5 != 0) {
            sub_1408a3bd0(((struct s_1408a3b40_0 *)(v5 + 3272)), (uint32_t)v1, 0);
        }
    } else {
        sub_141a7e710(a1->f0xd0_32, a2);
    }
    a1->f0x91c_32 = v1;
    return;
}

int32_t sub_141a7e530(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1 - 1;
    if (v1 > 2) {
        v2 = 0;
        v3 = 33;
    } else {
        v4 = (uint64_t)v1 << 2;
        v2 = *(uint32_u *)(g_1466c8098 + v4);
        v3 = *(uint32_u *)(g_1466c80a4 + v4);
    }
    return *(uint32_u *)&g_14abbef40 - a2 < v2 ? v3 : 33;
}

void sub_141a7e570(struct class_1466a8e70 *a1, void *a2)
{
    uint16_t v1;
    struct s_141a7e570_32 *v2;
    uint32_t v3;
    uint8_t local_4c[40];

    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0x928_32) >= 251), 0)) {
        v1 = a1->f0x90e_16;
        if (((uint32_t)v1 & 0x2400) != 0) {
            a1->f0x928_32 = *(uint32_u *)&g_14abbef40;
            sub_14113af50(((struct s_14113af50_0 *)(local_4c)));
            v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_4c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            *(uint8_t *)&local_4c[4] = ((uint8_t)(v1 >> 6) & 0x10) | (((uint8_t)(v1 >> 7) & 8) | (((uint8_t)(v1 >> 8) & 4) | ((uint8_t)((uint32_t)v1 >> 14) | (*(uint8_t *)&local_4c[4] & 0xe0))));
            *(uint32_u *)&local_4c[36] = a1->f0x920_32;
            *(uint32_u *)&local_4c[20] = a1->f0x924_32;
            *(uint64_u *)&local_4c[8] = 0x41a0000042a00000;
            *(uint32_u *)&local_4c[16] = 0;
            *(uint32_u *)&local_4c[24] = 0x41200000;
            sub_14113af80(((struct s_14113af80_0 *)(local_4c)), 0);
        }
    }
    return;
}

int8_t sub_141a7e660(struct class_1466a8e70 *a1)
{
    uint32_t v1;
    uint8_t v2;
    float v3, v4;
    bool v5, v6, v7;
    uint64_t v8;

    if (__builtin_expect(!!(a1->f0x909_8 == 1), 0)) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        v2 = v1 == 0x100000;
    } else {
        v3 = a1->f0x8e4_f32;
        v4 = a1->f0x8e0_f32;
        v5 = f32_unordered(v3, 3.4028235e38f);
        v6 = f32_lessgreater(v3, 3.4028235e38f);
        if (!v6 && !v5) {
            v7 = f32_unordered(v4, 3.4028235e38f);
            if (f32_lessgreater(v4, 3.4028235e38f) || v7) {
                return 1;
            }
        }
        if ((v6 || f32_unordered(v3, 3.4028235e38f)) && v4 != 3.4028235e38f) {
            v8 = (uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x100000) << 2;
            if (__builtin_expect(!!(v3 > v4 * *(float_u *)(g_146183498 + v8)), 0)) {
                v2 = v3 - v4 > *(float_u *)(g_1461834a0 + v8);
            } else {
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}

void sub_141a7e710(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = ((int32_t)(a1 << 7) >> 25) - 1;
    if (v1 <= 13) {
        if (((uint32_t)8447 >> (v1 & 0x1f)) & 1) {
            v2 = sub_144e24670(a2);
            if (v2 != 0) {
                sub_1408a3bd0(((struct s_1408a3b40_0 *)(v2 + 3272)), *(uint32_u *)(g_1466c7ff8 + ((uint64_t)v1 << 2)), 0); return;
            }
        }
    }
    return;
}

int8_t sub_141a7e770(struct class_1466a8e70 *a1)
{
    struct s_141a7e770_32 *v1;
    uint8_t v2;
    uint32_t v3, v5;
    uint128_t v4, v6, v7;
    float v8, v9, v10, v11;
    uint128_t local_28;

    if (((uint32_t)a1->f0x8fc_16 & 0x1004) != 0) {
        return 0;
    }
    if ((a1->f0x90e_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_141a7e770_32 *)a1->f0x10_64;
    v2 = v1->f0xfa_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 > 14) {
            return 0;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v2 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (v2 > 11) {
        return 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v3 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
            return 0;
        }
    }
    if (a1->f0x907_8 != 0 || (a1->f0x906_8 & 1) != 0) {
        return 0;
    }
    sub_140177fa0(a1->f0x1f0_32);
    if ((*(uint32_u *)&g_14abbef40 - a1->f0x8a4_32 >= 5001 && (a1->f0x8fc_8 & 1) != 0) || ((int32_t)a1->f0x8cc_32 <= 1 && ((uint32_t)a1->f0x90e_16 & 0x10) == 0)) {
        return 0;
    }
    sub_144fe3470(&local_28, v1, 1);
    v4 = local_28;
    v5 = a1->f0xd0_32 & 0x1fc0000;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
    if (v5 == 0x80000) {
        v11 = -1.0f;
    } else {
        v11 = 0.0f;
    }
    return !(v11 > v10);
}

void sub_141a7e8e0(struct class_1466a8e70 *a1)
{
    struct s_141a7e8e0_32 *v1;
    struct s_141a7e8e0_33 *v2;
    uint32_t v3, v4;
    struct s_141a7e8e0_35 *v5;
    uint128_t v6, v10;
    struct s_141a7e8e0_34 *v7;
    bool v8;
    uint8_t v9;

    v1 = (struct s_141a7e8e0_32 *)a1->f0x10_64;
    v2 = (struct s_141a7e8e0_33 *)sub_140177fa0(a1->f0x1f0_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL || v2->f0x30_8 != 2 || a1->f0x820_64 == 0), 0)) {
        a1->f0x8e0_64 = 0x7f7fffff7f7fffff;
        sub_14581a180(a1); return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 - a1->f0x8bc_32 < 500) {
        return;
    }
    if (__builtin_expect(!!(0.5f > a1->f0xd4_f32), 1)) {
        return;
    }
    v4 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v4 != 4), 0)) {
        if (v4 == 8) {
            v5 = (struct s_141a7e8e0_35 *)sub_144e24670(v1->f0x9c_32);
            if (v5 != NULL && (int8_t)v5->f0x10_8 <= -1) goto L_141a7ea8f;
        }
        if (a1->f0x909_8 == 0) {
            a1->f0x910_8 = 1;
            a1->f0x909_8 = 1;
            a1->f0x8d0_32 = v3;
            ((void (*)(FD_ANYARGS))sub_145819e30)(a1, v1,   &v6);
            v7 = (struct s_141a7e8e0_34 *)sub_144fe39f0(v1->f0x9c_32);
            if (v7 == NULL || (v7->f0x61_8 & 0x20) == 0) {
                v8 = f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f);
                if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) || v8), 0)) {
                    if ((uint8_t)sub_145792a60(v1, v2, 0) != 0) goto L_b19;
                }
                a1->f0x911_8 = 1;
                goto L_b10;
            }
        L_b19:
            a1->f0x911_8 = 4;
            a1->f0x8e4_32 = v6;
        }
    L_b10:
        sub_141a7f8d0(a1, v1);
        v9 = a1->f0x910_8 - 3;
        sub_141a7ed30(a1, v1);
        if (v9 > 1) {
            return;
        }
        if ((a1->f0x911_8 & 0xfe) != 4) {
            return;
        }
        a1->f0x8bc_32 = v3;
        a1->f0x909_8 = 0;
        return;
    }
L_141a7ea8f:
    if (a1->f0x909_8 == 0) {
        a1->f0x911_8 = 1;
        a1->f0x909_8 = 1;
        a1->f0x8d0_32 = v3;
    }
    ((void (*)(FD_ANYARGS))sub_1449d7e90)(a1, v1,   &v10);
    a1->f0x8e0_32 = v10;
    sub_141a7ed30(a1, v1);
    if ((a1->f0x911_8 & 0xfe) == 4) {
        a1->f0x909_8 = 0;
        a1->f0x8bc_32 = v3;
    }
    return;
}

uint64_t sub_141a7eaf0(struct class_1466a8e70 *a1, void *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    struct s_144fe3470_1 *v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint128_t local_88;

    v1 = a1->f0x8fc_16;
    if (((uint32_t)v1 & 0x1004) != 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_144fe3470_1 *)sub_140177fa0(a1->f0x1f0_32);
        v4 = a1->f0x90e_16;
        if (!((v4 >> 10) & 1)) {
            v5 = sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4);
            if (v3 == NULL || (uint8_t)v5 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            local_b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_b8, &local_c8);
            VCALL(a2, 138)(a2, &local_88, 0);
            v6 = v_fsub32x4(local_c8, local_88);
            VCALL(a2, 142)(a2, &local_98, 0);
            v7 = *(uint128_t *)(((char *)((void *)v3)) + 80);
            v8 = v_fmul32x4(v6, (uint128_t)local_98);
            VCALL(a2, 142)(a2, &local_a8, 0);
            v9 = v_fmul32x4((uint128_t)local_a8, v7);
            v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            sub_144fe3470(&local_c8, v3, 1);
            v15 = local_c8;
            v16 = v_fmul32x4(v15, v15);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = rsqrtps(v18);
            v2 = (uint32_t)(v_fcmp_olt32x4(v14, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0x41700000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))), 0x41700000, u128(0x4140000041400000, 0x4140000041400000)))) & v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), 0x40400000));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141a7ed30(struct class_1466a8e70 *a1, struct s_141a7ed30_1 *a2)
{
    uint64_t v1;
    struct class_1463cd620 *v2;
    uint8_t v3;
    struct s_14581bf90_2 *v4;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_1463cd620 *)a1->f0x820_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x911_8;
    if (v3 <= 5 && ((uint32_t)49 >> ((uint32_t)v3 & 0x1f)) & 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x8d0_32 <= 500), 0)) {
        if (v3 != 3) {
            if (v3 == 2) {
                v4 = (struct s_14581bf90_2 *)sub_144e24670(a2->f0x9c_32);
                local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_48, &local_78);
                local_58 = local_78;
                if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v4)) + 7428)), &local_58) == 0) {
                    return;
                }
                a1->f0x911_8 = 3;
                sub_14581bf90(a1, a2, v4);
                return;
            }
            if (v3 != 1) {
                return;
            }
            a1->f0x911_8 = 2;
            return;
        }
        if ((uint32_t)sub_1453085a0(((struct s_14012eab0_0 *)(v2))) != 1) {
            return;
        }
        if (*(uint8_t *)(a1->f0x820_64 + 677) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x90e_16) == 0), 0)) {
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            } else {
                local_68 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_68, &local_78);
            }
            v5 = (void *)(a1->f0x820_64 + 208);
            VCALL(a2, 138)(a2, local_38, 0);
            a1->f0x8e4_32 = (uint32_t)sub_14581aea0(((struct s_14000e2a0_36 *)(v5)), ((struct s_140005030_32 *)(local_38)), ((struct s_140005030_32 *)(&local_78)));
            a1->f0x911_8 = 4;
            return;
        }
    }
    a1->f0x8e4_32 = 0x7f7fffff;
    a1->f0x911_8 = 5;
    return;
}

int32_t sub_141a7eec0(struct class_1466a8e70 *a1)
{
    struct s_141a7eec0_33 *v1;
    struct s_141a7eec0_32 *v2;
    uint32_t v3;
    uint16_t v4;
    int32_t v5;
    uint128_t v6, v7, v8, v9, v16, v17, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v10, v13, v14, v15, v18, v19, v20, v21, v22;
    uint8_t v11;
    uint64_t v12;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_141a7e360(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x90e_16) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t)a1->f0x8fc_16 & 0x1004) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_141a7eec0_33 *)sub_140177fa0(a1->f0x1f0_32);
    if (v1 != NULL && v1->f0x30_8 == 2 && (uint8_t)(v1->f0xfa_8 - 9) < 3) {
        return 0;
    }
    v2 = (struct s_141a7eec0_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_141a7f240(a1, v2) != 0) goto L_b13;
    }
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 != 4) {
        if (v3 != 5) {
            return 0;
        }
        if (a1->f0xd4_f32 > 5.0f && *(uint32_u *)&g_14abbef40 - a1->f0x8a4_32 > 3000) {
            return 0;
        }
    }
L_b13:
    if ((uint8_t)sub_1449d7fd0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return 0;
    }
    v4 = a1->f0x90e_16;
    if (!((v4 >> 10) & 1)) {
        v5 = a1->f0x8cc_32;
        if (v5 <= 2 && v5 != 0 && (a1->f0x8fc_16 & 3) != 3) {
            return 0;
        }
        if (((uint8_t)v4 & 8) != 0) {
            if ((uint8_t)sub_141a7e380(v2) == 0) {
                return 0;
            }
        }
    }
    VCALL(v2, 138)(v2, &local_b8, 0);
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    v6 = local_78;
    v7 = local_b8;
    v8 = v_fsub32x4(v7, v6);
    v9 = v_shuffle64x2(v8, v8, 1, 2);
    if (!(*(float_u *)(g_14616c1a8 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x100000) << 2)) >= f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)))) {
        return 0;
    }
    v10 = *(float_u *)&g_149fefc18;
    v11 = a1->f0x8fc_16;
    v12 = sub_14581a1d0(v1, v2, ((struct s_141a81160_2 *)(((char *)((void *)a1)) + 592)), &local_c0, ((uint64_t)(&local_bc)));
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        v13 = as_f32(local_c0);
        v14 = as_f32(local_bc);
        if (f32_fma(v14, v14, v13 * v13) > *(float_u *)(g_1461834c0 + ((uint64_t)((a1->f0xd0_32 & 0x1fc0000) == 0x140000) << 2))) {
            return 0;
        }
        v15 = v13;
    } else {
        v16 = v_fsub32x4(v6, v7);
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32)));
        if ((v11 & 3) != 0) {
            v10 = v10 + v10;
        }
        if (v20 > v10) {
            return 0;
        }
        v15 = as_f32(local_c0);
    }
    v21 = *(float_u *)&g_149fefc1c;
    if ((v11 & 3) == 0) {
        v22 = v21;
    } else {
        v22 = v21 + 2.0f;
    }
    if (((uint8_t)v12 & (v15 > v22)) == 0) {
        sub_141a7d130(&local_88, v1);
        VCALL(v2, 142)(v2, &local_98, 0);
        v23 = local_98;
        v24 = local_88;
        v25 = (uint64_t)v23;
        v26 = v_fmul32x4(v_shuffle64x2(v25, v25, 0, 0), v_shuffle64x2(v24, v24, 0, 0));
        if (-0.2588f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
            return 0;
        }
        v27 = v_fsub32x4(v6, local_b8);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v27, v23));
        return (uint32_t)!(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
    }
    return 0;
}

int8_t sub_141a7f240(struct class_1466a8e70 *a1, struct s_141a7f240_1 *a2)
{
    uint64_t v1, v2;
    struct s_141a7f240_32 *v3;

    if (__builtin_expect(!!((a1->f0x90f_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = sub_141a805d0(a1);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if ((a1->f0x8fc_8 & 3) != 0) {
        return 1;
    }
    v2 = sub_144e24670(a2->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_141a7f240_32 *)sub_145229d80(((struct s_14000e2a0_36 *)(v2 + 1488)));
        if (v3 != NULL) {
            return v3->f0x2b_8 > 3;
        }
    }
    return 0;
}

int32_t sub_141a7f2a0(struct class_1466a8e70 *a1, struct s_141a7f2a0_1 *a2)
{
    uint64_t rbp;
    struct s_141a7f2a0_32 *v1;
    bool v2;
    uint64_t v3, v6;
    struct s_141a7f2a0_33 *v4;
    struct s_141a7f2a0_34 *v5;
    float v7, v11, v12, v24;
    uint128_t v8, v9, v10, v17, v18, v19, v21, v22, v23;
    struct s_141a7f2a0_35 *v13;
    struct s_141a7f2a0_36 *v14;
    int32_t v15;
    uint32_t v16;
    uint8_t v20, v25;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(((uint32_t)a1->f0x8fc_16 & 0x1004) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x904_8 != 1), 0)) {
        return 0;
    }
    v1 = (struct s_141a7f2a0_32 *)sub_140177fa0(a1->f0x1f0_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else if (v1->f0x30_8 != 2) {
        v3 = 0;
    } else {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)(v1->f0xfa_8 - 9) <= 2) {
            if ((uint8_t)sub_14581b4e0(v1) == 0) {
                return v3;
            }
        }
    }
    v4 = (struct s_141a7f2a0_33 *)sub_14264b1d0(a2);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (struct s_141a7f2a0_34 *)sub_144fcdf80(((struct s_1400016d0_33 *)(sub_144eb3750(a2->f0x9c_32))));
    if (v5 == NULL) {
        *(uint32_u *)local_ec = 0;
    } else {
        v6 = VCALL(v5, 3)(v5);
        if ((uint8_t)v6 == 0) {
            *(uint32_u *)local_ec = 0;
        } else {
            *(uint32_u *)local_ec = (v6 & 0xffffffffffffff00) | v5->f0x346_8;
        }
    }
    if (v2) {
        v7 = 0.0f;
    } else {
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, &local_e8);
        local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_d8, &local_78);
        v8 = v_fsub32x4(local_e8, local_78);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11));
        if (((uint8_t)v3 & ((v7 > 50.0f) & ((uint8_t)*(uint32_u *)local_ec ^ 1))) != 0) {
            return 0;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x200000) {
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x7c4_32 != 0);
    }
    v13 = (struct s_141a7f2a0_35 *)sub_144e24670(a2->f0x9c_32);
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_141a7f2a0_36 *)v13->f0x700_64;
    if ((int32_t)v14->f0x15f0_32 < 1) {
        return 0;
    }
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_e8);
    if ((uint8_t)sub_141a7e770(a1) != 0) {
        if ((uint8_t)sub_144eb5740(v13->f0x5d0_16, v13->f0x5d8_16) != 0) {
            v15 = (uint32_t)sub_14513ba80(((struct s_14000e2a0_36 *)(((char *)((void *)v13)) + 1488)), 1, 11);
            if (v15 != -1) {
                v16 = v13->f0x6e8_32;
                if (v15 < (int32_t)((uint32_t)(uint16_t)((int16_t)v16 > 1 ? v16 : 1) - 3)) {
                    v3 = (uint32_t)v15;
                } else {
                    local_88 = local_e8;
                    if ((int32_t)sub_141a813d0(((struct s_14000e2a0_36 *)(((char *)((void *)v13)) + 1488)), &local_88, 30.0f) >= v15) {
                        return 0;
                    }
                    v3 = (uint32_t)v15;
                }
            }
        }
    }
    if (((~(a1->f0x906_8 | a1->f0x907_8) | *(uint8_t *)local_ec) & 1) == 0) {
        if ((uint8_t)sub_1449d7e50(a2->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (*(uint8_t *)local_ec == 0 && v14->f0x1680_8 == 1) {
        sub_144fe3470(&local_98, a2, 1);
        v17 = local_98;
        v18 = v_fmul32x4(v17, v17);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 80.0f) {
            return 0;
        }
    }
    local_a8 = local_e8;
    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v14, &local_a8, 0,   &v19);
    if ((~(uint8_t)*(uint32_u *)local_ec & (as_f32((uint32_t)v19) > 40.0f)) != 0) {
        return 0;
    }
    if (v2 || v1->f0x30_8 != 2) {
        v3 = 0;
        v20 = 0;
    } else {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        sub_144fe3470(&local_b8, v1, 1);
        v21 = local_b8;
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v20 = 1.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    }
    if (*(uint8_t *)local_ec != 0) {
        return (v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x7c4_32 != 0);
    }
    if ((uint8_t)v3 != 0) {
        v24 = 15.0f;
    } else {
        v24 = 25.0f;
    }
    if (v24 > f32_min_x86(v7, as_f32((uint32_t)v19))) {
        v25 = (uint8_t)v3 ^ 1;
        if ((v20 | v25) != 0) {
            return 0;
        }
        v3 = (v3 & 0xffffffffffffff00) | v25;
    }
    if ((v4->f0x10_8 & 0x7f) != 0) {
        return 0;
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v4->f0x7c4_32 != 0);
}

int32_t sub_141a7f680(struct class_1466a8e70 *a1)
{
    struct s_141a7f680_32 *v1;
    uint128_t v2, v3, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22;
    float v4, v10, v18, v21;
    struct s_141a7f680_33 *v5;
    uint32_t v6;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141a7f680_32 *)sub_140177fa0(a1->f0x1f0_32);
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    if ((a1->f0x90f_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) < 3 || a1->f0x907_8 != 0 || a1->f0x906_8 != 0) {
        return 0;
    }
    sub_144fe3470(local_a8, v1, 1);
    v2 = *(uint128_t *)local_a8;
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (1.0f > v4) {
        return 0;
    }
    v5 = (struct s_141a7f680_33 *)a1->f0x10_64;
    if ((~v5->f0xa4_32 & 0x7ffe) != 0) {
        v6 = v5->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v6, v6 >> 16) != 0) {
            return 0;
        }
    }
    if ((uint8_t)(v5->f0xfa_8 - 9) < 3) {
        return 0;
    }
    VCALL(v5, 138)(v5, &local_58, 0);
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_68);
    v7 = v_fsub32x4(local_68, local_58);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = f32_max_x86(f32_sqrt(v4) * 0.75f, 10.0f);
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > v10 * v10), 1)) {
        return 0;
    }
    sub_141a7d130(local_a8, v1);
    VCALL(v5, 142)(v5, &local_78, 0);
    v11 = *(uint64_u *)local_a8;
    v12 = local_78;
    v13 = v_fmul32x4(v_shuffle64x2(v12, v12, 0, 0), v_shuffle64x2(v11, v11, 0, 0));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > -0.5f) {
        return 0;
    }
    VCALL(v5, 143)(v5, &local_88, 0);
    v14 = local_88;
    v15 = (uint64_t)v7;
    v16 = v_shuffle64x2(v15, v15, 0, 0);
    v17 = v_fmul32x4(v_shuffle64x2(v14, v14, 0, 0), v16);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    if (f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 5.0f) {
        return 0;
    }
    v19 = *(uint64_u *)local_a8;
    v20 = v_fmul32x4(v_shuffle64x2(v19, v19, 0, 0), v16);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    if (!(f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21) > 5.0f)) {
        v22 = v_shuffle64x2(v7, v7, 1, 2);
        return (uint32_t)!(f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)) > 3.0f);
    }
    return 0;
}

void sub_141a7f8d0(struct class_1466a8e70 *a1, struct s_14581c260_1 *a2)
{
    uint64_t v1;
    void *v2, *v8;
    uint128_t v3, v4, v5, v11, v12;
    float v6, v9, v13, v14;
    int8_t v7, v10;
    uint8_t local_f8[32];
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 112);
        local_98 = *(uint128_t *)v2;
        sub_144dc3790(&local_98, &local_c8);
        local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v3 = v_fsub32x4(local_c8, local_78);
        v4 = v_fmul32x4(v3, v3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32(rsqrtss((uint32_t)v5));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(v5, as_u32(f32_fma(f32_fma(-0.5f, v6 * v6 * as_f32((uint32_t)v5), 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32))) > 150.0f)) {
            v7 = a1->f0x910_8;
            if (__builtin_expect(!!(v7 <= 4 && ((uint32_t)25 >> ((uint32_t)v7 & 0x1f)) & 1), 1)) {
                return;
            }
            if (*(uint32_u *)&g_14abbef40 - a1->f0x8d0_32 <= 500) {
                if (v7 != 2) {
                    if (v7 != 1) {
                        return;
                    }
                    a1->f0x910_8 = 2;
                    sub_14581c260(a1, a2); return;
                }
                if ((a1->f0x844_8 & 4) == 0) {
                    a1->f0x910_8 = 4;
                    return;
                }
                v8 = ((char *)((void *)a1)) + 2088;
                local_c8 = 0;
                local_cc = 0;
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                if ((uint8_t)sub_1405ea970(((struct s_1403fb050_0 *)(v8)), &local_d0, &local_cc, &local_c8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40)) == 0) {
                    return;
                }
                sub_140c47c80(((struct s_1403fb050_0 *)(v8)));
                v9 = as_f32(local_cc);
                v10 = 4;
                if (!(1000.0f > v9)) {
                    v9 = 3.4028235e38f;
                } else {
                    local_b8 = *(uint128_t *)v2;
                    sub_144dc3790(&local_b8, &local_88);
                    v11 = v_fsub32x4(local_c8, local_88);
                    v12 = v_fmul32x4(v11, v11);
                    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                    v14 = as_f32(rsqrtss(as_u32(v13)));
                    if (!(10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)))) || local_d0 != 1) {
                        v9 = 3.4028235e38f;
                    } else {
                        v10 = 3;
                    }
                }
                a1->f0x8e0_f32 = v9;
                a1->f0x910_8 = v10;
                return;
            }
        }
    }
    a1->f0x8e0_32 = 0x7f7fffff;
    a1->f0x910_8 = 4;
    return;
}

void sub_141a7fb80(struct class_1466a8e70 *a1, struct s_141a7fb80_1 *a2, uint64_t a3)
{
    struct s_141a7fb80_32 *v1;
    uint16_t v2, v93, v96;
    uint128_t v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v31, v34, v46,
        v47, v48, v51, v53, v55, v57, v58, v59, v60, v61, v62, v63, v70, v71, v73, v80, v81, v82, v83,
        v84, v85, v87, v88, v94, v95;
    uint8_t v6, v29, v41, v42, v50, v52, v86, v89;
    float v7, v8, v24, v25, v26, v27, v28, v35, v36, v49, v64, v66, v68, v72, v75, v91, v92;
    void *v21, *v22, *v38, *v40, *v65;
    uint64_t v30, v43, v56, v79;
    int32_t v32, v90;
    bool v33, v37, v76, v77, v78;
    struct s_141a7fb80_33 *v39;
    uint32_t v44, v45, v54, v67, v69, v74;
    uint64_t local_1b8;
    uint32_t local_1ac;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[48];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_f8;

    if (__builtin_expect(!!((uint8_t)sub_1450c9840(a2) != 0), 0)) {
        return;
    }
    v1 = (struct s_141a7fb80_32 *)sub_140177fa0(a1->f0x1f0_32);
    v2 = a1->f0x90e_16;
    local_1b8 = a3;
    if ((v2 & 0x402) == 2) {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 2128);
    } else {
        sub_144fe3470(&local_168, ((struct s_1400016d0_33 *)(v1)), 1);
        v3 = local_168;
    }
    v4 = v_fmul32x4(v3, v3);
    v5 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v6 = v1->f0x30_8;
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = *(uint128_t *)&v1->f0x50_32;
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v5);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14);
    v21 = ((char *)((void *)v1)) + 112;
    local_128 = *(uint128_t *)v21;
    sub_144dc3790(&local_128, &local_168);
    v22 = ((char *)((void *)a2)) + 112;
    local_138 = *(uint128_t *)v22;
    sub_144dc3790(&local_138, local_198);
    v23 = v_fsub32x4(*(uint128_t *)local_198, local_168);
    v24 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    v25 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3));
    v26 = f32_fma(v24, v25, as_f32((uint32_t)v15) * as_f32((uint32_t)v20));
    v27 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    v28 = a1->f0x1d4_f32;
    v29 = (uint8_t)(v_fcmp_olt32x4(insert128(v15, as_u32(v26), 0, 32), 0) & v_fcmp_olt32x4(insert128(v23, as_u32(f32_fma(v27, v24, as_f32((uint32_t)v23) * as_f32((uint32_t)v20))), 0, 32), 0)) & (0.0f > f32_fma(v27, v25, as_f32((uint32_t)v23) * as_f32((uint32_t)v15)));
    v30 = sub_141a805d0(a1);
    local_f8 = local_168;
    ((uint64_t (*)(FD_ANYARGS))sub_141a7d9c0)(a1, a2, &local_f8,   &v31);
    if ((uint8_t)v30 != 0) {
        if (__builtin_expect(!!(40.0f > as_f32((uint32_t)v31)), 0)) {
            v32 = a1->f0x8cc_32;
            if (__builtin_expect(!!(v32 >= 4), 1)) {
                v33 = (a1->f0x90e_16 >> 10) & 1;
                if ((!v33 & v29) != 0) goto L_b71;
                if (!v33 || v29 != 1) {
                    v34 = (uint128_t)as_u32(v28);
                    goto L_b6;
                }
                return;
            }
            if (v32 > 2) {
                v34 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9) + 10.0f, 26.0f)), 0, 32);
            } else {
                v34 = insert128(v9, as_u32(f32_max_x86(as_f32((uint32_t)v9) + 5.0f, 23.0f)), 0, 32);
            }
            if (!(v28 > as_f32((uint32_t)v34))) {
                v34 = (uint128_t)as_u32(v28);
                goto L_b6;
            }
            *(uint16_u *)local_1b8 = 15;
            goto L_b6;
        }
    }
    if (v29 == 0) {
        v34 = (uint128_t)as_u32(v28);
    L_b6:
        *(uint64_u *)&local_198[16] = 0x8000000080000000;
        *(uint64_u *)&local_198[24] = 0x8000000080000000;
        v35 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
        v36 = f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35);
        v37 = !(v36 > 4.0f);
        if (__builtin_expect(!!(!v37 && a1->f0x90d_8 != 0 && as_f32((uint32_t)v34) > 12.0f), 1)) {
            *(uint16_u *)local_1b8 = 3;
            v34 = 0x41400000;
        }
        v38 = (void *)sub_140649910(a2->f0x9c_32);
        if (__builtin_expect(!!(v38 != NULL), 0)) {
            v39 = (struct s_141a7fb80_33 *)sub_14187f9a0(v38, a2);
            if ((a1->f0xd0_32 & 0x1f80000) != 0x80000) {
                v40 = ((char *)((void *)a1)) + 208;
                v41 = 0;
                v42 = 0;
                goto L_b18;
            }
            if (v39 != NULL) {
                v43 = v39->f0x164_16;
                v40 = ((char *)((void *)a1)) + 208;
                goto L_b16;
            }
            v40 = ((char *)((void *)a1)) + 208;
        } else {
            if ((a1->f0xd0_32 & 0x1f80000) != 0x80000) {
                v40 = ((char *)((void *)a1)) + 208;
                v41 = 0;
                v42 = 0;
                goto L_b18;
            }
            v40 = ((char *)((void *)a1)) + 208;
        }
        sub_144fe3300(a2, &local_19c, &local_1a0);
        *(uint128_t *)&local_198[32] = v9;
        *(float_u *)&local_1a8[4] = v36;
        *(uint32_u *)local_1a8 = 0x3f800000;
        local_1ac = 0x3f800000;
        if (v6 != 2) {
            v44 = 0x3f800000;
            v45 = 0x3f800000;
            v46 = 0x3f800000;
        } else {
            sub_144fe3300(((struct s_1400016d0_33 *)(v1)), local_1a8, &local_1ac);
            VCALL(v1, 142)(v1, local_198, 0);
            VCALL(a2, 142)(a2, &local_108, 0);
            v47 = v_fmul32x4((uint128_t)local_108, (uint128_t)*(uint64_u *)local_198);
            v46 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            if ((uint8_t)sub_144fe3840(((struct s_1400016d0_33 *)(v1)), 0) != 0) {
                v46 = v46 ^ *(uint128_u *)&local_198[16];
            }
            v44 = *(uint32_u *)local_1a8;
            v45 = local_1ac;
        }
        local_148 = *(uint128_t *)v22;
        sub_144dc3790(&local_148, local_198);
        local_158 = *(uint128_t *)v21;
        sub_144dc3790(&local_158, &local_118);
        v48 = v_fsub32x4(*(uint128_t *)local_198, local_118);
        v49 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3));
        v43 = sub_141a808a0(v46, f32_fma(v49, v1->f0x54_f32, as_f32((uint32_t)v48) * v1->f0x50_f32), f32_fma(v49, v1->f0x44_f32, as_f32((uint32_t)v48) * v1->f0x40_f32), local_1a0, local_19c, v45, v44);
        v36 = *(float_u *)&local_1a8[4];
        v9 = *(uint128_t *)&local_198[32];
    L_b16:
        v50 = 0.0f > v26;
        v41 = ((uint16_t)v43 == 0) & v50;
        if ((((uint16_t)v43 != 2) | v50) == 0) {
            v31 = v31 ^ *(uint128_u *)&local_198[16];
            v42 = 1;
        } else {
            v42 = 0;
        }
    L_b18:
        v51 = insert128(v31, as_u32(as_f32((uint32_t)v31) - a1->f0x8d8_f32), 0, 32);
        v52 = a2->f0xfa_8;
        if ((a1->f0x90e_16 >> 10) & 1) {
            v53 = v51;
        } else {
            v53 = v31;
        }
        v54 = a1->f0xd0_32 & 0x1fc0000;
        if (v52 >= 7) {
            v53 = v51;
        }
        if (v54 != 0x100000) {
            v53 = v51;
        }
        v55 = v_select32x4(insert128(0x40800000, (uint32_t)-(int32_t)(4.0f < v36), 0, 32), v31, v53);
        ((void (*)(FD_ANYARGS))sub_144fe3470)(local_198, a2, 1,   &v56);
        if (v41 != 0) {
            v57 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v59 = rsqrtps(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
            v60 = v_fmul32x4(v15, v_fmuladd32x4(v_fneg32x4(v59), v23, u128(0x8000000080000000, 0x8000000080000000)));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) > 0.9063f) {
                v61 = v_fmul32x4(v23, v59);
                v62 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)local_198, 4, 1, 2, 3);
                v63 = v_fmuladd32x4(v61, v_shuffle32x4(v3, (uint128_t)*(uint32_u *)&local_198[4], 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 6, 7), v_shuffle32x4(v62, v62, 1, 0, 6, 7)));
                v64 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                if (v64 > 0.0f) {
                    v65 = (void *)local_1b8;
                    v66 = as_f32((uint32_t)v55) * 0.37037036f / v64 + -0.11111111f;
                    v67 = ~insert128(v55, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66) * 35.0f), 0, 32);
                    if (!(as_f32((uint32_t)v34) > as_f32(v67))) goto L_b39;
                    *(uint16_u *)v65 = 10;
                    v34 = v67;
                    goto L_b39;
                }
            }
            v68 = as_f32((uint32_t)v55) + as_f32((uint32_t)v9);
            v65 = (void *)local_1b8;
            v69 = ~insert128(v55, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32) & insert128(0x43800000, as_u32(f32_min_x86(256.0f, v68)), 0, 32);
            if (as_f32((uint32_t)v34) > as_f32(v69)) {
                *(uint16_u *)v65 = 11;
                v34 = v69;
            }
        } else if (v42 != 0) {
            if ((a1->f0x90f_8 & 4) == 0) {
                v70 = 0x40000000;
            } else {
                v70 = 0;
            }
            v71 = v55 ^ *(uint128_u *)&local_198[16];
            v65 = (void *)local_1b8;
            v72 = f32_fma(-as_f32((uint32_t)v9), 2.5f, f32_max_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v55))) * -0.4f;
            v73 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 < as_f32((uint32_t)v70)), 0, 32), v70, insert128(0x43800000, as_u32(f32_min_x86(256.0f, v72)), 0, 32));
            if (as_f32((uint32_t)v34) > as_f32((uint32_t)v73)) {
                *(uint16_u *)v65 = 9;
                v34 = v73;
            }
        } else if (!(as_f32((uint32_t)v55) > 0.0f)) {
            if (((uint8_t)(v_fcmp_olt32x4(0x3f800000, v31) & v_fcmp_ole32x4(v34, 0x41400000)) & 1) != 0) {
                v74 = as_u32(f32_min_x86(as_f32((uint32_t)v9), 12.0f));
            } else {
                v75 = as_f32((uint32_t)v55) + as_f32((uint32_t)v9);
                v74 = ~insert128(v55, (uint32_t)-(int32_t)(v75 < 0.0f), 0, 32) & insert128(0x43800000, as_u32(f32_min_x86(256.0f, v75)), 0, 32);
            }
            v65 = (void *)local_1b8;
            if (as_f32((uint32_t)v34) > as_f32(v74)) {
                *(uint16_u *)v65 = 12;
                v34 = v74;
            }
        } else {
            v76 = 8.0f > as_f32((uint32_t)v55);
            v77 = 16.0f > as_f32((uint32_t)v31);
            v78 = 3.0f > as_f32((uint32_t)v9);
            v79 = (v56 & 0xffffffffffffff00) | (uint8_t)v78;
            if (v6 == 2 && !v78) {
                v79 = sub_144fe3840(((struct s_1400016d0_33 *)(v1)), 0);
            }
            v80 = *(uint128_t *)local_198;
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v84 = rsqrtps(v83);
            v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
            v86 = (30.0f > as_f32((uint32_t)v55)) & v37 & (uint8_t)(v_fcmp_olt32x4(insert128(v9, as_u32(as_f32((uint32_t)v9) + 12.0f), 0, 32), v85) | v_fcmp_olt32x4(v9, insert128(v85, as_u32(f32_min_x86(as_f32((uint32_t)v85) + -2.0f, 20.0f)), 0, 32)));
            if ((*(uint32_u *)v40 & 0x1fc0000) == 0x100000) {
                if ((uint8_t)sub_141a80fa0(a1) != 0) {
                    v87 = 0;
                } else {
                    v87 = v9;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, v87, 1.0f, 0.0f,   &v88);
                if (!(as_f32((uint32_t)v88) > as_f32((uint32_t)v31))) goto L_b32;
                v89 = (uint8_t)sub_141a80f70(a1);
            } else {
                v89 = (v77 & v76 & v37 & (uint8_t)v79) | v86;
            }
            if (v89 != 0) {
                v90 = a1->f0x8cc_32;
                v65 = (void *)local_1b8;
                if (v86 != 0) {
                    v91 = 3.0f;
                } else {
                    v91 = 0.0f;
                }
                if (v90 >= 5) {
                    v91 = 0.0f;
                }
                v92 = as_f32((uint32_t)v55) - v91;
                v93 = 7;
                if (__builtin_expect(!!(!(0.0f > v92)), 1)) {
                    ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, v9, v92, 1.0f, 0,   &v94);
                    goto L_b36;
                }
                v95 = 0;
                *(uint16_u *)v65 = v93;
                v34 = insert128(v95, as_u32(f32_min_x86(as_f32((uint32_t)v95), 256.0f)), 0, 32);
                goto L_b39;
            }
        L_b32:
            v65 = (void *)local_1b8;
            if (v36 > 4.0f) {
                v34 = insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), 256.0f)), 0, 32);
                goto L_b39;
            }
            if (a1->f0x907_8 != 0) {
                v34 = insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), 256.0f)), 0, 32);
                goto L_b39;
            }
            if (a1->f0x906_8 != 0) {
                v34 = insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), 256.0f)), 0, 32);
                goto L_b39;
            }
            v94 = insert128(v55, as_u32(as_f32((uint32_t)v55) + as_f32((uint32_t)v9)), 0, 32);
            v93 = 8;
        L_b36:
            if (!(as_f32((uint32_t)v34) > as_f32((uint32_t)v94))) {
                v34 = insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), 256.0f)), 0, 32);
            } else {
                *(uint16_u *)v65 = v93;
                v34 = insert128(v94, as_u32(f32_min_x86(as_f32((uint32_t)v94), 256.0f)), 0, 32);
            }
        }
    L_b39:
        if ((uint8_t)sub_141a806b0(a1) == 0 || !(as_f32((uint32_t)v34) > 20.0f)) {
            return;
        }
        *(uint16_u *)v65 = 14;
        return;
    }
L_b71:
    v96 = a1->f0x8fc_16;
    if ((uint8_t)sub_141a806b0(a1) == 0 || ((uint32_t)v96 & 3) == 0) {
        return;
    }
    *(uint16_u *)local_1b8 = 14;
    return;
}

int8_t sub_141a805d0(struct class_1466a8e70 *a1)
{
    struct s_141a805d0_32 *v1;
    uint8_t v2, v7, v8, v10;
    struct s_141a805d0_34 *v3;
    struct s_141a805d0_35 *v4, *v6;
    bool v5;
    uint64_t v9;

    v1 = (struct s_141a805d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfa_8;
    if (v2 <= 8 && ((uint32_t)388 >> ((uint32_t)v2 & 0x1f)) & 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1451bb770(*(uint32_u *)(v1->f0x20_64 + 92)) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_141a805d0_34 *)sub_140177fa0(a1->f0x1f0_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141a805d0_35 *)sub_14198efc0(a1->f0x1f0_32);
    v5 = v4 == NULL;
    if (v5) {
        v6 = v4;
        v7 = 0;
    } else {
        if (v4->f0xfa_8 == 8) {
            return 1;
        }
        v6 = (struct s_141a805d0_35 *)sub_1451bb770(*(uint32_u *)(v4->f0x20_64 + 92));
        v7 = (uint8_t)(uint64_t)v6;
    }
    v8 = 1;
    if (v7 != 0 || v3->f0x30_8 == 3) {
        return v8;
    }
    if ((a1->f0x90f_8 & 4) != 0) {
        v9 = sub_1451bb750(v1->f0x9c_32);
        if (v5 || (uint8_t)v9 == 0) {
            return 0;
        }
        v10 = v4->f0xfa_8;
        return (v10 == 2) | ((uint8_t)(v10 - 7) < 2);
    }
    return 0;
}

int32_t sub_141a806b0(struct class_1466a8e70 *a1)
{
    struct s_141a806b0_32 *v1;
    struct s_142e302d0_0 *v2;
    uint128_t v3, v4, v5;
    float v6;
    void *v7;
    struct s_141a806b0_33 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x90f_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_141a806b0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141880290(v1, a1->f0x8cc_32) != 0 || v1 == NULL) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) < 3) {
        return 0;
    }
    if ((uint8_t)sub_144dd09f0(v1->f0x9c_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141880310(v1) != 0), 0)) {
        return 1;
    }
    v2 = (struct s_142e302d0_0 *)sub_14198efc0(a1->f0x1f0_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_141a80810(a1) != 0) {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v3 = v_fsub32x4(local_48, local_58);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)sub_142e302d0(v2)) * 1.5f;
            if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    v7 = (void *)sub_140649910(v1->f0x9c_32);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (struct s_141a806b0_33 *)sub_14187f9a0(v7, v1);
        if (v8 != NULL) {
            if ((uint8_t)sub_14163c290(v8->f0x6c_32) != 0) {
                return 1;
            }
            return (uint32_t)v8->f0xdb_8;
        }
    }
    return 0;
}

int8_t sub_141a80810(struct class_1466a8e70 *a1)
{
    uint8_t v1;

    if ((a1->f0x90f_8 & 4) != 0) {
        v1 = 0;
    } else {
        v1 = 1;
        if (a1->f0x90b_8 == 0 && a1->f0x90c_8 == 0) {
            return sub_141a80850(((struct s_141a80850_0 *)(sub_14198efc0(a1->f0x1f0_32))));
        }
    }
    return v1;
}

int8_t sub_141a80850(struct s_141a80850_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1401781c0(*(uint32_u *)(a1->f0x20_64 + 1036));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v1 = 1;
        } else {
            v3 = a1->f0xfa_8;
            v1 = (v3 == 1) | ((uint8_t)(((v2 & 0xffffffffffffff00) | v3) - 5) < 2);
        }
    }
    return v1;
}

int32_t sub_141a808a0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t rax;
    float v1, v2, v3, v4, v5, v6;

    v1 = as_f32(a7);
    v2 = as_f32(a5);
    v3 = as_f32(a6);
    if (!(0.0f > a1) || !(0.0f > a2)) {
        v4 = v3 + a4;
        if (__builtin_expect(!!(!(v4 + -1.0f > a2) || !(a2 > -1.0f - v4)), 1)) {
            if (__builtin_expect(!!(!(a2 > v3)), 1)) {
                rax = (rax & 0xffffffffffff0000) | 6;
                return rax;
            }
            if (0.7071f > f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1)) {
                rax = (rax & 0xffffffffffff0000) | 1;
                return rax;
            }
            rax = (uint32_t)(a1 > 0.0f) << 1;
            return rax;
        }
        v5 = v2 + v1;
        v6 = f32_max_x86(as_f32(as_u32(a3) ^ 0x80000000), a3);
        if (__builtin_expect(!!(v5 + v5 > v6 && a1 > 0.5f), 0)) {
            rax = (rax & 0xffffffffffff0000) | 5;
            if (v6 > v5 + -1.0f) {
                return rax;
            }
        }
        if (a2 > v3) {
            if (0.7071f > f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1)) {
                rax = (rax & 0xffffffffffff0000) | 1;
            } else {
                rax = (uint32_t)(a1 > 0.0f) << 1;
            }
        } else {
            rax = (rax & 0xffffffffffff0000) | 6;
        }
    } else {
        rax = (rax & 0xffffffffffff0000) | 8;
    }
    return rax;
}

struct class_1466bf8f0 *class_1466bf8f0::ctor(struct s_140fdecc0_1 *a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466bf8f0_vtbl *)((void *)&g_1466bf8f0));
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 592)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1280) = 0;
    this->f0x510_16 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 1298) = 0;
    this->f0x522_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1324) = 0;
    this->f0x53a_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x1ffff00000000;
    this->f0x5a0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    this->f0x5a4_64 = 0xbf8000000001ffff;
    this->f0x5ac_8 = 1;
    this->f0x5b0_64 = 0xbf8000000001ffff;
    this->f0x5b8_8 = 1;
    this->f0x5bc_64 = 0xbf8000000001ffff;
    this->f0x5c4_8 = 1;
    this->f0x5c8_64 = 0xbf8000000001ffff;
    this->f0x5d0_8 = 1;
    this->f0x5d4_32 = 0x1ffff;
    this->f0x5d8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1500) = 0x41f00000428c0000;
    *(uint64_u *)(((char *)((void *)this)) + 1508) = 0x3f0000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 1516) = 0x13883f400000;
    *(uint64_u *)(((char *)((void *)this)) + 1524) = 1000;
    this->f0x5fc_32 = a4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1df;
    if (__builtin_expect(!!(*(int8_t *)&g_14a95504b > -1), 0)) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 0x80000000);
    }
    if (*(int8_t *)&g_14a9550cb >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 0x80000000);
    }
    return this;
}

int32_t sub_141a80ae0(struct class_1466a8e70 *a1)
{
    struct s_141a80ae0_32 *v1;
    struct s_141a7d130_1 *v2;
    uint32_t v3, v5, v25, v26, v27, v35;
    bool v4, v14;
    uint128_t v6, v7, v8, v9, v10, v17, v18, v19, v20, v21, v22, v28, v29, v30, v31, v32, v34, v36, v37,
        v38;
    float v11, v12, v15, v16, v23, v24, v33;
    uint8_t v13;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[72];

    if (__builtin_expect(!!(((uint32_t)a1->f0x8fc_16 & 0x1004) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141a80f70(a1) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_141a80ae0_32 *)a1->f0x10_64;
    v2 = (struct s_141a7d130_1 *)sub_140177fa0(a1->f0x1f0_32);
    VCALL(v1, 138)(v1, &local_148, 0);
    local_128 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_128, &local_138);
    if ((int32_t)a1->f0x638_32 < 1) {
        return 0;
    }
    v3 = a1->f0xd0_32 & 0x1fc0000;
    v4 = v3 == 0xc0000;
    if (!v4) {
        if ((int32_t)sub_141a7e3e0(v1) > 0) {
            return 0;
        }
    }
    v5 = a1->f0x634_32;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v5 == 29 ? 0 : v5 + 1) << 5) + 624);
    v7 = v_fsub32x4(v6, local_148);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32)));
    if (v12 > 13.0f) {
        return 0;
    }
    v13 = ((int32_t)a1->f0x268_32 > 6) | ((int32_t)a1->f0x260_32 < 1);
    if ((uint8_t)sub_14581a1d0(v2, v1, ((struct s_141a81160_2 *)(((char *)((void *)a1)) + 592)), &local_14c, ((uint64_t)(&local_150))) != 0) {
        v14 = (v4 | v13) != 0;
        if (v14) {
            v15 = 10.0f;
        } else {
            v15 = 4.5f;
        }
        if (as_f32(local_14c) > v15) {
            return 0;
        }
        if (v14) {
            v16 = 10.0f;
        } else {
            v16 = 5.0f;
        }
        if (as_f32(local_150) > v16) {
            return 0;
        }
    }
    sub_141a7d130(&local_108, v2);
    VCALL(v1, 142)(v1, &local_118, 0);
    sub_144fe3470(local_f8, v1, 1);
    v17 = local_108;
    v18 = local_118;
    v19 = v_fmul32x4(v18, v17);
    if (-0.2588f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
        return 0;
    }
    v20 = v_fmul32x4(v_fsub32x4(local_138, local_148), v17);
    if (-0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
        return 0;
    }
    if (!v4) {
        v21 = *(uint128_t *)local_f8;
        v22 = v_fmul32x4(v21, v21);
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        v24 = as_f32(rsqrtss(as_u32(v23)));
        if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * v23, 0.5f), v24, v24) * v23)) > 15.0f && (int32_t)a1->f0x638_32 > 3), 0)) {
            v25 = a1->f0x634_32;
            v26 = ((uint64_t)((int64_t)(int32_t)(v25 + 2) * -2004318071) >> 32) + v25 + 2;
            v27 = ((int32_t)v26 >> 4) + (v26 >> 31);
            v28 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)(v25 + (uint64_t)((v27 << 1) - (v27 << 5)) + 2) << 5)), v6);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v32) * as_f32((uint32_t)v32) * as_f32((uint32_t)v31), -0.5f, 0.5f), as_f32((uint32_t)v32), as_f32((uint32_t)v32)) * as_f32((uint32_t)v31)), 0, 32))) > 1.0f) {
                if (v13 != 0) {
                    v33 = 0.7071f;
                } else {
                    v33 = 0.866f;
                }
                v34 = v_fmul32x4(v18, v_fmul32x4(v32, v28));
                if (v33 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
        }
    }
    v35 = *(uint32_u *)&g_14abbef40;
    if ((int32_t)a1->f0x264_32 > 0) {
        a1->f0x8b0_32 = v35;
        if (!v4 && v12 > 1.0f) {
            v36 = v_shuffle32x4(v7, v7, 0, 1, -1, 4);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            sub_1403781b0(((struct s_1403781b0_0 *)(local_f8)));
            *(uint128_t *)local_f8 = local_148;
            *(uint128_t *)&local_f8[16] = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), v36);
            *(float_u *)&local_f8[32] = v12;
            *(uint32_u *)&local_f8[68] = 0x40400000;
            *(uint32_u *)&local_f8[36] = 1;
            *(uint8_t *)&local_f8[44] = 0;
            if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_f8))) != 0) {
                return 0;
            }
        }
    } else if (v3 != 0xc0000 || v35 - a1->f0x8b0_32 > 1500) {
        return 0;
    }
    return 1;
}

int32_t sub_141a80f70(struct class_1466a8e70 *a1)
{
    uint64_t v1;

    v1 = sub_141a806b0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_141a80fa0(a1);
}

int32_t sub_141a80fa0(struct class_1466a8e70 *a1)
{
    uint64_t rsi;
    uint64_t v1, v8;
    uint32_t v2;
    struct s_141a80fa0_32 *v3;
    struct s_141a80fa0_33 *v4;
    struct s_141a80fa0_34 *v5;
    uint8_t v6, v7;
    float v9, v11;
    uint128_t v10, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((a1->f0x90f_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141880290(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x8cc_32) != 0) {
        return 0;
    }
    v1 = sub_141a80810(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_141880200(a1) != 0) {
        return v2;
    }
    v3 = (struct s_141a80fa0_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141a80fa0_33 *)sub_140649910(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((a1->f0x90f_8 & 4) != 0) {
        v5 = (struct s_141a80fa0_34 *)sub_14187f9a0(v4, v3);
        v6 = a1->f0x8fc_16;
        if ((v6 & 1) != 0) {
            if (v5 == NULL) goto L_b7;
            v7 = !(10.0f > v5->f0x84_f32);
        } else {
            v7 = 0;
        }
        v8 = ((uint64_t)(sub_1404e2c40(a1->f0x1f0_32)));
        if (((v8 == 0) | v7) == 0) {
            if ((v6 & 2) != 0) {
                v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4->f0x1b4_f32 < 10.0f), u128(0x41c8000041c80000, 0x41c8000041c80000), u128(0x420c0000420c0000, 0x420c0000420c0000)));
            } else {
                v9 = 25.0f;
            }
            local_78 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v10 = v_fsub32x4(local_58, local_68);
            v11 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
            if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) > 4.0f), 0)) {
                return 0;
            }
            v12 = v_fmul32x4(v10, v10);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v9 * v9) {
                return 0;
            }
        }
    }
L_b7:
    if ((uint8_t)sub_14163c290(v4->f0x19c_32) != 0) {
        return v2;
    }
    return (rsi & 0xffffffffffffff00) | v4->f0x20b_8;
}

int8_t sub_141a81160(void *a1, int32_t a2, struct s_141a81160_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    int32_t v1, v2, v5, v6, v11, v12;
    void *v3, *v4, *v25;
    uint128_t v7, v8, v9, v10, v13, v18, v19, v20, v21, v22, v23, v24, v28, v29;
    uint32_t v14, v16, v17;
    uint64_t v15;
    float v26, v27, v30, v31;
    uint128_t local_68;

    v1 = a3->f0x3e8_32;
    if (v1 <= a2) {
        return v1 > a2;
    }
    v2 = a2 + 1;
    v3 = ((char *)((void *)a3)) + 32;
    v4 = (void *)a8;
    v5 = a3->f0x3e4_32 + v2;
    v6 = v5 / 30;
    v7 = *(uint128_t *)(((char *)((void *)a3)) + ((int64_t)((v6 << 1) - (v6 << 5) + v5) << 5) + 32);
    VCALL(a1, 138)(a1, &local_68, 0);
    v8 = v_fsub32x4(local_68, v7);
    if (__builtin_expect(!!(v2 >= (int32_t)a3->f0x3e8_32), 0)) {
        if (a2 < 1) {
            v9 = *(uint128_t *)a5;
            v10 = *(uint128_t *)a4;
            goto L_b4;
        }
        v11 = a3->f0x3e4_32 + a2;
        v12 = v11 / 30;
        v13 = v_fsub32x4(v7, *(uint128_u *)(((char *)(v3)) + ((int64_t)((v12 << 1) - (v12 << 5) + v11) << 5)));
    } else {
        v14 = a3->f0x3e4_32;
        v15 = a2 + v14;
        v16 = ((uint64_t)((int64_t)(int32_t)((uint32_t)a2 + (uint64_t)v14 + 2) * -2004318071) >> 32) + v15 + 2;
        v17 = ((int32_t)v16 >> 4) + (v16 >> 31);
        v13 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + ((int64_t)(int32_t)((v17 << 1) - (v17 << 5) + v15 + 2) << 5)), v7);
    }
    v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v13 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v13, 0, 1, -1, 5);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v9 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), v20);
    v10 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), v13);
L_b4:
    v23 = v_fmul32x4(v9, v8);
    v24 = v_fmul32x4(v10, v8);
    v25 = (void *)a7;
    v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    *(float_u *)a6 = f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26);
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    *(float_u *)v25 = f32_max_x86(as_f32(as_u32(v27) ^ 0x80000000), v27);
    v28 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    *(uint32_u *)v4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v30), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30), 0, 32);
    return v1 > a2;
}

void sub_141a813b0(struct s_141a813b0_0 *a1, uint16_t a2)
{
    if (a1->f0x160_16 != a2) {
        a1->f0x160_16 = a2;
    }
    return;
}

int32_t sub_141a813d0(struct s_144eb6c10_0 *a1, void *a2, float a3)
{
    uint32_t v1, v2;
    float v3, v8;
    uint64_t v4;
    uint128_t v5, v6, v7;
    int32_t v9;

    if ((int32_t)sub_144eb6c10(a1) < 1) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v3 = a3 * a3;
        v1 = 0xffffffff;
        for (;;) {
            v4 = sub_144eb7050(a1, v2);
            if (v4 == 0) goto continue_b4;
            v5 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v3 > v8), 0)) {
                v3 = v8;
                v1 = v2;
            }
        continue_b4:
            v9 = v2 + 1;
            if (v9 < (int32_t)sub_144eb6c10(a1)) {
                v2 = v9;
            } else {
                break;
            }
        }
    }
    return v1;
}

float sub_141a81470(uint128_t a1, uint128_t a2, struct s_141a81470_2 *a3)
{
    uint32_t v1, v10;
    uint8_t v2, v17, v18;
    void *v3, *v7, *v9, *v11, *v12;
    uint128_t v4, v6, v13, v14, v15, v21, v22, v23;
    uint64_t v5, v8;
    float v16, v19, v20;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a3->f0x2c_8;
        if (v2 == 0) {
            v1 = 0x7f7fffff;
        } else {
            v3 = *(ptr_u *)&g_14a9e88c0;
            v4 = v_shuffle32x4(0, *(uint128_u *)a3, 4, 5, 2, 7);
            v5 = (int16_t)a3->f0x26_16;
            v6 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, -1, -1), a1, 0, 1, -1, 4);
            v7 = *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16);
            v8 = 0;
            v1 = 0x7f7fffff;
            do {
                v9 = ((char *)(v7)) + ((uint64_t)(uint32_t)(v5 + v8) << 5);
                v10 = *(uint32_u *)(((char *)(v9)) + 4);
                v11 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3) + 3120);
                if (v11 == NULL) goto continue_b13;
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b13;
                v13 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)(v12)) + (uint64_t)(v10 >> 16) * 52), 4, 5, 2, 7), v4);
                local_f8 = v13;
                local_e8 = v4;
                local_108 = v6;
                v14 = sub_14516af60(&local_e8, &local_f8, &local_108);
                if ((*(uint8_t *)(((char *)(v9)) + 20) & 0x20) != 0) {
                    v15 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(((char *)(v9)) + 8)), 0, 32);
                } else {
                    v16 = *(float_u *)(((char *)(v9)) + 8);
                    v17 = *(uint8_t *)(((char *)(v9)) + 27);
                    v18 = *(uint8_t *)(((char *)(v9)) + 26);
                    if (v17 == 0) {
                        v19 = (float)(int32_t)(uint32_t)v18;
                    } else {
                        if (v18 != 0) {
                            v20 = 0.5f * *(float_u *)(((char *)(v9)) + 12);
                            v15 = insert128(__clobbered_xmm5, as_u32(f32_fma(v16, (float)(int32_t)(uint32_t)v18, v20)), 0, 32);
                            v21 = insert128(__clobbered_xmm5, as_u32(f32_fma(v16, (float)(int32_t)(uint32_t)v17, v20)), 0, 32);
                            goto L_b12;
                        }
                        v19 = (float)(int32_t)(uint32_t)v17;
                    }
                    v15 = insert128(0x3f000000, as_u32(0.5f * v19 * v16), 0, 32);
                }
                v21 = v15;
            L_b12:
                v22 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, v4), v_shuffle32x4(v13, v_shuffle32x4(v_shuffle32x4(v13, v13, 1, 1, 3, 3), v13 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), 4, 5, 2, 3)), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v1 = as_u32(f32_min_x86(as_f32((uint32_t)v14) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), v21, v15)), as_f32(v1)));
            continue_b13:
                v8 = v8 + 1;
            } while (v8 < v2);
        }
    }
    return as_f32(v1);
}

float sub_141a816c0(struct s_144eb6c10_0 *a1, int32_t a2, int32_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6, v7, v8;
    float v9, v10;

    if (a2 == -1) {
        return 3.4028235e38f;
    }
    if (a3 == -1) {
        return 3.4028235e38f;
    }
    if ((int32_t)sub_144eb6c10(a1) < 2) {
        return 3.4028235e38f;
    }
    if (__builtin_expect(!!(a3 <= a2), 0)) {
        v1 = 0;
    } else {
        if (a2 < 0) {
            return 3.4028235e38f;
        }
        if ((int32_t)sub_144eb6c10(a1) <= a3) {
            return 3.4028235e38f;
        }
        v2 = (void *)sub_144eb7050(a1, (uint32_t)a2);
        v3 = (uint32_t)-a3;
        v4 = (uint32_t)(a2 + 1);
        v1 = 0;
        for (;;) {
            v5 = (void *)sub_144eb7050(a1, (uint32_t)v4);
            if (__builtin_expect(!!(v2 != NULL && v5 != NULL), 1)) {
                v6 = v_fsub32x4(*(uint128_u *)v5, *(uint128_u *)v2);
                v7 = v_fmul32x4(v6, v6);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32(rsqrtss((uint32_t)v8));
                v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)));
                v1 = as_u32(v10 + as_f32(v1));
            }
            if ((uint32_t)(v3 + v4 + 1) != 1) {
                v4 = (uint32_t)v4 + 1;
                v2 = v5;
            } else {
                break;
            }
        }
    }
    return as_f32(v1);
}

int8_t sub_141a817f0(uint32_t a1, uint16_t a2, void *a3)
{
    struct s_141a817f0_32 *v1;
    uint8_t v2, v3;
    uint128_t v4, v5, v6;
    struct s_141a817f0_33 *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a2 >> 10) & 1), 0)) {
        v1 = (struct s_141a817f0_32 *)sub_1404e2c40(a1);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = v1->f0x30_8;
            if (v3 != 3) {
                if (v3 != 2) {
                    return 0;
                }
                v1 = (struct s_141a817f0_32 *)sub_14548bea0(v1->f0x9c_32);
                if (v1 == NULL) {
                    return 0;
                }
            }
            if ((uint32_t)sub_14054a180(v1, 1) != 0) {
                v2 = 0;
            } else {
                local_48 = *(uint128_t *)(((char *)(a3)) + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_38);
                v4 = v_fsub32x4(local_28, local_38);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 10000.0f) {
                    v2 = 0;
                } else {
                    v7 = (struct s_141a817f0_33 *)sub_144da6540(v1->f0x9c_32);
                    if (v7 != NULL) {
                        v7 = (struct s_141a817f0_33 *)v7->f0x1078_64;
                        if (v7 != NULL) {
                            v7 = (struct s_141a817f0_33 *)sub_140590f90(v7->f0x148_32);
                            if ((uint8_t)(uint64_t)v7 != 0) {
                                return 0;
                            }
                        }
                    }
                    v2 = 1;
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141a818e0(struct class_1466a8e70 *a1, struct s_141a818e0_1 *a2)
{
    struct s_141a818e0_32 *v1;
    uint32_t v2, v3, v9;
    int32_t v4;
    struct s_141a818e0_33 *v5;
    uint64_t v6, v15;
    uint8_t v7, v13;
    struct s_141a818e0_34 *v8;
    struct class_1463cd620 *v10, *v11;
    struct s_141a818e0_35 *v12;
    bool v14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x8cc_32 = (uint32_t)sub_1457d0330(a1);
    v1 = (struct s_141a818e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        a1->f0x8f8_32 = v1->f0xe88_32;
        a1->f0x8ec_32 = v1->f0xe78_32;
        v1->f0xe88_32 = 0;
        if ((uint8_t)sub_144f2a400(a2->f0x9c_32, a2->f0xe8_32) == 0) {
            v1->f0xe88_32 = 2047;
            v2 = 2047;
        } else {
            v3 = v1->f0x302c_32;
            v1->f0xe88_32 = v3;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v2 = v3;
            } else {
                v1->f0xe88_32 = 2047;
                v2 = 2047;
            }
        }
        if ((a1->f0x90f_8 & 4) != 0) {
            v1->f0xe88_32 = v2 | 0x2000;
        }
        sub_1458b3d10(((struct s_140001550_33 *)(((char *)((void *)v1)) + 304)));
        if ((uint8_t)sub_1457d02a0(a2->f0x9c_32, a2->f0xfa_8, a1->f0x8cc_32) != 0) {
            v4 = v1->f0x14_32;
            if (v4 >= 0) {
                v1->f0x14_32 = (uint32_t)v4 | 0x80000000;
                if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                    ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 63);
                }
            }
        }
    }
    v5 = (struct s_141a818e0_33 *)sub_144fe39f0(a2->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x60_32 = v5->f0x60_32 | 0x840;
        v6 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
        v5->f0x60_32 = (v5->f0x60_32 & 0xffffefff) | ((uint32_t)(uint8_t)v6 << 12);
    }
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    a1->f0x640_32 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v10 = (struct class_1463cd620 *)a1->f0x820_64;
    if (!(v10 != NULL)) {
        v11 = (struct class_1463cd620 *)sub_144f97130(688);
        if (v11 != NULL) {
            ((struct class_1463cd620 *)(v11))->ctor();
            a1->f0x820_64 = (uint64_t)v11;
            sub_14109fbd0(v11, a2);
        } else {
            a1->f0x820_64 = 0;
        }
    } else {
        sub_14109fbd0(v10, a2);
    }
    sub_1418803b0(a1, a2, 0.1f);
    if ((a1->f0x90e_8 & 0x40) == 0) {
        sub_14104b360(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 1952)), a2);
    }
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        a1->f0x8fd_8 = a1->f0x8fd_8 | 4;
    }
    v12 = (struct s_141a818e0_35 *)sub_14198efc0(a1->f0x1f0_32);
    if (v12 != NULL) {
        v13 = v12->f0xfa_8;
        v14 = (uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v13) - 5) < 2;
        a1->f0x90b_8 = (v13 == 1) | v14;
        a1->f0x90c_8 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_1401781c0)(*(uint32_u *)(v12->f0x20_64 + 1036), v14);
    }
    v15 = sub_145819ce0(a1, a2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v15);
    sub_144ecf9b0(); return;
}
