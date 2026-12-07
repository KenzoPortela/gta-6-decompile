#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140329ff0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/system/system_140783490.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/control/control_1409ee100.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/frontend/frontend_141291370.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14152d030.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832760.h"
#include "americas/src/sub_story/game/script/script_14183bcf0.h"
#include "americas/src/sub_story/game/network/network_14187e270.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0cc0.h"
#include "americas/src/sub_story/game/network/network_141fd1640.h"
#include "americas/src/sub_story/game/vfx/vfx_141fd16a0.h"
#include "americas/src/sub_story/game/peds/peds_14206a080.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_14255acf0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c76b50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432edf90.h"
#include "americas/src/sub_story/game/vfx/vfx_144341400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f56730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/system/system_1450976b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c4300.h"

int32_t class_1463425e0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141409040_1 *v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        v1 = (struct s_141409040_1 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 == 1), 0)) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_141409040(this, v1);
            }
            if (a3 == 0) {
                return sub_141409d30(this, v1);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1414094b0(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_141409830(this, v1);
            }
            if (a3 == 2) {
                sub_1408d0550(((struct class_1463ca1c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_1414094f0(this, v1);
        }
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_141409630(this, v1);
            }
            if (a3 == 2) {
                sub_1414097e0(v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141409b80(this, v1);
            return 0;
        }
        if (a2 != 3) {
            return 1;
        }
        if (__builtin_expect(!!(a3 == 1), 0)) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141409040(struct class_1463425e0 *a1, struct s_141409040_1 *a2)
{
    struct s_141409040_33 *v1;
    uint32_t v2, v7;
    struct s_141409040_34 *v3;
    int8_t v4, v6, v15, v19, v23;
    bool v5;
    struct s_142b4c7b0_0 *v8;
    struct s_141409040_36 *v9;
    uint64_t v10, v11, v12, v13, v14, v17, v18, v24, v25, v26, v27;
    void *v16;
    struct s_141409040_40 *v20;
    struct s_141409040_41 *v21, *v22;
    uint8_t local_4c[4];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141409040_33 *)sub_1451cada0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v1->f0x18a4_32 = (uint32_t)sub_144fd53c0();
    if (a1->f0x68_32 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141409040_34 *)a1->f0x20_64;
    }
    v4 = a1->f0xca_16;
    v5 = v3 == NULL;
    if (__builtin_expect(!!(v5), 1)) {
        v6 = 0;
    } else {
        v7 = (int32_t)(v3->f0xd0_32 << 21) >> 21;
        if (v7 - 334 > 3) {
            if (v7 == 338) {
                if ((v4 & 1) == 0) {
                    if ((uint8_t)sub_1409ee100(v3) == 0) {
                        v6 = 0;
                        goto L_b21;
                    }
                    if ((uint8_t)sub_141fd0cc0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                        v6 = 0;
                        goto L_b21;
                    }
                    if (a1->f0x150_8 == 0) {
                        a1->f0x150_8 = 1;
                    }
                    sub_1457c4300(((struct class_1463ca1c0 *)(a1)), 35);
                    v8 = (struct s_142b4c7b0_0 *)sub_140d2e5c0(a2->f0x30_8, a2->f0x9c_32);
                    if (v8 != NULL) {
                        if (__builtin_expect(!!((int32_t)sub_142b4c7b0(v8, 0) > -1), 0)) {
                            sub_1457c4300(((struct class_1463ca1c0 *)(a1)), 36);
                            v1->f0x1626_8 = v1->f0x1626_8 | 0x40;
                        }
                    }
                    v9 = ((struct s_14026c2d0_33 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a2->f0x9c_32))) + 7856)));
                    if (v9 != NULL) {
                        v9->f0xe8_32 = 0x981f195b;
                    }
                }
                if ((a1->f0x150_8 & 1) == 0) goto L_b61;
                v10 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            v6 = 0;
        } else {
            v6 = 1;
        }
    }
    if ((v4 & 1) != 0) {
        if ((v6 & (uint8_t)sub_144e238f0(a2->f0x9c_32)) != 1) goto L_b61;
        if ((uint8_t)sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 35) != 0) {
            sub_142c39af0(((struct class_1463ca1c0 *)(a1)), 35);
            sub_142c39af0(((struct class_1463ca1c0 *)(a1)), 36);
            v1->f0x1626_8 = v1->f0x1626_8 & 0xbf;
            if (a1->f0x150_8 == 0) {
                v11 = 0;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11);
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
            a1->f0x150_8 = 0;
            v12 = 0;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x773_8) == 0) goto L_b61;
        if (__builtin_expect(!!((uint8_t)sub_14255acf0() != 0), 0)) {
            if ((v3->f0xd0_32 & 0x7fe) != 336 || v3->f0x49b_8 != 1) goto L_b61;
        }
        sub_1457c4300(((struct class_1463ca1c0 *)(a1)), 32);
        v13 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
L_b21:
    v14 = sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 35);
    v15 = 1;
    if ((uint8_t)v14 == 0) {
        if ((uint8_t)sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 21) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140783490() != 0), 0)) {
                if ((uint8_t)sub_140329ff0(a2, 0) != 0) goto L_b29;
                if ((uint8_t)sub_141241b20(a2, 0) != 0) goto L_b29;
            }
            v16 = (void *)sub_141096880(((struct s_1402a1a50_0 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v16 == NULL) {
                v17 = sub_1450aa1a0(a2->f0x9c_32, 1);
                v15 = (uint8_t)v17 ^ 1;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 142))(v16)   != 0) {
                v18 = sub_1450aa1a0(a2->f0x9c_32, 1);
                v15 = (uint8_t)v18 ^ 1;
            }
        }
    }
L_b29:
    if ((uint8_t)sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 18) != 0) {
        *(uint32_u *)local_4c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_4c = 0;
        }
        v19 = (uint8_t)sub_1452d99a0(((struct s_1452d99a0_0 *)(v1)), 3, local_4c);
        if ((v15 | v19) != 0) {
            v2 = v19 ^ 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    if ((uint8_t)sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 37) != 0) {
        *(uint32_u *)local_4c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_4c = 0;
        }
        if ((uint8_t)sub_1452d99a0(((struct s_1452d99a0_0 *)(v1)), 7, local_4c) != 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        v20 = (struct s_141409040_40 *)sub_1450e1520(a2->f0x9c_32);
        if (v20 != NULL) {
            v21 = (struct s_141409040_41 *)v20->f0x88_64;
            v22 = v21 != NULL ? v21 : (struct s_141409040_41 *)&g_14abb6900;
            if (v22->f0x0_64 != 0 && v22->f0x8_64 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint8_t *)local_4c = 24;
                local_48 = 0;
                sub_1425258d0(((struct s_140407090_0 *)(((char *)((void *)v1)) + 5136)), v22, local_4c, &local_48, 1);
            }
        }
    }
    if ((v5 | v15) != 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 141))(v3)   == 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v23 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 140))(v3);
    if (v23 == 0) {
        v24 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v24);
        v2 = 0;
    } else if (a1->f0x3d0_8 != 0) {
        v25 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
        v2 = 0;
    } else {
        a1->f0x3d0_8 = v23;
        v26 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
L_b61:
    if ((uint8_t)sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 31) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v27 = 0;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v27);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_1414094b0(struct class_1463425e0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x570_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    a1->f0x570_64 = 0;
    return;
}

int32_t sub_1414094f0(struct class_1463425e0 *a1, struct s_1414094f0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6;
    struct s_1414094f0_32 *v3;
    struct s_1414094f0_34 *v5;
    uint64_t local_48;
    uint8_t local_40[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (a1->f0xd0_32 & 0x3800) != 2048;
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + (v1 << 3) + 1616))), 18) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1414094f0_32 *)sub_14166aa10(a2);
    v4 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v4) != 0) {
        v5 = (struct s_1414094f0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v4) + 1616))), 16);
        if (v5 != NULL && (v5->f0x554_8 & 8) != 0) {
            v6 = a1->f0x470_32;
            if (!((v6 >> 25) & 1)) {
                a1->f0x470_32 = v6 | 0x2000000;
            }
        }
    }
    if (a1->f0x150_8 == 1) {
        if ((uint8_t)sub_1402a1a00(((struct class_1463ca1c0 *)(a1)), 36) == 0) {
            *(ptr_u *)local_40 = &local_48;
            local_48 = (uint64_t)a2;
            *(ptr_u *)&local_40[8] = (void *)sub_142c76b50;
            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        }
    }
    if (v3 != NULL) {
        v3->f0x18a0_32 = (uint32_t)sub_144fd53c0();
    }
    sub_14187e270(a1);
    sub_1409cb2d0(a1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_141409630(struct class_1463425e0 *a1, struct s_141409630_1 *a2)
{
    uint32_t v1, v6, v11, v12;
    uint64_t v2, v5, v13;
    struct s_141409630_32 *v3;
    uint8_t v4;
    struct s_141409630_33 *v7;
    struct s_141409630_34 *v8, *v9;
    struct s_141409630_35 *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = (struct s_141409630_32 *)sub_1450e1520(v1);
    if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0) {
        v4 = 0;
    } else {
        v5 = sub_1450976b0(a2, 0, 0);
        v4 = (uint8_t)v5 ^ 1;
    }
    if (v2 == 0) {
        v6 = v1;
    } else {
        v7 = (struct s_141409630_33 *)sub_144e59150(v1);
        if (((v4 ^ 1) | (v3 == NULL)) != 0 || (v7->f0x2b_8 & 2) == 0) {
            v6 = v1;
        } else {
            v8 = (struct s_141409630_34 *)v3->f0x88_64;
            v9 = v8 != NULL ? v8 : (struct s_141409630_34 *)&g_14abb6900;
            if (v9->f0x8_64 != a1->f0x550_64 || v9->f0x0_64 != a1->f0x548_64) {
                sub_140fc8c50(((struct s_140030170_0 *)(v2 + 8144)));
            }
            *(uint128_u *)&a1->f0x548_64 = *(uint128_u *)v9;
            v6 = a2->f0x9c_32;
        }
    }
    v10 = (struct s_141409630_35 *)sub_144f3a1d0(v6);
    if (v10 != NULL) {
        if ((uint8_t)sub_140a3f370(((struct class_1463ca1c0 *)(a1)), a2) != 0 && v10->f0x771_8 == 1) {
            if ((uint8_t)sub_1450aa1a0(a2->f0x9c_32, 1) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                v11 = 0;
                sub_144ecf9b0();
                return v11;
            }
            sub_14176a4d0(a2);
        }
    }
    v12 = a2->f0x9c_32;
    v13 = sub_1451540e0(v12, 1);
    if (v3 != NULL && (uint8_t)v13 != 0 && (v3->f0x88_64 != v3->f0x90_64 || v3->f0xb0_64 != v3->f0xb8_64)) {
        if (__builtin_expect(!!(5.0f >= a1->f0xd4_f32), 0)) {
            v11 = 0;
            sub_144ecf9b0();
            return v11;
        }
    }
    if ((uint8_t)sub_14152d030(v12) == 0) {
        v11 = 0;
        sub_144ecf9b0();
        return v11;
    }
    if (a1->f0x3d0_8 != 0) {
        v11 = 1;
        sub_144ecf9b0();
        return v11;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    v11 = 0;
    sub_144ecf9b0();
    return v11;
}

void sub_1414097e0(struct s_1414097e0_0 *a1)
{
    uint8_t local_9;

    local_9 = 0;
    sub_141409b10(a1, &local_9);
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0 && local_9 == 0) {
        sub_14140a3b0(a1, 3.0f, 1); return;
    }
    return;
}

int32_t sub_141409830(struct class_1463425e0 *a1, struct s_141409830_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_141409830_32 *v2;
    struct s_144f56730_0 *v6;
    struct s_140482910_0 *v7;
    struct s_141409830_33 *v8;
    uint64_t v9, v11, v12, v18, v19, v25;
    uint8_t v10, v16;
    struct s_141409830_35 *v13;
    struct s_141409830_36 *v14;
    struct s_141409830_37 *v15;
    struct s_141409830_38 *v17;
    float v20;
    struct s_141409830_39 *v21;
    struct s_141409830_40 *v22;
    struct s_141409830_41 *v23;
    struct s_141409830_42 *v24;
    uint64_t local_78;
    uint8_t local_70[48];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0x9c_32;
    v2 = (struct s_141409830_32 *)sub_1450e1520(v1);
    local_78 = (uint64_t)a2;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v3 = a2->f0x9c_32;
        v2 = (struct s_141409830_32 *)sub_1450e1520(v3);
        if (v2 == NULL) {
            v4 = 1;
            sub_144ecf9b0();
            return v4;
        }
        v5 = v3;
        a2 = (struct s_141409830_1 *)local_78;
    } else {
        v5 = v1;
    }
    v6 = (struct s_144f56730_0 *)sub_1451cada0(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    v7 = (struct s_140482910_0 *)a1->f0x10_64;
    v8 = (struct s_141409830_33 *)sub_141291370(v7, a1->f0x340_8);
    if (v8 != NULL) {
        if (*(int8_t *)(v8->f0x10_64 + 849) <= -1 && a1->f0x358_8 == 1) {
            if ((uint8_t)sub_140482910(v7, 1) != 0) {
                v4 = 2;
                sub_144ecf9b0();
                return v4;
            }
            *(uint64_u *)local_70 = 0x300000002;
            *(uint8_t *)&local_70[12] = 0;
            *(uint32_u *)&local_70[8] = 0;
            *(uint16_u *)&local_70[13] = 257;
            *(uint32_u *)&local_70[15] = 0;
            *(uint16_u *)&local_70[19] = 0;
            *(uint128_u *)&local_70[24] = 0;
            *(uint64_u *)&local_70[40] = 0;
            sub_141463af0(((char *)((void *)v2)) + 16, 1, ((struct s_1405332f0_3 *)(local_70)));
            a2 = (struct s_141409830_1 *)local_78;
        }
    }
    v9 = sub_140a3f370(((struct class_1463ca1c0 *)(a1)), a2);
    v10 = a1->f0x150_8;
    v11 = sub_141fd1640(((struct class_1462e6510 *)(a1->f0x10_64)));
    v12 = sub_141fd16a0(a1);
    if ((uint8_t)sub_144f56730(v6) == 0) {
        if (__builtin_expect(!!((uint8_t)v11 != 0), 1)) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    } else {
        v13 = (struct s_141409830_35 *)v2->f0x90_64;
        if (v13 != NULL) {
            v14 = (struct s_141409830_36 *)v13->f0x20_64;
            if (v14 != NULL && v14->f0x28_64 != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
        v15 = (struct s_141409830_37 *)v2->f0x88_64;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = (struct s_141409830_38 *)v15->f0x20_64;
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v16 = v17->f0x28_64 != 0;
            }
        }
        if (((uint8_t)v11 | v16) != 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    if ((uint8_t)v9 != 0) {
        if ((v10 & 1) == 0) {
            v18 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
    }
    if ((uint8_t)v12 != 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if (__builtin_expect(!!(a1->f0x3d0_8 != 0), 0)) {
        v4 = 1;
        sub_144ecf9b0();
        return v4;
    }
    if (a1->f0x150_8 != 1) {
        v19 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v20 = *(float_u *)&g_149dc6230;
    if (v20 > 0.0f) {
        if (a1->f0xd4_f32 >= v20) {
            v4 = 1;
            sub_144ecf9b0();
            return v4;
        }
    }
    v21 = (struct s_141409830_39 *)local_78;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140a3f400)(v21, 1)   != 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((uint8_t)sub_1451540e0(v21->f0x9c_32, 1) != 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v22 = (struct s_141409830_40 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(((char *)((void *)v6)) + 5136)), 0);
    if (v22 == NULL) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v23 = (struct s_141409830_41 *)v22->f0x28_64;
    if (v23 == NULL) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v24 = (struct s_141409830_42 *)v23->f0x28_64;
    if (v24 == NULL || *(int8_t *)(v24->f0x10_64 + 842) > -1) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if (a1->f0xd4_f32 >= 0.1f) {
        v25 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

void sub_141409b10(struct s_141409b10_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v5;
    uint8_t v3;
    struct s_141409cb0_0 *v4;

    v1 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v1 != 0) {
        v2 = (void *)(v1 + 1914);
        v3 = *(uint8_t *)v2;
        *(uint8_t *)a2 = v3;
        v4 = (struct s_141409cb0_0 *)sub_144e6ea40(a1->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (void *)(v1 + 1919);
            if ((v3 | *(uint8_t *)v5) != 0) {
                sub_141409cb0(v4, 0x386a21bf);
                *(uint8_t *)v2 = 0;
                *(uint8_t *)v5 = 0;
            }
        }
    }
    return;
}

void sub_141409b80(struct class_1463425e0 *a1, struct s_141409b80_1 *a2)
{
    struct s_141409b80_32 *v1;
    struct s_141409b80_33 *v2, *v9;
    struct s_141409b80_34 *v3;
    struct s_141409b80_36 *v4;
    struct s_141409b80_35 *v5;
    uint32_t v6;
    struct s_141409b80_39 *v7;
    uint8_t v8;
    struct s_14141a350_0 *v10;
    struct s_141409b80_40 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141409b80_32 *)sub_1450e1520(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_141409b80_33 *)v1->f0x88_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1352) = *(uint128_u *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14abb6900);
    v3 = (struct s_141409b80_34 *)v1->f0x90_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_141409b80_35 *)v3->f0x20_64;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = a2->f0x9c_32;
            v4 = (struct s_141409b80_36 *)v5->f0x28_64;
            if ((uint8_t)sub_1452cd3a0(v6) != 0 && v4 != NULL) {
                if ((*(uint8_t *)(v4->f0x10_64 + 840) & 1) != 0) {
                    v7 = (struct s_141409b80_39 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v6) + 1616))), 16);
                    if (v7 != NULL) {
                        v8 = v7->f0x554_8;
                        if ((v8 & 8) != 0) {
                            v7->f0x554_8 = v8 & 0xf7;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x3b8_8 != 1), 1)) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        sub_144ecf9b0(); return;
    }
    v9 = (struct s_141409b80_33 *)v1->f0x88_64;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v11 = (struct s_141409b80_40 *)v9->f0x20_64;
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_14141a350_0 *)v11->f0x28_64;
        }
    }
    if ((uint8_t)sub_14141a350(v10) == 0) {
        if ((uint8_t)sub_14141a350(v4) != 0) {
            sub_144341400(a2);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_141409cb0(struct s_141409cb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7;
    uint64_t v4;

    v1 = a1->f0x4284_32;
    if (v1 == 0) {
        sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(a1))), a2); return;
    }
    v2 = (void *)a1->f0x4288_64;
    v3 = v2;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(a1))), a2); return;
        }
        v3 = ((char *)(v3)) + 12;
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v4) {
        v6 = ((char *)(v2)) + (uint64_t)v5 * 12;
        v7 = ((char *)(v2)) + (uint64_t)(uint32_t)v4 * 12;
        *(uint32_u *)(((char *)(v7)) + 8) = *(uint32_u *)(((char *)(v6)) + 8);
        *(uint64_u *)v7 = *(uint64_u *)v6;
        v4 = a1->f0x4284_32 - 1;
    }
    a1->f0x4284_32 = v4;
    sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(a1))), a2); return;
}

int32_t sub_141409d30(struct class_1463425e0 *a1, struct s_141409d30_1 *a2)
{
    struct s_141409d30_32 *r15;
    uint32_t v1, v3, v7, v9, v15, v17, v21, v24, v26, v27, v34, v36, v37, v40, v42, v43, v50, v52, v53;
    struct s_141409d30_33 *v2;
    void *v4, *v20, *v28, *v29, *v44, *v45;
    uint8_t v5, v12;
    uint64_t v6, v23, v30, v31, v33, v39, v46, v47, v49;
    struct s_141409d30_32 *v8, *v10;
    struct s_14516b740_0 *v11;
    struct s_141409d30_34 *v13;
    struct s_141409d30_35 *v14;
    struct s_141409d30_44 *v16;
    struct s_141409d30_36 *v18;
    struct s_141409d30_37 *v19;
    struct s_141409d30_38 *v22, *v32;
    struct s_141409d30_39 *v25;
    struct s_141409d30_40 *v35;
    struct s_141409d30_41 *v38, *v48;
    struct s_141409d30_42 *v41;
    struct s_141409d30_43 *v51;
    uint8_t local_229;
    uint32_t local_228;
    uint8_t local_218[424];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_229 = 0;
    sub_141409b10(a2, &local_229);
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cbad0(v1) != 0) {
        if ((uint8_t)sub_1450aa1a0(v1, 1) == 0) {
            if ((uint8_t)sub_1401eaa10(v1) != 0) {
                if ((uint8_t)sub_144f3a020(v1, 1) != 0) {
                    sub_14187e560(a2->f0x9c_32);
                } else if ((uint8_t)sub_145268800(a2) != 0) {
                    sub_14187e560(a2->f0x9c_32);
                }
            }
        }
    }
    v2 = (struct s_141409d30_33 *)sub_141291370(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x340_8);
    if (v2 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = (void *)sub_140a31b90(a2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_1406c11e0(v4);
        v6 = sub_1417b34a0(a2, 1, 0, 0);
        v5 = (uint8_t)sub_1407f5c70((uint32_t)v6);
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_141409d30_32 *)sub_1451cada0(v7);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = v7;
    } else {
        v8->f0x18a4_32 = (uint32_t)sub_144fd53c0();
        v8->f0x18a0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        v9 = a2->f0x9c_32;
        r15 = v8;
    }
    v10 = (struct s_141409d30_32 *)sub_144d9f7c0(v9);
    if (v10 != NULL) {
        if ((uint8_t)sub_140da9700(v10, 0) != 0) {
            r15 = v10;
        } else if ((uint8_t)sub_144f14c70(v10->f0x14_32, 1) == 0) {
            r15 = v10;
        } else {
            sub_1409c4a90(v10, 0, 0);
            r15 = v10;
        }
    }
    if (__builtin_expect(!!((a1->f0xca_8 & 2) != 0), 1)) {
        if (a1->f0x68_32 == 0) {
            v11 = NULL;
        } else {
            v11 = (struct s_14516b740_0 *)a1->f0x20_64;
        }
        if ((uint8_t)sub_14516b740(v11) != 0) {
            v12 = 0;
            goto L_b31;
        }
        r15 = NULL;
    }
    v13 = (struct s_141409d30_34 *)v2->f0x10_64;
    if ((v13->f0x35b_8 & 0x10) != 0) {
        v14 = (struct s_141409d30_35 *)sub_142c39b50(a1);
        v12 = 0;
    } else if (((v5 ^ 1) | ((v13->f0x362_8 & 0x20) == 0)) != 0) {
        if ((v13->f0x351_8 & 3) == 0) {
            if ((uint8_t)sub_144f3eb50(a2) == 0) {
                if (v2->f0x118_16 == 0) {
                    v15 = *(uint32_u *)(v2->f0x10_64 + 40);
                } else {
                    v16 = ((struct s_141409d30_44 *)(*(ptr_u *)v2->f0x110_64));
                    if (v16 == NULL) {
                        v15 = *(uint32_u *)(v2->f0x10_64 + 40);
                    } else {
                        v17 = *(uint32_u *)(v16->f0x10_64 + 224);
                        if (v17 != 0) {
                            v15 = v17;
                        } else {
                            v15 = *(uint32_u *)(v2->f0x10_64 + 40);
                        }
                    }
                }
                if (v15 != 3) {
                    if (((uint8_t)sub_144f3e8f0() == 0 || *(int8_t *)(v2->f0x10_64 + 842) >= 0) && a1->f0x150_8 != 1) goto L_b80;
                }
                v14 = (struct s_141409d30_35 *)sub_142c39e30(a1);
                v12 = 1;
                if (a1->f0x150_8 == 0) goto L_b28;
                a1->f0x150_8 = 0;
                goto L_b28;
            }
        L_b80:
            if ((*(uint8_t *)(v2->f0x10_64 + 862) & 0x20) == 0) {
                v14 = (struct s_141409d30_35 *)sub_141832760(a1);
                v12 = 0;
            } else {
                v14 = (struct s_141409d30_35 *)sub_142c3a130(a1);
                v12 = 0;
            }
        } else {
            v14 = (struct s_141409d30_35 *)sub_141832760(a1);
            v12 = 0;
        }
    } else {
        v14 = (struct s_141409d30_35 *)sub_142c39cc0(a1);
        v12 = 0;
    }
L_b28:
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
    sub_1412b2f30(v14);
    if (a1->f0x570_64 != 0) {
        v14->f0x283_8 = 1;
    }
L_b31:
    v18 = (struct s_141409d30_36 *)sub_1450e1520(a2->f0x9c_32);
    if (((v18 == NULL) | v12) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    if ((uint8_t)sub_140481200(a2) != 0) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v19 = (struct s_141409d30_37 *)sub_144eda820(a2->f0x9c_32);
    if (__builtin_expect(!!(v19 == NULL || (v19->f0x10_8 & 0x40) == 0), 0)) {
        v20 = (void *)&g_1466cef90;
    } else {
        v20 = (void *)&g_1466cef94;
    }
    v21 = *(uint32_u *)v20;
    v22 = (struct s_141409d30_38 *)v18->f0x130_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v24 = v22->f0x18_32;
        if (v24 == 0x1ffff) {
            v23 = 0;
        } else {
            v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v26 = v24 & 0x1ffff;
            v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
            if ((~v27 & v25->f0x30_32) != 0) {
                v23 = 0;
            } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                v23 = 0;
            } else {
                v28 = (void *)v25->f0x0_64;
                if (v28 == NULL) {
                    v23 = 0;
                } else {
                    v23 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v28)) + v26 * v25->f0x8_32 + 156))));
                }
            }
        }
    }
    sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), ((void *)(v23)), 0);
    v29 = (void *)sub_141092ec0(((struct s_1403504e0_0 *)(local_218)));
    *(uint32_u *)&local_218[412] = 0;
    v30 = *(uint64_u *)&local_218[416];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v31 = *(uint64_u *)&local_218[384];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    if (__builtin_expect(!!(v29 != NULL), 1)) {
        v32 = (struct s_141409d30_38 *)v18->f0x130_64;
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v34 = v32->f0x18_32;
            if (v34 == 0x1ffff) {
                v33 = 0;
            } else {
                v35 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v36 = v34 & 0x1ffff;
                v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                if ((~v37 & v35->f0x30_32) != 0) {
                    v33 = 0;
                } else if ((v37 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                    v33 = 0;
                } else {
                    v33 = v36 * v35->f0x8_32 + v35->f0x0_64;
                }
            }
        }
        sub_1432edf90(v29, ((struct s_1432edf90_1 *)(&local_228)), 2, v21, ((uint64_t)(a2)), v33, ((uint64_t)(&g_148efe990)));
        if (local_228 != 0) {
            *(uint8_t *)&local_218[12] = 0;
            *(uint32_u *)&local_218[4] = 3;
            *(uint32_u *)&local_218[8] = 0;
            *(uint8_t *)&local_218[14] = 1;
            *(uint32_u *)local_218 = 0;
            *(uint32_u *)&local_218[15] = 0;
            *(uint16_u *)&local_218[19] = 0;
            *(uint128_u *)&local_218[24] = 0;
            *(uint64_u *)&local_218[40] = 0;
            *(uint8_t *)&local_218[16] = 1;
            *(uint8_t *)&local_218[13] = 0;
            sub_14206a080(v18, 9, ((struct s_141138980_2 *)(local_218)));
        }
    }
    v38 = (struct s_141409d30_41 *)v18->f0x158_64;
    if (v38 == NULL) {
        v39 = 0;
    } else {
        v40 = v38->f0x18_32;
        if (v40 == 0x1ffff) {
            v39 = 0;
        } else {
            v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v42 = v40 & 0x1ffff;
            v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
            if ((~v43 & v41->f0x30_32) != 0) {
                v39 = 0;
            } else if ((v43 & 0x7fe0000) != (v40 & 0xfffe0000)) {
                v39 = 0;
            } else {
                v44 = (void *)v41->f0x0_64;
                if (v44 == NULL) {
                    v39 = 0;
                } else {
                    v39 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v44)) + v42 * v41->f0x8_32 + 156))));
                }
            }
        }
    }
    sub_1450e13f0(((struct s_1450e13f0_0 *)(local_218)), ((void *)(v39)), 0);
    v45 = (void *)sub_141092ec0(((struct s_1403504e0_0 *)(local_218)));
    *(uint32_u *)&local_218[412] = 0;
    v46 = *(uint64_u *)&local_218[416];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v47 = *(uint64_u *)&local_218[384];
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    if (__builtin_expect(!!(v45 == NULL), 0)) {
        v3 = 0;
        sub_144ecf9b0();
        return v3;
    }
    v48 = (struct s_141409d30_41 *)v18->f0x158_64;
    if (v48 == NULL) {
        v49 = 0;
    } else {
        v50 = v48->f0x18_32;
        if (v50 == 0x1ffff) {
            v49 = 0;
        } else {
            v51 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v52 = v50 & 0x1ffff;
            v53 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v52 << 2));
            if ((~v53 & v51->f0x30_32) != 0) {
                v49 = 0;
            } else if ((v53 & 0x7fe0000) != (v50 & 0xfffe0000)) {
                v49 = 0;
            } else {
                v49 = v52 * v51->f0x8_32 + v51->f0x0_64;
            }
        }
    }
    sub_1432edf90(v45, ((struct s_1432edf90_1 *)(&local_228)), 2, v21, ((uint64_t)(a2)), v49, ((uint64_t)(&g_148efe990)));
    if (local_228 != 0) {
        *(uint32_u *)&local_218[4] = 3;
        *(uint8_t *)&local_218[12] = 0;
        *(uint32_u *)&local_218[8] = 0;
        *(uint8_t *)&local_218[14] = 1;
        *(uint32_u *)local_218 = 0;
        *(uint32_u *)&local_218[15] = 0;
        *(uint16_u *)&local_218[19] = 0;
        *(uint128_u *)&local_218[24] = 0;
        *(uint64_u *)&local_218[40] = 0;
        *(uint8_t *)&local_218[16] = 1;
        *(uint8_t *)&local_218[13] = 0;
        sub_14206a080(v18, 10, ((struct s_141138980_2 *)(local_218)));
    }
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}

void sub_14140a3b0(struct s_14140a3b0_0 *a1, uint128_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;
    struct s_14140a3b0_32 *v5;
    uint32_t local_3c;

    v1 = (void *)sub_144e6ea40(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_3c = 0x3f800000;
    v2 = sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(v1))), 0x16240b71c, &local_3c);
    v3 = local_3c;
    if ((uint8_t)v2 != 0) {
        v4 = v3;
    } else {
        v4 = a2;
    }
    sub_14183bcf0(v1, 0x386a21bf, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)a2)), v3, v4));
    if (a3 != 0) {
        v5 = (struct s_14140a3b0_32 *)sub_1451cada0(a1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x77f_8 = 1;
        }
    }
    return;
}
