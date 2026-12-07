#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a312d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/control/control_141611690.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b770.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1457f4270.h"

int32_t class_1466c93b0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_144a316f0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
            L_b27:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a31a10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a31770(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a31c20(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a31b80(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438b8e50(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a31d30(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a320b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a31e40(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a32270(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a320f0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        goto L_b27;
    }
    return 0;
}

int32_t class_1466c93b0::vf28()
{
    uint32_t v1, v3, v4;
    struct s_144a313f0_32 *v2;
    void *v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    struct s_144a313f0_33 *v11;
    uint64_t v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0x128_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 1;
    }
    v6 = *(float_u *)&g_14a02d4c4;
    v7 = (uint128_t)as_u32(v6 * v6);
    local_78 = *(uint128_t *)(this->f0x10_64 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)(v5)) + v2->f0x8_32 * v3 + 112);
    sub_144dc3790(&local_88, &local_68);
    v8 = v_fsub32x4(local_68, local_58);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    if (sub_144e58980(*(uint32_u *)(((char *)(v5)) + v2->f0x8_32 * v3 + 156)) != 0) {
        return 1;
    }
    v11 = (struct s_144a313f0_33 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v11 != NULL) {
        if ((int32_t)(this->f0xd0_32 << 7) >= 33554432) {
            v12 = sub_144f14c70(v11->f0x14_32, 1);
            if (this->f0x138_8 != (uint8_t)v12) {
                return 1;
            }
        }
        if ((uint8_t)sub_144eea730(v11, 1, 0) == 0) {
            return 1;
        }
    }
    sub_144a315f0(this);
    return 0;
}

uint64_t class_1466c93b0::vf31()
{
    uint64_t v1, v2;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3657;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)this)) + 308, 0);
    v3 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&g_14a02d490 = 0;
    *(uint32_u *)&g_14a02d494 = v3;
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_144a315f0(struct class_1466c93b0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_145224ba0_1 *v2;
    struct s_144a315f0_32 *v3;
    uint8_t local_418[148];
    uint8_t local_290[24];
    uint8_t local_278[392];
    uint8_t local_f0[216];

    sub_1452a2590(((struct s_1452a2590_0 *)(local_418)));
    *(uint32_u *)&local_418[144] = 0xf86935cb;
    v1 = a1->f0x128_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145224ba0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_145224ba0(((struct s_1401013c0_1 *)(local_418)), v2, 0);
    sub_140908a10(((struct s_140908a10_0 *)(local_278)), 0, 121, 1000, ((uint64_t)(local_418)), 1, 1);
    sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((char *)((void *)a1)) + 308, ((struct s_1401013c0_1 *)(local_278)), 1);
    sub_1452a2430(local_f0);
    sub_1452a2430(local_290);
    return;
}

void sub_144a316f0(struct class_1466c93b0 *a1)
{
    uint64_t v1;
    struct s_144a316f0_34 *v2;
    struct s_144a316f0_35 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3657;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (struct s_144a316f0_35 *)sub_144d9f7c0(*(uint32_u *)(v2->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v2->f0x8_32 + 156));
    if (v3 != NULL) {
        a1->f0x138_8 = (uint8_t)sub_144f14c70(v3->f0x14_32, 1);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0(); return;
}

void sub_144a31770(struct class_1466c93b0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v16;
    struct s_14529f360_0 *v2;
    struct s_145224ba0_1 *v5;
    struct s_144a31770_34 *v6;
    struct class_1466e0030 *v9;
    struct s_144a31770_35 *v10;
    uint64_t v11, v12, v13, v14, v17, v22, v23;
    bool v15;
    void *v18, *v19, *v21, *v24;
    uint16_t v20;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    uint8_t local_a28[756];
    uint8_t local_6c8[144];
    uint8_t local_638[760];
    uint64_t local_288;
    uint8_t local_280[368];

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1)))))) + 256);
    v4 = a1->f0x128_32;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_145224ba0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    ((struct class_1466e0030 *)((struct class_1466e0030 *)local_638))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), v5);
    *(uint32_u *)&local_280[316] = v3;
    *(uint16_u *)&local_280[366] = 257;
    *(uint32_u *)&local_638[756] = v3;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->ctor_3();
    v9 = ((struct class_1466e0030 *)(*(ptr_u *)&local_a28[72]));
    if (v9 != NULL) {
        v9->vt->vf0(v9, 1);
        *(uint64_u *)&local_a28[72] = 0;
    }
    if (*(uint32_u *)&local_a28[752] != 11) {
        *(uint32_u *)&local_a28[752] = 11;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0xfffffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466e0030 *)((struct class_1466e0030 *)v19))->ctor_2(((struct s_140f21460_2 *)(local_638)));
            if (*(uint64_u *)&local_a28[72] != (uint64_t)v19) {
                *(ptr_u *)&local_a28[72] = v19;
                *(uint8_t *)&local_a28[80] = 0;
            }
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_6c8)), ((struct class_14641c458 *)(local_a28)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 320)), ((struct class_1461bf888 *)(local_6c8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_a28))->dtor();
            *(ptr_u *)local_638 = (void *)&g_1466e1680;
            v20 = *(uint16_u *)&local_280[18];
            if (v20 != 0) {
                v21 = *(ptr_u *)&local_280[8];
                v22 = (uint32_t)v20 << 3;
                v23 = 0;
                do {
                    v24 = ((char *)(v21)) + v23;
                    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
                    if (v25 != NULL) {
                        sub_1450cb0e0(v25, v24);
                    }
                    v23 = v23 + 8;
                    *(uint64_u *)v24 = 0;
                } while (v22 != v23);
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
            }
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
            if (v26 != NULL) {
                sub_1450cb0e0(v26, local_280);
            }
            *(uint64_u *)local_280 = 0;
            v27 = (struct s_1450cb0e0_0 *)local_288;
            if (v27 == NULL) {
                return;
            }
            sub_1450cb0e0(v27, &local_288);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_144a31a10(struct class_1466c93b0 *a1)
{
    struct s_144a31a10_32 *v1;
    uint32_t v2;
    struct s_14529f360_0 *v3;
    uint64_t v4;
    struct s_144a31a10_34 *v5;
    struct s_144a31a10_35 *v6;
    struct s_144a31a10_36 *v7;
    float v8;
    uint128_t v9, v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144a31a10_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 320))) != 0) {
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    v5 = (struct s_144a31a10_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1632))), 251);
    v6 = (struct s_144a31a10_35 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v2))));
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6->f0x100_f32;
    local_68 = *(uint128_t *)(v7->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v7->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v9 = v_fsub32x4(local_58, local_48);
    if (v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0x180000) {
        if (v5->f0xd4_f32 > 1.0f) {
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (uint128_t)as_u32(v8 * v8);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v4 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    if (a1->f0xd4_f32 > *(float_u *)&g_14a02d4b0) {
        v4 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    sub_144ecf9b0(); return;
}

void sub_144a31b80(struct class_1466c93b0 *a1)
{
    struct s_144a31b80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146519cc0 *)((struct class_146519cc0 *)v10))->ctor();
            *(uint8_t *)(((char *)(v10)) + 280) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a31c20(struct class_1466c93b0 *a1)
{
    struct s_144a31c20_32 *v1;
    struct s_144a31c20_33 *v2;
    struct s_144a31c20_34 *v3;
    float v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144a31c20_32 *)a1->f0x10_64;
    v2 = (struct s_144a31c20_33 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32))));
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2->f0x100_f32;
    local_58 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v3->f0x8_32 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = v_fsub32x4(local_48, local_38);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = (uint128_t)as_u32(v4 * v4);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a02d4b4)) {
        return;
    }
    sub_144a322b0(a1); return;
}

void sub_144a31d30(struct class_1466c93b0 *a1)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_144a31d30_34 *v3;
    bool v8;
    void *v11, *v12;
    uint128_t local_28;

    v1 = *(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156))))))) + 568);
    v2 = sub_1404a56a0(v1);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_28 = 0;
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v12))->ctor((uint32_t)v2, 128, 0, ((uint64_t)(&local_28)), 0, 0);
            ((struct class_1463fc300 *)((struct class_1463fc300 *)v12))->vf134(*(uint32_u *)&g_14a02d4b8, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v12)), 0); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144a31e40(struct class_1466c93b0 *a1)
{
    struct s_144a31e40_32 *v1;
    struct s_14529f360_0 *v2;
    uint64_t v3, v5, v9, v16;
    float v4;
    struct s_144a31e40_33 *v6;
    uint128_t v7, v8, v10, v11, v12, v13, v14, v15;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[20];
    uint8_t local_4d8[164];
    uint8_t local_428[144];
    uint8_t local_398[864];

    v1 = (struct s_144a31e40_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = *(float_u *)&g_14a02d4bc;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        a1->f0x130_f32 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (*(float_u *)&g_14a02d4c0 - v4) * 3.051851e-5f, v4);
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        local_528 = *(uint128_t *)(v6->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v6->f0x8_32 + 112);
        sub_144dc3790(&local_528, &local_508);
        local_538 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_538, &local_518);
        v7 = local_508;
        v8 = v_fsub32x4(v7, local_518);
        v9 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = v_shuffle32x4(v8, 0, 0, 1, 6, 3);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(rsqrtps(v13), v10);
        v15 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000)));
        if (((uint32_t)v9 & 0x7fff) <= 0x3ffe) {
            v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4d8)));
        *(ptr_u *)local_4f8 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_4f8[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4d8)));
        v16 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4d8[112] = 0;
        *(uint64_u *)&local_4d8[136] = v16;
        *(uint64_u *)&local_4d8[120] = 0;
        *(uint32_u *)&local_4d8[160] = 0xbf800000;
        *(uint32_u *)&local_4d8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        local_548 = v_fmuladd32x4(v15, u128(0x4040000040400000, 0x4040000040400000), v7);
        sub_14125bef0(((struct class_1466e16d8 *)(local_4f8)), &local_548);
        sub_14087ac80(((struct class_1466e16d8 *)(local_4f8)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_8(((struct s_140003340_34 *)(local_4f8)), 0xffffffff);
        sub_140f20540(v2, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 320)), ((struct class_1461bf888 *)(local_428)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    }
    return;
}

void sub_144a320b0(struct class_1466c93b0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0xd4_f32 > a1->f0x130_f32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
    }
    sub_144ecf9b0(); return;
}

void sub_144a320f0(struct class_1466c93b0 *a1)
{
    struct s_144a320f0_33 *v1;
    uint32_t v2, v5, v6, v14;
    struct s_145224ba0_1 *v3;
    struct s_144a320f0_34 *v4;
    float v7;
    struct s_144a320f0_35 *v8;
    uint64_t v9, v10, v11, v12, v15, v19;
    bool v13;
    void *v16, *v17, *v18;
    uint8_t local_68[64];

    v1 = (struct s_144a320f0_33 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156)))));
    v2 = a1->f0x128_32;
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
            v3 = (struct s_145224ba0_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0x100_f32;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), v3);
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v17))->ctor(((struct s_1401013c0_1 *)(local_68)), v7 + 5.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v17)), 11);
            v18 = ((char *)(v17)) + 1976;
            v19 = *(uint64_u *)v18;
            if (!((v19 >> 40) & 1)) {
                *(uint64_u *)v18 = v19 | 0x10000000000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_144a32270(struct class_1466c93b0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
    }
    sub_144ecf9b0(); return;
}

void sub_144a322b0(struct class_1466c93b0 *a1)
{
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), ((uint64_t)(*(uint32_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156))))))) + 568) != 0) << 1) + 1); return;
}

int8_t sub_144a322f0(struct s_144a322f0_0 *a1)
{
    uint32_t v1, v4, v7, v13;
    uint64_t v2, v8, v14;
    struct s_144a322f0_32 *v3;
    struct s_144a322f0_33 *v5;
    struct s_144a322f0_34 *v6;
    struct s_144a322f0_36 *v9;
    float v10, v11;
    struct s_144a322f0_37 *v12;
    struct s_144a322f0_38 *v15;
    uint128_t v16, v17, v18, v19, v20, v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (*(uint8_t *)&g_14a02d490 != 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a02d494;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 < *(uint32_u *)&g_14a02d4a8) {
            return 0;
        }
    }
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v3 = (struct s_144a322f0_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451d0330(v3->f0x8_64, (uint8_t)v3->f0x10_32) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_144a322f0_33 *)sub_144fab120(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_144a322f0_34 *)v5->f0x1a0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0xd34_32;
    if (v7 != 0) {
        v8 = sub_144dc06c0(v7);
        if ((uint32_t)v8 < *(uint32_u *)&g_14a02d4ac) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_144e63d10(v4) + 564) & 0x10) != 0) {
        return 0;
    }
    v9 = (struct s_144a322f0_36 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v5)));
    v10 = v9->f0xfc_f32;
    if (0.0f > v10) {
        return 0;
    }
    v11 = v9->f0x100_f32;
    if (0.0f > v11) {
        return 0;
    }
    v12 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v12 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(v12->f0x9c_32) == 0) {
        v13 = v12->f0x9c_32;
        v14 = sub_144ef6280(v13);
        if (v14 == 0 || (*(int8_t *)(v14 + 68) >= 0 && *(int8_t *)(v14 + 208) >= 0)) {
            if (sub_144e58980(v13) == 0) {
                v15 = (struct s_144a322f0_38 *)sub_144d9f7c0(v13);
                if (v15 != NULL) {
                    if (!(*(float_u *)&g_14a02d4c8 > v15->f0x1630_f32)) {
                        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_144dc3790(&local_68, &local_48);
                        local_78 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        v16 = v_fsub32x4(local_58, local_48);
                        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                        v19 = (uint128_t)as_u32(v10 * v10);
                        v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v21 = (uint128_t)as_u32(v11 * v11);
                            return (v_fcmp_uge32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

void sub_144a32500(uint32_t a1)
{
    struct s_144a32500_32 *v1;
    struct s_144a32500_33 *v2;
    uint32_t v3;

    v1 = (struct s_144a32500_32 *)sub_144fab120(a1);
    if (v1 != NULL) {
        v2 = (struct s_144a32500_33 *)v1->f0x1a0_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_14abbef40;
            *(uint8_t *)&g_14a02d490 = 1;
            v2->f0xd34_32 = v3;
        }
    }
    return;
}
