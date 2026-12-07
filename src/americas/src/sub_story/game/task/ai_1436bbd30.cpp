#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bbd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140ac4d20.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_14142f2b0.h"
#include "americas/src/sub_story/game/audio/audio_141549a90.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1428405f0.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/task/ai_143694600.h"
#include "americas/src/sub_story/game/task/ai_1436a6a60.h"
#include "americas/src/sub_story/game/task/ai_1436bad50.h"
#include "americas/src/sub_story/game/task/ai_1436bbbb0.h"
#include "americas/src/sub_story/game/task/ai_1436bc8a0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int32_t class_1464a1410::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1, v2, v4;
    struct s_1436bbd30_33 *v3;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = sub_144ef6280(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 129) & 1) != 0 || (*(uint8_t *)(v2 + 269) & 1) != 0) {
            return 605;
        }
    }
    v3 = (struct s_1436bbd30_33 *)a2->f0x38_64;
    if (v3 != NULL) {
        v4 = sub_144ef6280(v3->f0x9c_32);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 129) & 1) != 0 || (*(uint8_t *)(v4 + 269) & 1) != 0) {
                return 606;
            }
        }
    }
    return sub_1436bc690(a2);
}

int32_t class_1464a1410::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v7, v15, v16, v19;
    int8_t v2, v6, v22;
    bool v3;
    struct s_1436bbdc0_34 *v4, *v5, *v8, *v9;
    struct s_1436bbdc0_37 *v10;
    struct s_1436bbdc0_38 *v11;
    struct s_1436bbdc0_39 *v12;
    struct s_1436bbdc0_40 *v13;
    struct s_1436bbdc0_41 *v14;
    uint32_t v17, v18;
    struct s_14014e5e0_0 *v20;
    struct s_1436bbdc0_42 *v21;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c[4];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
        return v1;
    }
    v1 = sub_1436bbbb0(a2);
    if (__builtin_expect(!!((uint32_t)v1 != 1), 0)) {
        return v1;
    }
    v2 = (uint8_t)sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
    v3 = v2 != 0;
    if (!v3) {
        local_2d = 0;
        if ((uint8_t)sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), &local_2d) == 0) {
            v1 = sub_14223b300(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
            if ((uint32_t)v1 != 1) {
                return v1;
            }
        }
    }
    v4 = (struct s_1436bbdc0_34 *)a2->f0x38_64;
    if (v4 == NULL) {
        v5 = NULL;
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_140d6c680(v4->f0x9c_32, 1, 0, 1);
        v5 = (struct s_1436bbdc0_34 *)a2->f0x38_64;
    }
    v7 = sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v5, 0, 0);
    if (((v6 ^ 1) | v2) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_2e = 0;
        }
        if ((uint8_t)sub_14142f2b0(((struct s_1400016d0_33 *)(a2->f0x38_64)), 1, 1, 0, ((uint64_t)(&local_2e))) == 0) {
            return 176;
        }
    }
    if (((uint8_t)v7 & v6) == 1) {
        v8 = (struct s_1436bbdc0_34 *)a2->f0x38_64;
        if (v8 != NULL) {
            sub_140b1f2e0(v8, 0, 1, 0);
        }
    }
    v9 = (struct s_1436bbdc0_34 *)a2->f0x38_64;
    if (!v3) {
        v10 = (struct s_1436bbdc0_37 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(((void *)(a2->f0x0_64)), v9, this->f0x980_32, ((uint64_t)(local_2c)), 0);
        if (v10 != NULL && (v10->f0x12_8 & 0x20) != 0) {
            if ((this->f0x988_8 & 4) == 0) {
                return 178;
            }
        }
        v11 = (struct s_1436bbdc0_38 *)sub_144da10f0(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v11 != NULL) {
            v12 = (struct s_1436bbdc0_39 *)sub_1452f0240(((struct class_146628a10 *)(v11->f0x650_64)));
            if (v12 != NULL) {
                v13 = (struct s_1436bbdc0_40 *)v12->f0x5f0_64;
                if (v13 == NULL) {
                    return 179;
                }
                v14 = (struct s_1436bbdc0_41 *)v12->f0x10_64;
                if (v14 == NULL) {
                    return 179;
                }
                if ((uint8_t)sub_1413c4ae0(v13->f0x39_8, (uint8_t)v13->f0x678_32, v14->f0x9c_32) == 0) {
                    return 179;
                }
            }
        }
        v9 = (struct s_1436bbdc0_34 *)a2->f0x38_64;
    }
    if (v9 != NULL) {
        v15 = sub_144f3aef0(v9->f0x9c_32);
        if (v15 != 0) {
            if (__builtin_expect(!!((uint32_t)sub_14068e100(((void *)(v15 + 1232)), 70) != 0), 0)) {
                return 886;
            }
            v16 = sub_1450e52e0(((void *)(v15 + 16)), 282);
            if ((uint32_t)v16 == 0) {
                if (v6 == 0) goto L_b37;
            } else {
                v17 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 26);
                if ((v6 & (v17 > 9999)) == 0) {
                    v18 = v17;
                    goto L_b36;
                }
            }
            v19 = sub_14068e100(((void *)(sub_144f3aef0(*(uint32_u *)(a2->f0x0_64 + 156)) + 1232)), 112);
            if ((uint32_t)v19 == 0) goto L_b37;
            v18 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v19, 112);
        L_b36:
            if (v18 < 0x2710) {
                return 944;
            }
        }
    }
L_b37:
    v20 = (struct s_14014e5e0_0 *)sub_145009180(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v20 != NULL) {
        v21 = (struct s_1436bbdc0_42 *)sub_14014e5e0(v20, 1);
        if (v21 != NULL) {
            v22 = v21->f0x2a4_8;
            v1 = (uint8_t)sub_14014e530(((struct s_1400016d0_33 *)(a2->f0x0_64)), v22 & 1) != 0 ? (uint32_t)1 : 85;
            return v1;
        }
    }
    v22 = 0;
    v1 = (uint8_t)sub_14014e530(((struct s_1400016d0_33 *)(a2->f0x0_64)), v22 & 1) != 0 ? (uint32_t)1 : 85;
    return v1;
}

void sub_1436bc0c0(struct s_1436bc0c0_0 *a1, void *a2)
{
    struct s_1436bc0c0_32 *v1;
    uint8_t v2, v3, v4, v5;
    uint8_t local_3c[4];
    uint64_t local_38;
    uint8_t local_30[3];
    uint8_t local_2c[3];
    uint8_t local_28[3];
    uint8_t local_24[3];

    if (a1->f0x1f0_64 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 177))(a1, *(uint64_u *)a2)   == 0) {
        v1 = (struct s_1436bc0c0_32 *)a1->f0x1f0_64;
        if ((uint8_t)sub_144f2a980(v1) == 0) {
            if ((v1->f0xc0_64 & 0x4000000000001) == 0) {
                return;
            }
        }
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7f4, *(uint8_t *)&g_14ab7a7f6);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_24)));
        *(uint16_u *)local_3c = *(uint16_u *)local_24;
        v2 = *(uint8_t *)&local_24[2];
        *(uint8_t *)&local_3c[2] = v2;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7f0, *(uint8_t *)&g_14ab7a7f2);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_28)));
        v3 = *(uint8_t *)&local_28[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_28;
        *(uint8_t *)&local_3c[2] = v3;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7f8, *(uint8_t *)&g_14ab7a7fa);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_2c)));
        v4 = *(uint8_t *)&local_2c[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_2c;
        *(uint8_t *)&local_3c[2] = v4;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_38, *(uint16_u *)&g_14ab7a7fc, *(uint8_t *)&g_14ab7a7fe);
        sub_1452dd6d0(((struct s_1419588d0_0 *)(local_38)), ((struct s_140d1b0b0_1 *)(local_30)));
        v5 = *(uint8_t *)&local_30[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_30;
        *(uint8_t *)&local_3c[2] = v5;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_3c)), 0);
    }
    return;
}

int32_t sub_1436bc2b0(struct s_1436bc2b0_0 *a1)
{
    return sub_1436bc630(a1->f0x88_32, a1->f0xa50_8);
}

int32_t class_1464a1410::vf165(struct s_141549a90_1 *a2)
{
    struct s_1436bc2d0_32 *v1;
    uint8_t local_14[4];

    if ((uint8_t)sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64))) == 0) {
        v1 = (struct s_1436bc2d0_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(((void *)(a2->f0x0_64)), ((void *)(a2->f0x38_64)), this->f0x980_32, ((uint64_t)(local_14)), 0);
        if (v1 != NULL) {
            return (v1->f0x10_32 >> 21) & 1;
        }
    }
    return 0;
}

void class_1464a1410::vf166(struct s_1436bc340_1 *a2)
{
    struct s_140a51600_1 *v1;
    struct s_140088980_1 *v2, *v9;
    struct s_140d2e600_1 *v3;
    uint64_t v4, v5, v6, v12, v13;
    struct s_1452e2b10_0 *v7;
    struct s_1436bc340_32 *v8;
    uint8_t v10, v11;
    struct s_1452e2b10_0 *v14;
    uint8_t local_2b8[9];
    uint8_t local_2a8[305];
    uint8_t local_158[269];

    v1 = (struct s_140a51600_1 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140088980_1 *)a2->f0x0_64;
    v3 = (struct s_140d2e600_1 *)a2->f0x38_64;
    v4 = sub_140d2e5b0(v2, v3);
    v5 = sub_1428407d0(v2, v3);
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v1);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), ((void *)(a2->f0x0_64)), ((struct s_1400028d0_0 *)(local_158)));
    v6 = *(uint64_u *)&local_158[256];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)&local_158[232]);
    }
    *(uint8_t *)&local_2a8[304] = *(uint8_t *)&local_2a8[304] | 1;
    ((struct class_146506700 *)((struct class_146506700 *)((uint64_t)this + 2448)))->vf3(local_2a8, 0xd6cff588);
    v8 = ((struct s_1436bb190_32 *)(*(ptr_u *)&g_14a9b3e18));
    v9 = (struct s_140088980_1 *)a2->f0x0_64;
    if ((uint8_t)sub_1436bb470(((void *)(v8->f0x10f0_64)), v8->f0x10f8_32, this->f0x24_32) == 0) {
        v10 = *(uint8_t *)(a2->f0x18_64 + 1092);
    } else {
        this->f0x988_8 = this->f0x988_8 | 4;
        v11 = (uint8_t)v4 | (uint8_t)v5;
        v12 = sub_1413eaf30(v9, ((struct s_1400016d0_33 *)(a2->f0x38_64)));
        v10 = 1;
        if ((((uint8_t)v12 ^ 1) | v11) == 0) {
            this->f0x984_32 = 0x29e5add6;
            *(ptr_u *)local_158 = local_2b8;
            *(ptr_u *)local_2b8 = v9;
            *(ptr_u *)&local_158[8] = (void *)sub_1436bb4c0;
            *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
        }
    }
    *(ptr_u *)local_158 = local_2b8;
    *(ptr_u *)&local_158[8] = (void *)sub_1436bb4f0;
    *(ptr_u *)local_2b8 = v9;
    *(uint8_t *)&local_2b8[8] = v10;
    *(ptr_u *)&local_158[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v13 = *(uint64_u *)&local_2a8[272];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)&local_2a8[248]);
    }
    return;
}

void *sub_1436bc5f0(struct s_1436bc5f0_0 *a1, void *a2)
{
    struct s_1436bc5f0_32 *v1;
    uint32_t v2;

    if ((a1->f0x988_8 & 0x40) != 0) {
        v1 = (struct s_1436bc5f0_32 *)a1->f0x9c0_64;
        if (v1 != NULL) {
            if ((v1->f0x79_8 & 8) != 0) {
                v2 = 0x14278f2c;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return a2;
}

void *class_1464a1410__vf178(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x47e49352;
    return a2;
}

int32_t sub_1436bc630(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1436bc630_32 *v2;
    struct s_1436bc630_33 *v3;
    struct s_14014e780_0 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return v1;
    }
    if ((a1 & 0x840) != 2048) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 != NULL) {
        v3 = (struct s_1436bc630_33 *)sub_144da6540(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14014e780_0 *)v3->f0x10e8_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_14014e780(v4) != 0) {
                    return v1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_1436bc690(struct s_1436bc690_0 *a1)
{
    uint64_t v1, v3, v6, v7, v8, v9, v13;
    struct s_1436bc690_32 *v2;
    bool v4, v18;
    void *v5;
    uint8_t v10, v14;
    uint32_t v11;
    struct s_1436bc690_34 *v12;
    struct s_1436bc690_35 *v15;
    struct s_1436bc690_36 *v16;
    struct s_1436bc690_37 *v17;
    uint8_t local_41[1];

    v1 = sub_1436bc8a0(((struct s_1400699b0_34 *)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xedffb99d))), a1);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436bc690_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = 33;
    } else {
        v3 = sub_144f3aef0(v2->f0x9c_32);
        v4 = v3 == 0;
        if (!v4) {
            v5 = (void *)(v3 + 1232);
            if ((uint32_t)sub_14068e100(v5, 70) != 0) {
                if ((uint32_t)sub_14041ba40(v5, 70, *(uint32_u *)&g_14abbef40) > 749) {
                    return 886;
                }
            }
        }
        v6 = sub_140bc96d0(((struct class_1461927b0 *)(a1->f0x18_64)), v2, local_41, local_41);
        v7 = sub_1413eaf30(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2);
        v8 = sub_140d383a0(((struct s_1400016d0_33 *)(a1->f0x0_64)), v2, 0, 0);
        v9 = sub_1428405f0(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400519f0_0 *)(v2)));
        if (v4) {
            v10 = 0;
        } else {
            v10 = (uint32_t)sub_14068e100(((void *)(v3 + 1232)), 27) != 0;
        }
        v11 = v2->f0x9c_32;
        v12 = (struct s_1436bc690_34 *)sub_144e23bb0(v11);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = sub_14088dc30(v12->f0x10_32, v12->f0x210_32, 1);
        }
        if ((uint8_t)v9 == 0) {
            v14 = 0;
        } else {
            v14 = (uint8_t)v13 | v10;
        }
        if (((uint8_t)v7 | v14 | ((uint8_t)v6 & v10) | (uint8_t)v8) == 0) {
            v15 = (struct s_1436bc690_35 *)sub_144fe0500(v11);
            if (v15 == NULL) {
                return 126;
            }
            if ((uint8_t)sub_141111d60(v15, 1) == 0) {
                return 126;
            }
            if (__builtin_expect(!!((int8_t)a1->f0x70_8 >= 0), 0)) {
                v16 = (struct s_1436bc690_36 *)sub_140083360(v15->f0x20_32);
                if (v16 == NULL) {
                    return 126;
                }
                if ((uint8_t)sub_140083270(v16->f0x18c_32) == 0) {
                    v17 = (struct s_1436bc690_37 *)sub_1408e7d50(v16->f0x184_32);
                    if (v17 == NULL) {
                        return 126;
                    }
                    v18 = (int32_t)v17->f0x204_32 > 0;
                    v1 = v18 ? (uint32_t)1 : 126;
                    if ((v18 & (uint8_t)v8) != 0) {
                        sub_140d38480(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x38_64)));
                        return 1;
                    }
                    return v1;
                }
            }
        }
        if ((uint8_t)v8 == 0) {
            v1 = 1;
        } else {
            sub_140d38480(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_1400016d0_33 *)(a1->f0x38_64)));
            v1 = 1;
        }
    }
    return v1;
}
