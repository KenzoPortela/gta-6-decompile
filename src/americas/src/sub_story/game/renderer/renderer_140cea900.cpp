#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/audio/audio_1410143c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/audio/audio_141160740.h"
#include "americas/src/sub_story/game/audio/audio_1411d3de0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/network/network_141644620.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/network/network_14255a3e0.h"
#include "americas/src/sub_story/game/peds/peds_1425648d0.h"
#include "americas/src/sub_story/game/network/network_142b45e90.h"
#include "americas/src/sub_story/game/network/network_142b45eb0.h"
#include "americas/src/sub_story/game/network/network_142b45f10.h"
#include "americas/src/sub_story/game/network/network_142b46160.h"
#include "americas/src/sub_story/game/peds/peds_142b46180.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143062960.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/camera/camera_1440c9ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570dc50.h"

int32_t class_14632f570::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_140cea9c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 1)) {
                sub_140cec3a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_140ceac40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140ceac00(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 2), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_140cec540(this);
                return 0;
            }
            if (a3 == 2) {
                sub_140cebe90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140cec4e0(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_140cea9c0(struct class_14632f570 *a1)
{
    struct s_140cec6f0_0 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140ceb5d0(a1);
    if (__builtin_expect(!!((uint8_t)sub_140ceaa50(a1) == 0), 0)) {
        if ((a1->f0x248_8 & 1) == 0) {
            v1 = (struct s_140cec6f0_0 *)a1->f0x10_64;
            if (v1 != NULL) {
                if ((uint8_t)sub_140cec6f0(v1) != 0) {
                    v2 = 2;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v2 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ceab60(a1) == 0), 1)) {
        sub_140cebec0(a1);
        sub_140ceaaa0(a1);
        sub_140ceac90(a1);
        sub_144ecf9b0(); return;
    }
    v2 = 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

int8_t sub_140ceaa50(struct class_14632f570 *a1)
{
    uint64_t rax;
    int32_t v1, v3;
    uint64_t v2, v4;
    bool v5;

    v1 = a1->f0x68_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 32) != 0), 1)) {
                return rax;
            }
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    v3 = a1->f0xb8_32;
    if (v3 < 1) {
        rax = 0;
        return rax;
    }
    v4 = 0;
    do {
        v5 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 112) != 0;
        rax = (rax & 0xffffffffffffff00) | (uint8_t)v5;
        if (__builtin_expect(!!(v5), 1)) {
            return rax;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v3 != v4);
    return rax;
}

void sub_140ceaaa0(struct class_14632f570 *a1)
{
    struct s_140ceab20_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_140ceab20_0 *)a1->f0x10_64;
    v2 = sub_140ceab20(v1);
    v3 = ((char *)((void *)a1)) + 728;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        sub_140d525f0(((struct s_140d525f0_0 *)(v3))); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_140ceab20_0 *)a1->f0x10_64;
    }
    sub_143062960(((struct s_140d525f0_0 *)(v3)), v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), 0); return;
}

int8_t sub_140ceab20(struct s_140ceab20_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) != 0), 0)) {
            v2 = sub_140c7b4d0(a1->f0x30_8, v1);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int8_t sub_140ceab60(struct class_14632f570 *a1)
{
    struct s_140ceab60_32 *v1;
    struct s_140ceab60_33 *v2;
    struct s_140ceab60_34 *v3;
    struct s_140ceab60_35 *v4;

    v1 = (struct s_140ceab60_32 *)sub_140cebb50(a1, 0);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x230_32 & 0x2420) != 32), 1)) {
        return 0;
    }
    v2 = (struct s_140ceab60_33 *)sub_140cebb50(a1, 1);
    if (v2 != NULL && (v2->f0x230_32 & 0x2420) != 32) {
        return 0;
    }
    v3 = (struct s_140ceab60_34 *)sub_140cebb50(a1, 2);
    if (v3 == NULL || (v3->f0x230_32 & 0x2420) == 32) {
        v4 = (struct s_140ceab60_35 *)sub_140cebb50(a1, 3);
        if (v4 == NULL || (v4->f0x230_32 & 0x2420) == 32) {
            return 1;
        }
    }
    return 0;
}

void sub_140ceac00(struct class_14632f570 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140dc1770(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 688)), ((void *)(&g_14632fae0)));
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 728)));
    sub_144ecf9b0(); return;
}

void sub_140ceac40(struct class_14632f570 *a1)
{
    struct s_140cec6f0_0 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140cec450(a1) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_140cec6f0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140cec6f0(v1) != 0), 0)) {
            v2 = 1;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
            sub_144ecf9b0(); return;
        }
    }
    v2 = 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_140ceac90(struct class_14632f570 *a1)
{
    struct s_140ceac90_32 *v1;
    struct s_140ceac90_33 *v2;
    bool v3;
    struct s_140ceac90_34 *v4;
    uint32_t v5, v7, v8, v33, v35;
    struct s_140ceac90_35 *v6;
    void *v9, *v26, *v32;
    uint64_t v10, v16, v29;
    struct s_140ceac90_36 *v11;
    struct s_140ceac90_37 *v12;
    struct s_140ceac90_38 *v13;
    struct s_140ceac90_39 *v14;
    uint8_t v15, v17, v23;
    uint128_t v18, v19;
    uint32_t v20;
    float v21, v22, v24, v25, v28;
    struct s_140ceac90_41 *v27;
    struct s_140ceac90_42 *v30;
    struct class_1465a8b10 *v31;
    struct s_140ceac90_40 *v34;
    uint8_t local_68[4];
    uint8_t local_64[12];

    v1 = (struct s_140ceac90_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_140ceb220(a1); return;
    }
    if ((uint8_t)sub_140ceb020(a1) == 0) {
        sub_140ceb220(a1); return;
    }
    v2 = (struct s_140ceac90_33 *)sub_142b4bc10(a1);
    v3 = v2 == NULL;
    if (!v3 && v2->f0x238_64 != 0) {
        if ((uint8_t)sub_142b4bc30(a1, v1) == 0) {
            sub_140ceb220(a1); return;
        }
        v2->f0x231_8 = v2->f0x231_8 | 0x40;
        *(uint8_t *)local_64 = 0;
        if ((uint8_t)sub_142b4bd10(v2, local_64) == 0) {
            if (*(uint8_t *)local_64 != 1) goto L_b13;
        } else if ((uint8_t)sub_142b4be50(a1, v2) == 0) goto L_b13;
        if (*(uint8_t *)&g_1492de741 == 1) {
            a1->f0x330_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x248_8 = a1->f0x248_8 | 0x10;
            v4 = (struct s_140ceac90_34 *)sub_1451cada0(v1->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x1626_8 = v4->f0x1626_8 | 0x20;
            }
        }
    }
L_b13:
    v5 = a1->f0x30c_32;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    if (__builtin_expect(!!(v3), 0)) {
                        sub_140ceb220(a1); return;
                    }
                    v10 = v7 * v6->f0x8_32;
                    v11 = (struct s_140ceac90_36 *)sub_144d9f7c0(v1->f0x9c_32);
                    if (v11 != NULL) {
                        v12 = (struct s_140ceac90_37 *)sub_142b4c370(a1);
                        if (v12 != NULL) {
                            v13 = (struct s_140ceac90_38 *)v11->f0x1eb0_64;
                            if (v13 != NULL) {
                                v14 = (struct s_140ceac90_39 *)v11->f0x6e68_64;
                                if (v14 != NULL) {
                                    v14 = (struct s_140ceac90_39 *)sub_1409c4860(v14->f0x44_32, ((void *)(v14->f0x48_64)), 0xe68a4a98);
                                    if ((uint8_t)(uint64_t)v14 != 0) {
                                        if ((int32_t)a1->f0x32c_32 > -1) goto L_b31;
                                        a1->f0x32c_32 = *(uint32_u *)&g_14abbef40;
                                        goto L_b31;
                                    }
                                }
                                v15 = a1->f0x248_8;
                                if (__builtin_expect(!!((v15 & 8) != 0), 0)) {
                                    v16 = sub_140481200(v1);
                                    if ((uint8_t)v16 != 0) goto L_b31;
                                    v17 = a1->f0x248_8;
                                } else {
                                    v17 = v15;
                                }
                                a1->f0x32c_32 = 0xffffffff;
                                a1->f0x248_8 = v17 & 0xf7;
                            L_b31:
                                v18 = sub_1411d3de0(v12->f0x0_32, v12->f0x38_32);
                                v19 = sub_1411d3de0(v12->f0x0_32, v12->f0x30_32);
                                v20 = a1->f0x32c_32;
                                v21 = f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v18));
                                if (v20 < 0) {
                                    v22 = v21;
                                } else {
                                    v22 = f32_max_x86(v21, (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0((uint32_t)v20));
                                }
                                if (__builtin_expect(!!(v22 >= 0.0f), 0)) {
                                    v23 = a1->f0x248_8;
                                    if ((v23 & 8) == 0) {
                                        v24 = *(float_u *)&g_1492de75c;
                                        if (!(0.0f >= v24)) {
                                            v25 = v13->f0x43c_f32;
                                            if (!(0.0f >= v25)) {
                                                if (!(v22 / (v25 * 1000.0f) > v24)) goto L_b34;
                                            }
                                        }
                                        a1->f0x248_8 = v23 | 8;
                                    }
                                    v26 = ((char *)(v9)) + v10;
                                    if ((uint8_t)sub_1450aae20(v12->f0xc4_32) != 0) {
                                        v2->f0x233_8 = v2->f0x233_8 | 0x40;
                                        v27 = (struct s_140ceac90_41 *)v12->f0x28_64;
                                        if (v27 != NULL && v27->f0x4_32 == 7) {
                                            v28 = *(float_u *)&g_1492de760;
                                            if (!(0.0f >= v28)) {
                                                if (!(as_f32((uint32_t)sub_1404e89c0(v12)) >= v28)) goto L_b50;
                                            }
                                            v29 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                            goto L_b51;
                                        }
                                        v30 = (struct s_140ceac90_42 *)v12->f0x10_64;
                                        if (v30 != NULL) {
                                            v29 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v30->f0x4_32 == 7);
                                            goto L_b51;
                                        }
                                    }
                                L_b50:
                                    v29 = 0;
                                L_b51:
                                    v31 = ((struct class_1465a8b10 *)(*(ptr_u *)&g_14ab56e30));
                                    *(uint8_t *)local_64 = 1;
                                    *(uint64_u *)&local_64[4] = 0x5ffffffff;
                                    sub_142b4c420(v31, local_68, ((struct s_1400016d0_33 *)(v26)), v29, ((uint64_t)(local_64)));
                                }
                            }
                        }
                    }
                L_b34:
                    v32 = ((char *)((void *)a1)) + 776;
                    goto L_b26;
                }
            }
        }
    }
    v32 = ((char *)((void *)a1)) + 776;
    if (v3) {
        v33 = 0x1ffff;
        *(uint32_u *)v32 = v33;
        return;
    }
L_b26:
    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v35 = (uint32_t)(((uint64_t)v2 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
    v33 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    *(uint32_u *)v32 = v33;
    return;
}

int32_t sub_140ceb020(struct class_14632f570 *a1)
{
    uint64_t rbp;
    struct s_140ceb020_32 *v1;
    uint32_t v2, v13;
    uint64_t v3, v8, v12, v18;
    struct s_140ceb020_38 *v4;
    struct s_140ceb020_39 *v5;
    struct s_140ceb020_40 *v6;
    struct s_140ceb020_44 *v7;
    struct s_140ceb020_45 *v9;
    struct s_140ceb020_43 *v10;
    struct s_140577b10_0 *v11;
    struct s_140ceb020_33 *v14;
    struct s_140ceb020_34 *v15;
    struct s_140ceb020_35 *v16;
    uint8_t v17, v22;
    struct s_140ceb020_48 *v19;
    struct s_140ceb020_36 *v20;
    struct s_140ceb020_37 *v21;

    v1 = (struct s_140ceb020_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f3e8f0() == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x318_64 == 0 || a1->f0x320_64 == 0), 0)) {
        v4 = (struct s_140ceb020_38 *)sub_1450e1520(v2);
        if (v4 != NULL) {
            v5 = (struct s_140ceb020_39 *)v4->f0x90_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = (struct s_140ceb020_40 *)v5->f0x20_64;
                if (v6 != NULL && *(int8_t *)(*(uint64_u *)(v6->f0x28_64 + 16) + 849) >= 0) goto L_140ceb164;
            }
            v7 = (struct s_140ceb020_44 *)v4->f0xb8_64;
            if (v7 == NULL) {
                v8 = v2;
                goto L_b7;
            }
            v9 = (struct s_140ceb020_45 *)v7->f0x20_64;
            if (v9 == NULL || *(int8_t *)(*(uint64_u *)(v9->f0x28_64 + 16) + 849) < 0) {
                v8 = v2;
                goto L_b7;
            }
        L_140ceb164:
            v10 = (struct s_140ceb020_43 *)v4->f0x88_64;
            if (v10 != NULL) {
                v11 = (struct s_140577b10_0 *)v10->f0x20_64;
                if (v11 != NULL) {
                    if ((uint8_t)sub_14369d600(v11) != 0) {
                        return 0;
                    }
                }
            }
        }
        if (*(uint8_t *)&g_1492de73e != 1) {
            return 0;
        }
        v8 = v1->f0x9c_32;
        v3 = 0;
    } else {
        v8 = v2;
    }
L_b7:
    v12 = sub_14255a3e0((uint32_t)v8);
    v13 = (v8 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v12 != 0), 1)) {
        return v13;
    }
    v14 = (struct s_140ceb020_33 *)sub_142b4c370(a1);
    if (v14 != NULL) {
        if ((uint8_t)sub_1450aae20(v14->f0xc4_32) != 0) {
            v15 = (struct s_140ceb020_34 *)v14->f0x28_64;
            if (v15 != NULL && v15->f0x4_32 == 7) {
                return v13;
            }
            v16 = (struct s_140ceb020_35 *)v14->f0x10_64;
            if (v16 != NULL && v16->f0x4_32 == 7) {
                return v13;
            }
        }
    }
    v17 = a1->f0x248_8;
    if (__builtin_expect(!!((v17 & 0x10) != 0), 0)) {
        v18 = sub_144dc06c0(a1->f0x330_32);
        if ((uint32_t)v18 <= *(uint32_u *)&g_1492de744) {
            return v13;
        }
        a1->f0x248_8 = v17 & 0xef;
        v19 = (struct s_140ceb020_48 *)sub_1451cada0(v1->f0x9c_32);
        if (v19 != NULL) {
            v19->f0x1626_8 = v19->f0x1626_8 & 0xdf;
        }
    }
    if ((uint8_t)sub_140481200(v1) != 0) {
        return 0;
    }
    v20 = (struct s_140ceb020_36 *)sub_144da6540(v1->f0x9c_32);
    if (v20 != NULL) {
        v21 = (struct s_140ceb020_37 *)v20->f0x10a8_64;
        if (v21 != NULL) {
            v22 = v21->f0xcb2_8;
            if ((v22 & 4) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((v22 & 0x10) == 0));
            }
        }
    }
    return 0;
}

uint64_t sub_140ceb220(struct s_140ceb220_0 *a1)
{
    struct s_140ceb220_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v11, v13, v14, v15, v16, v18, v19, v20, v22, v23, v25, v28, v32, v38,
        v41;
    struct s_140ceb220_33 *v3;
    void *v5, *v24, *v34, *v37, *v44;
    uint64_t v7, v10, v27, v33, v39, v40, v42, v43;
    struct s_140ceb220_34 *v12;
    struct s_140ceb220_35 *v17;
    struct s_140ceb220_36 *v21;
    struct s_140ceb220_37 *v26;
    struct s_140ceb220_38 *v29;
    struct s_140c38280_0 *v30;
    struct s_140ceb220_39 *v31;
    struct s_1409a0580_0 *v35;
    struct s_140ceb220_40 *v36;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[32];
    uint8_t local_54[20];

    v1 = (struct s_140ceb220_32 *)a1->f0x10_64;
    v2 = a1->f0x30c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = (void *)v3->f0x28_64;
        v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
        if ((~v6 & v3->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v7 = v3->f0x0_64;
                if (v7 != 0) {
                    v8 = v3->f0x8_32;
                    v9 = v4 * v8;
                    v10 = v7 + v9;
                    if (v1 == NULL) {
                        v11 = 0x1ffff;
                    } else {
                        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                    }
                    v14 = (v9 / v8) & 0x1ffff;
                    v15 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                    sub_140dcf0a0(&local_90, ((void *)(v10)), v1);
                    v16 = (uint8_t)sub_141315fd0(local_90) != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
                    local_90 = v16;
                    v17 = (struct s_140ceb220_35 *)sub_142b45e90(a1, ((void *)(v10)));
                    if (v17 == NULL) {
                        v18 = 0x1ffff;
                        v19 = v16;
                        v20 = 1;
                    } else {
                        sub_142b45eb0(v17, &local_90);
                        v17->f0x234_8 = v17->f0x234_8 | 2;
                        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                        v22 = (uint32_t)(((uint64_t)v17 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                        v18 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                        v19 = local_90;
                        v20 = ((uint64_t)((v17->f0xd0_32 & 0x1fc0000) == 0x100000) << 1) + 1;
                    }
                    *(uint32_u *)local_54 = v15;
                    *(uint32_u *)&local_54[4] = v11;
                    *(uint32_u *)&local_54[8] = v18;
                    *(uint32_u *)&local_54[12] = v19;
                    *(uint32_u *)&local_54[16] = v20;
                    *(ptr_u *)local_78 = local_54;
                    *(ptr_u *)&local_78[8] = (void *)sub_142b45f10;
                    *(ptr_u *)&local_78[16] = (void *)sub_142b46160;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
                    sub_142b46180(a1);
                }
            }
        }
    }
    if (a1->f0x318_64 != 0 && a1->f0x320_64 != 0) {
        if (v1 != NULL) {
            v23 = v1->f0x9c_32;
            v24 = (void *)sub_1450e1520(v23);
            if (v24 == NULL) {
                v25 = v23;
            } else {
                sub_1425648d0(v24, ((char *)((void *)a1)) + 792, 0);
                v25 = v1->f0x9c_32;
            }
            v26 = (struct s_140ceb220_37 *)sub_1404dd470(v25);
            if (v26 != NULL) {
                v27 = sub_145416470(((struct s_1404dd080_0 *)(v26->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 792)));
                if (v27 != 0) {
                    if ((uint8_t)sub_140cb7410(v26, ((char *)((void *)a1)) + 792) == 0) {
                        local_88 = *(uint128_u *)(v27 + 32);
                        sub_14114a4c0(v26, local_78, ((struct s_1401eb240_34 *)(&local_88)), 1, 0x3fefc037);
                    }
                }
            }
        }
        sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 792)));
    }
    v28 = a1->f0x310_32;
    if ((uint8_t)sub_144fc2ca0(v28) == 0) {
        if (v1 != NULL) {
            v29 = (struct s_140ceb220_38 *)sub_1404dd470(v1->f0x9c_32);
            if (v29 != NULL) {
                v30 = (struct s_140c38280_0 *)v29->f0x10_64;
                local_8c = v28;
                v31 = (struct s_140ceb220_39 *)sub_140c38280(v30, &local_8c);
                if (v31 != NULL && v31->f0xec_32 - 5 >= 2) {
                    VCALL(v31, 8)(v31);
                }
            }
        }
        a1->f0x310_32 = *(uint32_u *)&g_14ab3cd80;
    }
    v32 = v1->f0x9c_32;
    v33 = ((uint64_t)(sub_1451cada0(v32)));
    if (v33 != 0) {
        v34 = (void *)(v33 + 6264);
        if (*(uint8_t *)v34 == 1) {
            if ((uint8_t)sub_144ef6800(v32, 1) == 0) {
                v35 = (struct s_1409a0580_0 *)sub_144eda820(v32);
                if (v35 != NULL) {
                    v36 = (struct s_140ceb220_40 *)sub_140350420();
                    v37 = (void *)v36->f0x20_64;
                    if (v37 == NULL) {
                        if (v36->f0x50_8 == 0) {
                            v38 = v32;
                            v39 = sub_144f47310(v38, 1);
                            v40 = ((uint64_t)(uint32_t)v39 & 0xffffffffffffff00) | ((uint8_t)v39 ^ 1);
                            goto L_b37;
                        }
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 8))(v37)   == 0) {
                        v41 = v1->f0x9c_32;
                        v42 = sub_144f47310(v41, 1);
                        v43 = ((uint64_t)(uint32_t)v42 & 0xffffffffffffff00) | ((uint8_t)v42 ^ 1);
                        sub_1409a0580(v35, v43);
                        goto L_b38;
                    }
                    v40 = 0;
                L_b37:
                    sub_1409a0580(v35, v40);
                }
            }
        L_b38:
            *(uint8_t *)v34 = 0;
        }
        v44 = (void *)(v33 + 5670);
        *(uint8_t *)v44 = *(uint8_t *)v44 & 0xdf;
    }
    a1->f0x328_64 = 0xffffffff00000000;
    a1->f0x308_32 = 0x1ffff;
    a1->f0x248_8 = a1->f0x248_8 & 0xe7;
    return 0xffffffff00000000;
}

void sub_140ceb5d0(struct class_14632f570 *a1)
{
    struct s_140ceb5d0_32 *v1;
    struct s_140cebaa0_0 *v2;
    struct class_14633aab0 *v3, *v5, *v7, *v9;
    struct s_140cebaa0_0 *v4;
    struct s_140cebaa0_0 *v6;
    struct s_140cebaa0_0 *v8;
    uint8_t v10;
    uint32_t v11, v12, v16, v17, v19, v22, v25, v26;
    struct s_140ced0c0_1 *v13;
    struct s_140ceb5d0_37 *v14;
    uint64_t v15, v21, v23, v31;
    struct s_140ceb5d0_33 *v18;
    struct s_140ceb5d0_34 *v20;
    struct s_140ceb5d0_35 *v24;
    void *v27, *v29;
    struct s_141313f20_2 *v28;
    struct s_140ceb5d0_36 *v30;
    uint8_t local_b8[63];
    uint8_t local_79;
    uint8_t local_78;

    v1 = (struct s_140ceb5d0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140cebaa0_0 *)sub_140ceba60(a1, 0);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        ((void (*)(FD_ANYARGS))sub_140cebaa0)(v2, 0);
    } else {
        v3 = (struct class_14633aab0 *)a1->f0x2a0_64;
        if ((uint8_t)sub_140cebb90(v3, 0x3075d4d7) != 0) {
            sub_14042fa70(v3, 0x7c6fa654, 0.0);
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x3075d4d7, 0);
        }
    }
    v4 = (struct s_140cebaa0_0 *)sub_140ceba60(a1, 1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        ((void (*)(FD_ANYARGS))sub_140cebaa0)(v4, 1);
    } else {
        v5 = (struct class_14633aab0 *)a1->f0x2a0_64;
        if ((uint8_t)sub_140cebb90(v5, 0xbcdc487e) != 0) {
            sub_14042fa70(v5, 0xd0e460bd, 0.0);
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xbcdc487e, 0);
        }
    }
    v6 = (struct s_140cebaa0_0 *)sub_140ceba60(a1, 2);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        ((void (*)(FD_ANYARGS))sub_140cebaa0)(v6, 2);
    } else {
        v7 = (struct class_14633aab0 *)a1->f0x2a0_64;
        if ((uint8_t)sub_140cebb90(v7, 0x68960dd1) != 0) {
            sub_14042fa70(v7, 0x2383e86e, 0.0);
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x68960dd1, 0);
        }
    }
    v8 = (struct s_140cebaa0_0 *)sub_140ceba60(a1, 3);
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        ((void (*)(FD_ANYARGS))sub_140cebaa0)(v8, 3);
    } else {
        v9 = (struct class_14633aab0 *)a1->f0x2a0_64;
        if ((uint8_t)sub_140cebb90(v9, 0x9431ab48) != 0) {
            sub_14042fa70(v9, 0x4be491d1, 0.0);
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x9431ab48, 0);
        }
    }
    if ((uint8_t)sub_140ceba40(a1) != 0) {
        v10 = (uint8_t)sub_140cebd40(a1);
        if (__builtin_expect(!!((uint8_t)sub_140cecab0(v1->f0x9c_32, 0, 0, 1, v10) != 0), 0)) {
            sub_140cecbf0(a1, &local_78);
        }
    }
    if ((uint8_t)sub_140ceba40(a1) != 0) {
        v11 = (uint32_t)sub_14522cfa0(v1, &local_78, 6);
        if (v11 != 0) {
            v12 = 0;
            for (;;) {
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + ((uint64_t)v12 << 3) + 64)));
                if (v13 != NULL) {
                    if ((uint32_t)sub_140cebc40(a1, v13) == -1) {
                        if ((uint8_t)sub_140ced0c0(v1, v13) != 0) {
                            if ((uint8_t)sub_141313f20(v1, v13, 0, 1, 0, 0) != 0) {
                                local_79 = 0;
                                v14 = (struct s_140ceb5d0_37 *)sub_140ced440(a1, v13, &local_79);
                                if (v14 != NULL) {
                                    if (local_79 != 0) {
                                        sub_142b46390(((struct class_14633aab0 *)(v14->f0x2b8_64)));
                                    } else if ((uint8_t)sub_140cec6b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                                        sub_142b46390(((struct class_14633aab0 *)(v14->f0x2b8_64)));
                                    }
                                }
                                v15 = sub_140ceba40(a1);
                                v16 = v12 + 1;
                                if (((uint8_t)v15 & (v16 < v11)) == 0) break;
                                v12 = v16;
                                continue;
                            }
                        }
                    }
                }
                v17 = v12 + 1;
                if (v17 >= v11) break;
                v12 = v17;
            }
        }
    }
    if ((uint8_t)sub_140ceba40(a1) == 0) {
        return;
    }
    v18 = (struct s_140ceb5d0_33 *)sub_1450da490(v1->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x99c_32;
    if (v19 == 0) {
        return;
    }
    v20 = ((struct s_140ceb5d0_34 *)(((char *)((void *)v18)) + 2464));
    v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 5);
    for (;;) {
        v22 = v20->f0x4_32;
        v23 = (uint64_t)v22 & 0x1ffff;
        if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v24 != NULL), 1)) {
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) == v22 >> 22) {
                    v26 = v24->f0x30_32;
                    if ((v25 & v26) == v26) {
                        v27 = (void *)v24->f0x0_64;
                        if (v27 != NULL) {
                            v28 = (struct s_141313f20_2 *)v20->f0x10_64;
                            v29 = ((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32;
                            if ((uint32_t)sub_140cebc40(a1, v29) == -1) {
                                if ((uint8_t)sub_140ced0c0(v1, ((struct s_1400016d0_33 *)(v29))) != 0) {
                                    if ((uint8_t)sub_141313f20(v1, ((struct s_1400016d0_33 *)(v29)), v28, 0, 1, 0) != 0) {
                                        local_78 = 0;
                                        v30 = (struct s_140ceb5d0_36 *)sub_14570dc50(a1, v20, &local_78);
                                        if (v30 != NULL) {
                                            v30->f0x231_8 = v30->f0x231_8 | 4;
                                            if (local_78 != 0) {
                                                sub_142b46390(((struct class_14633aab0 *)(v30->f0x2b8_64)));
                                            } else if ((uint8_t)sub_140cec6b0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                                                sub_142b46390(((struct class_14633aab0 *)(v30->f0x2b8_64)));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v20 = ((struct s_140ceb5d0_34 *)(((char *)((void *)v20)) + 40));
        v31 = v21 - 40;
        if (v21 == 40) break;
        v21 = v31;
    }
    return;
}

int8_t sub_140ceba40(struct class_14632f570 *a1)
{
    bool v1;

    v1 = (uint8_t)sub_140cebac0(a1) < 4;
    return v1;
}

void *sub_140ceba60(struct s_140ceba60_0 *a1, uint32_t a2)
{
    struct s_140ceba60_32 *v1;

    if (__builtin_expect(!!(a1->f0x68_32 > a2), 0)) {
        v1 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 32)));
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 299) {
                return (void *)v1;
            }
            return NULL;
        }
    }
    if (__builtin_expect(!!(a1->f0xb8_32 <= a2), 1)) {
        return NULL;
    }
    v1 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 112)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if ((v1->f0xd0_32 & 0x7ff) == 299) {
        return (void *)v1;
    }
    return NULL;
}

void sub_140cebaa0(struct s_140cebaa0_0 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x100000) {
        sub_140cebce0(((struct class_14632faf0 *)(a1))); return;
    }
    return;
}

int32_t sub_140cebac0(struct class_14632f570 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = ((uint64_t)(sub_140cebb50(a1, 0)));
    v2 = ((uint64_t)(sub_140cebb50(a1, 1)));
    v3 = ((uint64_t)(sub_140cebb50(a1, 2)));
    v4 = popcnt32(movemask64x4(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v3, (uint128_t)sub_140cebb50(a1, 3), 0, 2), v_shuffle64x2((uint128_t)v1, (uint128_t)v2, 0, 2)), v256(0, 0, 0, 0))) ^ 0xf);
    return v4;
}

void *sub_140cebb50(struct s_140cebb50_0 *a1, uint32_t a2)
{
    struct s_140cebb50_32 *v1;

    if (a1->f0x68_32 > a2) {
        v1 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 32)));
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 299) {
                return (void *)v1;
            }
            return NULL;
        }
    }
    if (__builtin_expect(!!(a1->f0xb8_32 > a2), 0)) {
        v1 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 112)));
        if (v1 != NULL) {
            if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) == 299), 1)) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}

int8_t sub_140cebb90(struct class_14633aab0 *a1, uint32_t a2)
{
    struct class_14633ce90 *v1;
    uint32_t v2, v4, v5, v6, v8, v11;
    uint64_t v3, v7;
    uint8_t v9, v12;
    void *v10;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct class_14633ce90 *)a1->f0x8_64;
    v2 = v1->f0x18_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x20_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = ((v6 >> 16) ^ v6) & v4;
    v8 = *(uint32_u *)(v3 + (v7 << 3));
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a2) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v3 + 8);
        for (;;) {
            v7 = (uint32_t)(((uint64_t)v10 + (v7 << 3) - v3) >> 3) & v4;
            v11 = *(uint32_u *)(v3 + (v7 << 3));
            v12 = v11 != 0;
            v9 = v12;
            if ((v12 & (v11 != a2)) == 0) break;
        }
    }
    if (v9 != 0) {
        return *(uint8_t *)(v3 + (v7 << 3) + 4);
    }
    return 0;
}

int32_t sub_140cebc40(struct s_140cebb50_0 *a1, void *a2)
{
    struct s_140cebc40_32 *v1;
    struct s_140cebc40_33 *v2;
    struct s_140cebc40_34 *v3;
    struct s_140cebc40_35 *v4;
    uint32_t v5;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_140cebc40_32 *)sub_140cebb50(a1, 0);
    if (__builtin_expect(!!(v1 != NULL && v1->f0x238_64 == (uint64_t)a2), 1)) {
        return 0;
    }
    v2 = (struct s_140cebc40_33 *)sub_140cebb50(a1, 1);
    if (v2 != NULL && v2->f0x238_64 == (uint64_t)a2) {
        return 1;
    }
    v3 = (struct s_140cebc40_34 *)sub_140cebb50(a1, 2);
    if (v3 == NULL || v3->f0x238_64 != (uint64_t)a2) {
        v4 = (struct s_140cebc40_35 *)sub_140cebb50(a1, 3);
        if (__builtin_expect(!!(v4 == NULL || v4->f0x238_64 != (uint64_t)a2), 0)) {
            v5 = 0xffffffff;
        } else {
            v5 = 3;
        }
    } else {
        v5 = 2;
    }
    return v5;
}

void sub_140cebce0(struct s_140cebce0_0 *a1)
{
    struct s_140dcedf0_0 *v1;
    struct s_140cebce0_32 *v2;
    struct s_141315a90_1 *v3;

    v1 = (struct s_140dcedf0_0 *)sub_141312790(((struct s_1406692d0_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cebce0_32 *)sub_140dcedf0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141315a90_1 *)sub_140a09cc0(((void *)(v2->f0x10_64)), v2->f0x18_16);
    if (v3 != NULL) {
        if ((uint64_t)v3 != a1->f0x238_64) {
            sub_140cec620(a1, v3); return;
        }
        sub_140cebdf0(a1, 0); return;
    }
    return;
}

int8_t sub_140cebd40(struct class_14632f570 *a1)
{
    struct s_140cebd40_32 *v1;
    struct s_140cebd40_33 *v2;
    struct s_140cebd40_34 *v3;
    struct s_140cebd40_35 *v4;

    v1 = (struct s_140cebd40_32 *)sub_140cebb50(a1, 0);
    if (v1 != NULL) {
        if (__builtin_expect(!!((v1->f0xd0_32 & 0x1fc0000) == 0x100000), 1)) {
            return 1;
        }
    }
    v2 = (struct s_140cebd40_33 *)sub_140cebb50(a1, 1);
    if (v2 != NULL) {
        if ((v2->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return 1;
        }
    }
    v3 = (struct s_140cebd40_34 *)sub_140cebb50(a1, 2);
    if (v3 != NULL) {
        if ((v3->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return 1;
        }
    }
    v4 = (struct s_140cebd40_35 *)sub_140cebb50(a1, 3);
    if (v4 != NULL) {
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x100000) {
            return 1;
        }
    }
    return 0;
}

void sub_140cebdf0(struct s_140cebdf0_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_141314580_1 *v2;
    uint64_t v3;
    struct s_1414aa460_1 *v4;

    v1 = (void *)a1->f0x248_64;
    if (__builtin_expect(!!(v1 != NULL && a2 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x231_8 & 4) != 0), 0)) {
        v2 = (struct s_141314580_1 *)sub_141317740(a1);
        v3 = (__clobbered_r9 & 0xffffffffffffff00) | ((a1->f0x231_8 & 4) >> 2);
    } else {
        v2 = NULL;
        v3 = 0;
    }
    v4 = (struct s_1414aa460_1 *)sub_141314340(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x238_64)), v2, v3);
    if (((v4 == v1) | (v4 == NULL)) == 0) {
        sub_141315570(a1, v4, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0);
        sub_141315140(a1); return;
    }
    return;
}

void sub_140cebe90(struct class_14632f570 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x35c_32 = 0xbf800000;
    sub_144ecf9b0(); return;
}

void sub_140cebec0(struct class_14632f570 *a1)
{
    uint32_t v1, v2, v4, v7;
    struct s_140003c10_0 *v3;
    struct s_140cebec0_33 *v5;
    void *v6;
    struct s_140cebec0_34 *v8;
    int32_t v9, v13;
    struct s_140cebec0_35 *v10;
    uint64_t v11, v12, v15, v17, v19;
    struct s_140cebec0_36 *v14;
    uint128_t v16, v18;
    uint8_t v20, v21;
    struct s_140cebec0_32 *v22;
    struct s_140cebec0_37 *v23;
    struct s_140cebec0_38 *v24;
    struct s_140cebec0_39 *v25;
    uint64_t local_d0;
    uint8_t local_c8[44];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a1->f0x2b8_32;
    if (__builtin_expect(!!(((a1->f0x2bc_32 != 0) & (v1 != 0)) != 0), 1)) {
        v2 = a1->f0x2c0_32;
        if ((int32_t)v2 >= 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x2c4_32) > v2) {
                sub_141644620(a1); return;
            }
        }
        v3 = (struct s_140003c10_0 *)a1->f0x2c8_64;
        if ((uint8_t)sub_144d9db40(v3) != 0) {
            sub_140003c10(v3, local_c8);
            if (*(uint32_u *)local_c8 == v1) goto L_b16;
        }
        sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 712)));
        sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 712)), a1->f0x2b8_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        v3 = (struct s_140003c10_0 *)a1->f0x2c8_64;
    L_b16:
        if ((uint8_t)sub_144d9db40(v3) == 0) {
            return;
        }
        if ((uint8_t)sub_14526ac00(v3) == 0) {
            return;
        }
        v4 = a1->f0x2b8_32;
        if (v4 == 0) {
            sub_141644620(a1); return;
        }
        v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v6 = (void *)v5->f0x28_64;
        v7 = (uint32_t)sub_141abd610(v5->f0x20_32, v6, v4);
        if (v7 == -1) {
            sub_141644620(a1); return;
        }
        v8 = (struct s_140cebec0_34 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v7 >> 4) * 272 + ((v7 & 0xf) << 4) + 20)), ((char *)((void *)a1)) + 700);
        if (v8 == NULL) {
            sub_141644620(a1); return;
        }
        *(uint64_u *)local_c8 = v8->f0x40_64;
        *(uint64_u *)&local_c8[8] = 0xffffffff;
        *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_c8[40] = 0xe0c02e41;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c8)));
        v9 = *(uint32_u *)&local_c8[8];
        if (v9 >= *(int32_u *)&local_c8[16]) {
            v10 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
            if (v9 < (int32_t)(v10->f0x1c_32 & 0x7fffffff)) {
                v11 = v10->f0x20_64;
                if (((v11 != 1) & (v11 != 0xffffffffffffffe0 - (uint64_t)v10)) != 0) {
                    v12 = 0xe0c02e41;
                    goto L_b27;
                }
            }
        }
        *(uint64_u *)local_c8 = v8->f0x40_64;
        *(uint64_u *)&local_c8[8] = 0xffffffff;
        *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_c8[40] = 0x7242ca60;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_c8)));
        v13 = *(uint32_u *)&local_c8[8];
        if (v13 < *(int32_u *)&local_c8[16]) {
            sub_141644620(a1); return;
        }
        v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
        if (v13 >= (int32_t)(v14->f0x1c_32 & 0x7fffffff)) {
            sub_141644620(a1); return;
        }
        v15 = v14->f0x20_64;
        if (((v15 != 1) & (v15 != 0xffffffffffffffe0 - (uint64_t)v14)) == 0) {
            sub_141644620(a1); return;
        }
        v12 = 0x7242ca60;
    L_b27:
        sub_140210950(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x3cbe8479, v12);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x97efdc0d, ((struct class_14667eb80 *)(v8)));
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xb75fcf11, *(uint32_u *)&g_1492de71c);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x29b07308);
        local_d0 = (uint64_t)sub_142b4cab0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, &local_d0, 8);
        *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
        v16 = *(uint128_u *)local_c8;
        v17 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_c8[16];
        *(uint64_u *)&local_78[24] = v17;
        *(uint128_u *)local_78 = v16;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2a0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1552)), 0xb24ae2b8, local_78, 1);
        local_d0 = (uint64_t)sub_142b4cae0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), a1, 0, &local_d0, 8);
        *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
        v18 = *(uint128_u *)local_c8;
        v19 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_98[24] = v19;
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_c8[16];
        *(uint128_u *)local_98 = v18;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2a0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1576)), 0x550a14cf, local_98, 1);
        v20 = (a1->f0x248_8 & 0xf9) | 2;
        a1->f0x248_8 = v20;
        a1->f0x2b8_64 = 0;
        a1->f0x2c0_32 = 0xffffffff;
        v21 = v20;
    } else {
        v21 = a1->f0x248_8;
    }
    if ((v21 & 2) == 0) {
        return;
    }
    if ((v21 & 4) != 0) {
        if ((uint8_t)sub_14173aab0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0.05f, -1.0f) == 0) {
            sub_141644620(a1);
            return;
        }
    }
    v22 = (struct s_140cebec0_32 *)sub_140cebb50(a1, 0);
    if (v22 != NULL) {
        if ((v22->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            sub_141644620(a1);
            return;
        }
    }
    v23 = (struct s_140cebec0_37 *)sub_140cebb50(a1, 1);
    if (v23 != NULL) {
        if ((v23->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            sub_141644620(a1);
            return;
        }
    }
    v24 = (struct s_140cebec0_38 *)sub_140cebb50(a1, 2);
    if (v24 != NULL) {
        if ((v24->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            sub_141644620(a1);
            return;
        }
    }
    v25 = (struct s_140cebec0_39 *)sub_140cebb50(a1, 3);
    if (v25 == NULL) {
        return;
    }
    if ((v25->f0xd0_32 & 0x1fc0000) != 0xc0000) {
        return;
    }
    sub_141644620(a1);
    return;
}

void sub_140cec3a0(struct class_14632f570 *a1)
{
    uint128_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_140cec410(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x358_32 = v1;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xc2728836, v1);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x1ed87bbf, 1);
    if (__builtin_expect(!!((uint8_t)sub_140ceab20(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0), 0)) {
        a1->f0x2d8_8 = a1->f0x2d8_8 | 1;
    }
    sub_144ecf9b0(); return;
}

float sub_140cec410(struct s_1413133b0_2 *a1)
{
    uint32_t local_c;

    local_c = 0x3e000000;
    sub_1413133b0(&local_c, 1, a1, 0, 0);
    return f32_max_x86(as_f32(local_c), 0.0f);
}

int32_t sub_140cec450(struct class_14632f570 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_14633aab0 *v3;

    v1 = ((char *)((void *)a1)) + 592;
    sub_1408e2260(v1, ((void *)(&g_14632fa98)));
    v2 = sub_1402130b0(v1);
    if ((uint8_t)v2 != 0) {
        v3 = (struct class_14633aab0 *)a1->f0x2a0_64;
        if (v3 == NULL) {
            sub_1402104d0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_14632fa98)), 0);
            sub_140210500(((struct class_146657060 *)(v1)));
            v3 = (struct class_14633aab0 *)a1->f0x2a0_64;
        }
        sub_14042fa70(v3, 0xc2728836, 0.125f);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x1ed87bbf, 1);
    }
    return v2;
}

void sub_140cec4e0(struct class_14632f570 *a1)
{
    uint128_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((void (*)(FD_ANYARGS))sub_141160740)(a1->f0x10_64, a1->f0x35c_32,   &v1);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xc2728836, v1);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0x1ed87bbf, 0);
    sub_144ecf9b0(); return;
}

void sub_140cec540(struct class_14632f570 *a1)
{
    struct s_140cec6f0_0 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140cec6f0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140cec6f0(v1) != 0) {
            sub_140ceb5d0(a1);
            if ((uint8_t)sub_140ceaa50(a1) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_140ceab60(a1) == 0), 1)) {
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v2 = 1;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                    sub_144ecf9b0(); return;
                }
            }
            sub_140ceaaa0(a1);
            sub_144ecf9b0(); return;
        }
    }
    if (!(a1->f0xd4_f32 > 0.0f)) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((a1->f0x248_8 & 0x20) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1410143c0(v1, 0, 1) != 0), 0)) {
            sub_144ecf9b0(); return;
        }
    }
    if (!(0.0f >= as_f32((uint32_t)sub_1401880c0(((struct class_14633aab0 *)(a1->f0x2a0_64)), 0xd21c0504, 0)))) {
        if (!(a1->f0xd4_f32 > 3.0f)) {
            sub_144ecf9b0(); return;
        }
    }
    v2 = 3;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

void sub_140cec620(struct s_140cec620_0 *a1, struct s_141315a90_1 *a2)
{
    uint64_t v1;
    struct s_140cec620_32 *v2;
    struct s_1440c9ba0_0 *v3;

    sub_14546b690(((char *)((void *)a1)) + 568, a2);
    v1 = a1->f0x230_64;
    a1->f0x230_64 = v1 & 0xfffffffffffffbff;
    v2 = (struct s_140cec620_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1440c9ba0_0 *)sub_1450da490(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1440c9ba0(v3, a2) != 0) {
                a1->f0x230_64 = v1 | 0x400;
            }
        }
    }
    sub_1413157b0(a1, v2, a2);
    sub_140cebdf0(a1, 1); return;
}

int8_t sub_140cec6b0(struct s_140cec6b0_0 *a1)
{
    struct s_140cec6b0_32 *v1;
    struct s_140cec6b0_33 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140cec6b0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140cec6b0_33 *)v1->f0x1080_64;
        if (v2 != NULL) {
            v3 = 1;
            if ((v2->f0x101_8 & 1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140cec6f0(struct s_140cec6f0_0 *a1)
{
    uint32_t v1, v9, v13, v16, v17, v21, v24, v28, v29, v30;
    struct s_140cec6f0_32 *v2;
    uint8_t v3, v6;
    struct s_140cec6f0_33 *v4;
    struct s_141313f20_1 *v5;
    struct s_140cec6f0_35 *v7;
    struct s_140cec6f0_36 *v8;
    uint64_t v10, v11, v14, v19, v20, v22, v25, v31, v32, v33, v36;
    void *v12, *v23;
    struct s_140cec6f0_37 *v15;
    struct s_140cec6f0_38 *v18;
    struct s_141313f20_1 *v26;
    struct s_140cec6f0_34 *v27;
    struct s_140cec6f0_39 *v34;
    struct s_140cec6f0_40 *v35;
    uint8_t local_b8[64];
    uint64_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140cec6f0_32 *)sub_1450da490(v1);
    v3 = a1->f0x30_8;
    if (__builtin_expect(!!(v3 == 3), 0)) {
        v4 = (struct s_140cec6f0_33 *)sub_144fa1860(v1);
        if (v4 != NULL && (v4->f0xe62_8 & 0x40) != 0) {
            v5 = NULL;
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
        }
        if (v2 == NULL) {
            if ((uint8_t)sub_140ceca80(3, v1) != 0) {
                v5 = (struct s_141313f20_1 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
            }
            v5 = (struct s_141313f20_1 *)(uint64_t)v1;
            v6 = 0;
            goto L_b6;
        }
        if ((v2->f0x58_8 & 0x20) != 0) {
            v7 = (struct s_140cec6f0_35 *)sub_144d9f7c0(v1);
            if (v7 != NULL) {
                v8 = (struct s_140cec6f0_36 *)v7->f0x6e68_64;
                if (v8 != NULL) {
                    if ((uint8_t)sub_1409c4860(v8->f0x44_32, ((void *)(v8->f0x48_64)), 0x3cbbc60f) == 0) {
                        v9 = v2->f0x99c_32;
                        v6 = 1;
                        if (v9 == 0) {
                            v5 = (struct s_141313f20_1 *)(uint64_t)v1;
                            goto L_b6;
                        }
                        v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                        v11 = 0;
                        v5 = (struct s_141313f20_1 *)(uint64_t)v1;
                        for (;;) {
                            v12 = ((char *)((void *)v2)) + v11;
                            v13 = *(uint32_u *)(((char *)(v12)) + 2468);
                            v14 = (uint64_t)v13 & 0x1ffff;
                            if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
                                v15 = ((struct s_140cec6f0_37 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                                if (v15 != NULL) {
                                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                                    if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                                        v17 = v15->f0x30_32;
                                        if ((v16 & v17) == v17) {
                                            v5 = (struct s_141313f20_1 *)v15->f0x0_64;
                                            if (v5 != NULL) {
                                                v5 = ((struct s_1400016d0_33 *)(((char *)((void *)v5)) + (uint32_t)v14 * v15->f0x8_32));
                                                v18 = (struct s_140cec6f0_38 *)sub_1450da490(*(uint32_u *)(((char *)((void *)v5)) + 156));
                                                if (v18 != NULL && (v18->f0x15_8 & 8) != 0) {
                                                    v19 = sub_141313f20(a1, v5, ((struct s_140754e20_0 *)(*(uint64_u *)(((char *)(v12)) + 2480))), 0, 1, 0);
                                                    v5 = (struct s_141313f20_1 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                                                    if ((uint8_t)v19 != 0) {
                                                        return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v11 = v11 + 40;
                            if (v10 == v11) goto L_b6;
                        }
                    }
                }
            }
        }
    }
    v20 = sub_140ceca80(v3, v1);
    v5 = (struct s_141313f20_1 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    if ((uint8_t)v20 != 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
    }
    if (v2 == NULL) {
        v6 = 0;
    } else {
        v21 = v2->f0x99c_32;
        if (v21 == 0) {
            v6 = 0;
        } else {
            *(uint64_u *)&local_b8[56] = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5);
            v22 = 0;
            for (;;) {
                v23 = ((char *)((void *)v2)) + v22;
                v24 = *(uint32_u *)(((char *)(v23)) + 2468);
                v25 = (uint64_t)v24 & 0x1ffff;
                if (__builtin_expect(!!(v25 == 0x1ffff), 1)) {
                    v26 = NULL;
                } else {
                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                    if (v27 == NULL) {
                        v26 = NULL;
                    } else {
                        v28 = v27->f0x30_32;
                        v29 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
                        if ((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0) {
                            v26 = (struct s_141313f20_1 *)((uint32_t)v25 * v27->f0x8_32 + v27->f0x0_64);
                        } else {
                            v26 = NULL;
                        }
                    }
                }
                if ((uint8_t)sub_141313f20(a1, v26, ((struct s_140754e20_0 *)(*(uint64_u *)(((char *)(v23)) + 2480))), 0, 1, 0) != 0) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
                }
                v22 = v22 + 40;
                if (*(uint64_u *)&local_b8[56] == v22) {
                    v6 = 0;
                    break;
                }
            }
        }
    }
L_b6:
    v30 = (uint32_t)sub_14522cfa0(a1, &local_78, 6);
    if (v30 == 0) {
        v5 = NULL;
        return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
    }
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v5 = (struct s_141313f20_1 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_141313f20(a1, ((struct s_1400016d0_33 *)(local_78)), 0, 1, 0, 0) != 0) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
        }
        v31 = v30 - 1;
        v32 = 1;
        while (v32 - v31 != 1) {
            if ((uint8_t)sub_141313f20(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(local_b8 + (v32 << 3) + 64))), 0, 1, 0, 0) != 0) break;
            v32 = v32 + 1;
        }
        v5 = (struct s_141313f20_1 *)(((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)(v32 < v30));
        return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
    }
    v33 = 1;
    v5 = (struct s_141313f20_1 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
    for (;;) {
        v34 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_b8 + (v33 << 3) + 56)));
        if (v34 != NULL) {
            v35 = (struct s_140cec6f0_40 *)sub_1450da490(v34->f0x9c_32);
            if (v35 != NULL && (v35->f0x15_8 & 8) != 0) {
                if ((uint8_t)sub_141313f20(a1, v34, 0, 1, 0, 0) != 0) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
                }
            }
        }
        v5 = (struct s_141313f20_1 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v33 < v30));
        v36 = v33 + 1;
        if (v33 == v30) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & 1);
        }
        v33 = v36;
    }
}

int32_t sub_140ceca80(uint8_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 3), 0)) {
        v1 = 0;
    } else {
        v1 = sub_140cecab0(a2, 0, 0, 1, 0);
    }
    return v1;
}

int8_t sub_140cecab0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    struct s_140cecab0_32 *v2;
    struct s_140cecab0_33 *v4;
    struct s_140cecab0_34 *v5;
    struct s_140cecab0_35 *v6;
    uint16_t v7;
    struct s_140cecab0_36 *v8;
    uint32_t v9, v11, v12;
    struct s_140cecab0_37 *v10;
    uint64_t v13;

    v1 = a5;
    if ((a3 | a4) != 1) {
        return 0;
    }
    v2 = (struct s_140cecab0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (a4 == 0) {
        v3 = (uint8_t)(uint64_t)v2;
    } else {
        v4 = (struct s_140cecab0_33 *)v2->f0x1d00_64;
        if (v4 != NULL) {
            v5 = (struct s_140cecab0_34 *)sub_140cecbd0(((struct s_140073030_34 *)(v4->f0x20_64)));
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                v6 = (struct s_140cecab0_35 *)sub_1450da490(v5->f0x9c_32);
                if (v6 != NULL && (v6->f0x11_8 & 2) != 0) {
                    return 0;
                }
            }
            v7 = v4->f0x4_16;
            if (v1 != 0 && ((uint32_t)v7 & 0x800) != 0) {
                return 0;
            }
            if (((uint8_t)v7 & 0x10) == 0) {
                v3 = v7;
            } else {
                v3 = 1;
                if (a2 == NULL || v5 == a2) {
                    return v3;
                }
            }
        } else {
            v3 = (uint8_t)(uint64_t)v2;
        }
    }
    if (a3 == 0) {
        return 0;
    }
    v8 = (struct s_140cecab0_36 *)v2->f0x1d08_64;
    if (v8 == NULL || (v8->f0x6_8 & 8) == 0) {
        return 0;
    }
    v3 = 1;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return v3;
    }
    v9 = v8->f0x18_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if (__builtin_expect(!!((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)), 0)) {
            v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
            if (v13 != (uint64_t)a2) {
                return 0;
            }
            return v3;
        }
    }
    v13 = 0;
    if (v13 == (uint64_t)a2) {
        return v3;
    }
    return 0;
}

uint64_t sub_140cecbd0(struct s_140cecbd0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_140a09cc0(((void *)(a1->f0x10_64)), a1->f0x18_16)));
}

void sub_140cecbf0(struct class_14632f570 *a1, void *a2)
{
    struct s_140cecbf0_32 *v1;
    struct s_140cecbf0_33 *v2;
    struct s_140cecbf0_34 *v3;
    uint32_t v4, v14, v37;
    struct s_140ced0c0_1 *v5;
    struct s_140cecbf0_35 *v6;
    bool v7, v9, v11, v19, v36;
    struct s_140cecbf0_40 *v8;
    struct s_140cecbf0_41 *v10;
    struct s_140cecbf0_38 *v12;
    uint8_t v13, v21, v22, v25, v26, v28, v29;
    uint64_t v15, v23, v27, v30, v32, v33, v34, v35, v38, v41;
    struct s_140ced400_0 *v16;
    struct s_140ced400_0 *v17;
    struct s_140ced400_0 *v18;
    struct s_140cecbf0_36 *v20;
    struct s_140cecbf0_37 *v24;
    struct s_140cecbf0_39 *v31;
    void *v39, *v40;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_140cecbf0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140cecbf0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140cecbf0_34 *)v2->f0x1d00_64;
    if (v3 == NULL || (v3->f0x4_8 & 0x10) == 0) {
        return;
    }
    v4 = v3->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140ced0c0_1 *)sub_140cecbd0(((struct s_140073030_34 *)(v3->f0x20_64)));
    if (__builtin_expect(!!((uint8_t)sub_140ced0c0(v1, v5) == 0), 1)) {
        return;
    }
    v6 = (struct s_140cecbf0_35 *)sub_140cebb50(a1, 0);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v7 = v6 != NULL;
        if (__builtin_expect(!!(v7), 0)) {
            if (__builtin_expect(!!((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v6, 0)   == v4), 1)) {
                return;
            }
            if ((v6->f0xc0_8 & 4) == 0) {
                v8 = (struct s_140cecbf0_40 *)sub_140cebb50(a1, 1);
                v9 = v8 != NULL;
                if (v9) {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v8, 1)   == v4) {
                        return;
                    }
                    if ((v8->f0xc0_8 & 4) == 0) {
                        v10 = (struct s_140cecbf0_41 *)sub_140cebb50(a1, 2);
                        v11 = v10 != NULL;
                        if (v11) {
                            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v10, 2)   == v4) {
                                return;
                            }
                            if ((v10->f0xc0_8 & 4) == 0) {
                                v12 = (struct s_140cecbf0_38 *)sub_140cebb50(a1, 3);
                                if (__builtin_expect(!!(v12 == NULL), 1)) {
                                    v13 = 0;
                                    *(uint8_t *)a2 = v13;
                                    v14 = 3;
                                    goto L_b13;
                                }
                                v15 = ((int32_t (*)(FD_ANYARGS))sub_140ced400)(v12, 3);
                                if ((uint32_t)v15 != v4) goto L_b72;
                                return;
                            }
                        }
                        *(uint8_t *)a2 = v11;
                        v14 = 2;
                        goto L_b39;
                    }
                }
                *(uint8_t *)a2 = v9;
                v14 = 1;
                goto L_b38;
            }
        }
        *(uint8_t *)a2 = v7;
        v16 = (struct s_140ced400_0 *)sub_140cebb50(a1, 1);
        if (v16 != NULL) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v16, 1)   == v4) {
                return;
            }
            v14 = 0;
        } else {
            v14 = 0;
        }
    L_b38:
        v17 = (struct s_140ced400_0 *)sub_140cebb50(a1, 2);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v17, 2)   == v4) {
                return;
            }
        }
    L_b39:
        v18 = (struct s_140ced400_0 *)sub_140cebb50(a1, 3);
        if (v18 == NULL) goto L_b13;
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v18, 3)   != v4) goto L_b13;
        return;
    }
    v19 = v6 != NULL;
    if (__builtin_expect(!!(v19), 0)) {
        if (v6->f0x238_64 == (uint64_t)v5) {
            return;
        }
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_140ced400)(v6, 0)   == v4) {
            return;
        }
        if ((v6->f0xc0_8 & 4) == 0) {
            v20 = (struct s_140cecbf0_36 *)sub_140cebb50(a1, 1);
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                v21 = 1;
                v14 = 0xffffffff;
                goto L_b29;
            }
            v22 = 0;
            *(uint8_t *)a2 = v22;
            v14 = 1;
            goto L_b9;
        }
    }
    *(uint8_t *)a2 = v19;
    v20 = (struct s_140cecbf0_36 *)sub_140cebb50(a1, 1);
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v21 = 0;
        v14 = 0;
    L_b29:
        if (__builtin_expect(!!(v20->f0x238_64 == (uint64_t)v5), 1)) {
            return;
        }
        v23 = sub_140ced400(((struct s_140ced400_0 *)(v20)));
        if ((uint32_t)v23 == v4) {
            return;
        }
        if (v21 != 0) {
            if ((v20->f0xc0_8 & 4) == 0) {
                v24 = (struct s_140cecbf0_37 *)sub_140cebb50(a1, 2);
                if (v24 != NULL) {
                    v14 = 0xffffffff;
                    goto L_b56;
                }
                v25 = 0;
                goto L_b35;
            }
            v26 = 1;
            *(uint8_t *)a2 = v26;
            v14 = 1;
        }
    } else {
        v14 = 0;
    }
L_b9:
    v24 = (struct s_140cecbf0_37 *)sub_140cebb50(a1, 2);
    if (__builtin_expect(!!(v24 == NULL), 1)) {
        if (v14 == -1) {
            v25 = 0;
            goto L_b35;
        }
        v12 = (struct s_140cecbf0_38 *)sub_140cebb50(a1, 3);
        goto L_b12;
    }
L_b56:
    if (v24->f0x238_64 == (uint64_t)v5) {
        return;
    }
    v27 = sub_140ced400(((struct s_140ced400_0 *)(v24)));
    if ((uint32_t)v27 == v4) {
        return;
    }
    if (v14 != -1) {
        v12 = (struct s_140cecbf0_38 *)sub_140cebb50(a1, 3);
        goto L_b12;
    }
    if ((v24->f0xc0_8 & 4) == 0) {
        v12 = (struct s_140cecbf0_38 *)sub_140cebb50(a1, 3);
        if (v12 != NULL) {
            v14 = 0xffffffff;
            goto L_b69;
        }
        v28 = 0;
        *(uint8_t *)a2 = v28;
        v14 = 3;
        goto L_b13;
    }
    v25 = 1;
L_b35:
    *(uint8_t *)a2 = v25;
    v12 = (struct s_140cecbf0_38 *)sub_140cebb50(a1, 3);
    v14 = 2;
L_b12:
    if (__builtin_expect(!!(v12 != NULL), 0)) {
    L_b69:
        if (v12->f0x238_64 == (uint64_t)v5) {
            return;
        }
        v15 = sub_140ced400(((struct s_140ced400_0 *)(v12)));
        if ((uint32_t)v15 == v4) {
            return;
        }
        if (v14 != -1) goto L_b13;
    L_b72:
        if ((v12->f0xc0_8 & 4) == 0) {
            return;
        }
        v29 = 1;
        *(uint8_t *)a2 = v29;
        v14 = 3;
    }
L_b13:
    v30 = ((uint64_t)(sub_141314340(v1, v5, 0, 0)));
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v32 = v31->f0x20_64;
    for (;;) {
        if ((uint32_t)v32 == 0x1fffe) break;
        v33 = (uint64_t)(uint32_t)v32 << 2;
        v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
        v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
        v36 = v32 == v35;
        if (__builtin_expect(!!(v32 == v35), 0)) {
            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
            v38 = v31->f0x28_64 + v33;
            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
            v39 = (void *)v31->f0x0_64;
            if (v39 == NULL) break;
            v40 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
            if (v31->f0x18_64 != 0) {
                sub_14004c030(v31, v40);
            }
            ((struct class_14632faf0 *)((struct class_14632faf0 *)v40))->ctor((uint8_t)v14, v4, v5, v30);
            v41 = (int64_t)(int32_t)v14 << 2;
            sub_140210740(((struct class_146657060 *)(((char *)(v40)) + 616)), ((struct class_146657060 *)(((char *)((void *)a1)) + 592)), ((void *)(g_14632fab0 + v41)), ((void *)(g_14632fac0 + v41)));
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), *(uint32_u *)(g_14632faa0 + v41), 1);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v40)), v14); return;
        }
        v32 = v36 ? v32 : v35;
    }
    __trap("bp");
}

int8_t sub_140ced0c0(struct s_140ced0c0_0 *a1, struct s_140ced0c0_1 *a2)
{
    uint64_t v1;

    if (a1->f0x30_8 == 3) {
        v1 = sub_1413128f0(a1, a2, 0);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    if (a2 != NULL) {
        v1 = ((uint64_t)(sub_1450da490(a2->f0x9c_32)));
        if (v1 != 0 && (*(uint8_t *)(v1 + 21) & 8) != 0) {
            return 1;
        }
    }
    v1 = ((uint64_t)(sub_1450da490(a1->f0x9c_32)));
    if (v1 != 0 && (*(uint8_t *)(v1 + 88) & 0x20) != 0) {
        return 0;
    }
    return 1;
}

struct class_14632faf0 *class_14632faf0::ctor(uint8_t a2, uint32_t a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_14632faf0_vtbl *)((void *)&g_14632faf0));
    this->f0x230_64 = 0;
    this->f0x238_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 568);
    }
    this->f0x240_8 = a2;
    this->f0x244_32 = 0xffffffff;
    this->f0x248_64 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 616)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 728)))->ctor();
    this->f0x318_64 = 12;
    this->f0x350_64 = 12;
    this->f0x418_32 = 3;
    this->f0x41c_8 = 0;
    this->f0x420_8 = 0;
    this->f0x424_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x438_32 = 12;
    this->f0x470_64 = 12;
    this->f0x538_32 = 3;
    this->f0x53c_8 = 0;
    sub_140ced3b0(((struct s_140ced3b0_0 *)(((char *)((void *)this)) + 1344)));
    this->f0x870_32 = 0;
    this->f0x874_64 = 0xbf800000bf800000;
    this->f0x87c_32 = a3;
    this->f0x8a0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2176) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2216) = 0;
    this->f0x8b8_32 = 0;
    this->f0x8bc_64 = 0xffffffff;
    this->f0x8c4_32 = 0xffffffff;
    this->f0x8c8_64 = 0;
    this->f0x8d0_16 = 0xffff;
    this->f0x8ef_16 = 0xff00;
    *(uint128_u *)(((char *)((void *)this)) + 2264) = 0;
    this->f0x8e8_32 = 0;
    this->f0x8f8_64 = 0;
    this->f0x900_32 = 0;
    this->f0x904_8 = 0;
    this->f0x908_64 = *(uint64_u *)&g_14aaeb6ec;
    this->f0x910_32 = *(uint32_u *)&g_14aaeb6f4;
    this->f0x914_32 = 0x1ffff;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2352)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2376)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2400)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2424)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2448)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2472)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2496)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12b;
    if (__builtin_expect(!!((*(uint8_t *)&g_14a955035 & 8) == 0), 0)) {
        v2 = atomic_or64((uint64_t)&g_14a955030, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x80000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct s_140ced3b0_0 *sub_140ced3b0(struct s_140ced3b0_0 *a1)
{
    a1->f0x8_32 = 36;
    *(uint128_u *)a1 = 0;
    a1->f0xa0_64 = 36;
    a1->f0x2e8_32 = 3;
    a1->f0x2ec_8 = 0;
    a1->f0x2f0_64 = 4;
    a1->f0x328_8 = a1->f0x328_8 & 0xfe;
    return a1;
}

int32_t sub_140ced400(struct s_140ced400_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x100000 && a1->f0x68_32 != 0), 0)) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            return *(uint32_u *)(((char *)(v1)) + 560);
        }
    }
    return *(uint32_u *)(((char *)((void *)a1)) + 2172);
}

void *sub_140ced440(struct class_14632f570 *a1, struct s_141312800_0 *a2, void *a3)
{
    void *v1, *v5;
    struct s_1452dfc40_1 *v2;
    uint32_t v3, v6;
    int64_t v4;

    *(uint8_t *)a3 = 0;
    if ((uint8_t)sub_1402130c0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 688))) == 0) {
        return NULL;
    }
    v1 = (void *)sub_141314340(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, 0, 0);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ced5f0(v1) != 0), 0)) {
        v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 3, a2, v1, ((uint64_t)(a3)));
        if (v2 != NULL) {
            v3 = 3;
            v4 = v3;
            v5 = (void *)v2;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, v4);
            return v5;
        }
        v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 2, a2, v1, ((uint64_t)(a3)));
        if (v2 != NULL) {
            v3 = 2;
        } else {
            v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 1, a2, v1, ((uint64_t)(a3)));
            if (v2 != NULL) {
                v3 = 1;
            } else {
                v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 0, a2, v1, ((uint64_t)(a3)));
                if (v2 == NULL) {
                    return NULL;
                }
                v3 = 0;
            }
        }
        v4 = v3;
        v5 = (void *)v2;
    } else {
        v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 0, a2, v1, ((uint64_t)(a3)));
        if (v2 == NULL) {
            v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 1, a2, v1, ((uint64_t)(a3)));
            if (v2 != NULL) {
                v6 = 1;
            } else {
                v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 2, a2, v1, ((uint64_t)(a3)));
                if (v2 != NULL) {
                    v6 = 2;
                } else {
                    v2 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 3, a2, v1, ((uint64_t)(a3)));
                    if (v2 == NULL) {
                        return NULL;
                    }
                    v6 = 3;
                }
            }
        } else {
            v6 = 0;
        }
        v4 = v6;
        v5 = (void *)v2;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, v4);
    return v5;
}

int8_t sub_140ced5f0(void *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_1492de734 != 1 || *(uint32_u *)a1 != 0x831e3be5), 1)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}

void *sub_140ced610(struct class_14632f570 *a1, uint32_t a2, struct s_1450caf90_0 *a3, void *a4, uint64_t a5)
{
    void *v1, *v12, *v13;
    struct s_140ced610_32 *v2;
    uint8_t v3;
    struct s_140ced610_33 *v4;
    uint64_t v5, v6, v7, v8, v11, v14;
    bool v9;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = (struct s_140ced610_32 *)sub_140cebb50(a1, a2);
    if (v2 != NULL) {
        if (__builtin_expect(!!((v2->f0xc0_8 & 4) == 0), 1)) {
            return NULL;
        }
        v3 = 1;
    } else {
        v3 = 0;
    }
    *(uint8_t *)v1 = v3;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (__builtin_expect(!!(v5 == v8), 0)) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_14632faf0 *)((struct class_14632faf0 *)v13))->ctor_2((uint8_t)a2, a3, ((uint64_t)(a4)));
            v14 = (uint64_t)a2 << 2;
            sub_140210740(((struct class_146657060 *)(((char *)(v13)) + 616)), ((struct class_146657060 *)(((char *)((void *)a1)) + 592)), ((void *)(g_14632fab0 + v14)), ((void *)(g_14632fac0 + v14)));
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2a0_64)), *(uint32_u *)(g_14632faa0 + v14), 1);
            return v13;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_14632faf0 *class_14632faf0::ctor_2(uint8_t a2, struct s_1400016d0_33 *a3, uint64_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_14632faf0_vtbl *)((void *)&g_14632faf0));
    this->f0x230_64 = 0;
    this->f0x238_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)this)) + 568);
    this->f0x240_8 = a2;
    this->f0x244_32 = 0xffffffff;
    this->f0x248_64 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 616)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)this + 728)))->ctor();
    this->f0x318_64 = 12;
    this->f0x350_64 = 12;
    this->f0x418_32 = 3;
    this->f0x41c_8 = 0;
    this->f0x420_8 = 0;
    this->f0x424_64 = 0xbf800000bf800000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    this->f0x438_32 = 12;
    this->f0x470_64 = 12;
    this->f0x538_32 = 3;
    this->f0x53c_8 = 0;
    sub_140ced3b0(((struct s_140ced3b0_0 *)(((char *)((void *)this)) + 1344)));
    this->f0x870_32 = 0;
    this->f0x874_64 = 0xbf800000bf800000;
    this->f0x89c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2172) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 2216) = 0;
    this->f0x8b8_32 = 0;
    this->f0x8bc_64 = 0xffffffff;
    this->f0x8c4_32 = 0xffffffff;
    this->f0x8c8_64 = 0;
    this->f0x8d0_16 = 0xffff;
    this->f0x8ef_16 = 0xff00;
    *(uint128_u *)(((char *)((void *)this)) + 2264) = 0;
    this->f0x8e8_32 = 0;
    this->f0x8f8_64 = 0;
    this->f0x900_32 = 0;
    this->f0x904_8 = 0;
    this->f0x908_64 = *(uint64_u *)&g_14aaeb6ec;
    this->f0x910_32 = *(uint32_u *)&g_14aaeb6f4;
    this->f0x914_32 = 0x1ffff;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2352)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2376)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2400)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2424)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2448)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2472)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2496)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12b;
    if ((*(uint8_t *)&g_14a955035 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x80000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
