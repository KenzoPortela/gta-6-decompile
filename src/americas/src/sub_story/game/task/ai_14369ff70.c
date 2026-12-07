#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14369ff70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/vfx/vfx_140f038b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/audio/audio_141549a90.h"
#include "americas/src/sub_story/game/peds/peds_1416fd7a0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/task/ai_142838000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464e5b10__vf74(uint64_t a1, struct s_14369ff70_1 *a2)
{
    return sub_1436a0390(a2->f0x0_64, a2->f0x38_64);
}

void *class_1464e5b10__vf150(uint64_t a1, void *a2, struct s_14369ff80_2 *a3)
{
    struct s_14369ff80_33 *v1;
    uint64_t v2, v6;
    bool v3, v4, v23;
    uint8_t v5, v7, v8, v9, v11, v16, v17;
    uint32_t v10, v13, v14, v15, v22, v25;
    struct s_14369ff80_34 *v12;
    struct s_14369ff80_35 *v18;
    struct s_14369ff80_32 *v19;
    struct s_14369ff80_37 *v20;
    struct s_14369ff80_38 *v21;
    struct s_14369ff80_39 *v24;
    uint8_t local_50[16];

    sub_1450e1440(local_50, 0);
    v1 = (struct s_14369ff80_33 *)sub_1436a0130(*(uint32_u *)(a3->f0x0_64 + 156), local_50);
    v2 = sub_144edcc30(a3->f0x0_64, 0);
    v3 = v2 != 0;
    v4 = v1 != NULL;
    v5 = v2 == (uint64_t)v1;
    if (v1 == NULL) {
        v6 = __clobbered_r9;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0x5d2b943b;
    } else {
        v11 = v3 & v4;
        v12 = (struct s_14369ff80_34 *)v1->f0x10_64;
        v13 = v12->f0x350_32;
        v14 = v12->f0x34c_32 & 8;
        v15 = (v13 & 0x1008000) | v14;
        if (v15 != 0) {
            v16 = 0;
        } else {
            v16 = !((v12->f0x35c_32 >> 19) & 1);
        }
        v17 = v11 & v5;
        v7 = v17;
        if ((int16_t)v13 < 0) {
            v9 = 0;
        } else if (v1->f0x118_16 == 0) {
            v9 = v12->f0x34a_8 >> 7;
        } else {
            v18 = *(ptr_u *)v1->f0x110_64;
            if (v18 == NULL) {
                v9 = v12->f0x34a_8 >> 7;
            } else {
                v9 = 1;
                if ((*(uint32_u *)(v18->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v9 = v12->f0x34a_8 >> 7;
                }
            }
        }
        if (v17 != 0 && (int8_t)v12->f0x34a_8 >= 0) {
            v7 = v14 >> 3;
        }
        if (v16 == 0) {
            v6 = v13;
            v8 = 0;
            v10 = 0x5d2b943b;
        } else {
            v6 = v13;
            v8 = 1;
            v10 = 0x15012c2d;
        }
    }
    v19 = (struct s_14369ff80_32 *)a3->f0x0_64;
    v20 = (struct s_14369ff80_37 *)sub_144da6540(v19->f0x9c_32);
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v21 = (struct s_14369ff80_38 *)v20->f0x1068_64;
    }
    v22 = v21->f0x7c_32;
    v23 = v7 != 0;
    *(uint32_u *)a2 = v22 != 0 ? v22 : (v8 != 0 ? (v23 ? (uint32_t)0xf88a46bc : 0xdf67bf46) : (v23 ? (uint32_t)0x2d606885 : 0x450c57fd));
    v24 = (struct s_14369ff80_39 *)a3->f0x10_64;
    if (v24 != NULL && v24->f0x3c_32 == 0) {
        if ((v9 | ((uint8_t)sub_142868a10(v19, a3->f0x48_64, __noarg, v6) ^ 1)) == 1) {
            v25 = v21->f0x78_32;
            *(uint32_u *)a2 = v25 != 0 ? v25 : v10;
        }
    }
    return a2;
}

void *sub_1436a0130(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_1436a0130_33 *v2;
    void *v3, *v4;
    struct s_1436a0130_35 *v5;
    struct s_1436a0130_36 *v6;
    uint8_t local_34[28];

    v1 = sub_144f3a1d0(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)(v1 + 5136);
        v2 = (struct s_1436a0130_33 *)sub_142563470(v3, 0);
        *(uint128_u *)a2 = *(uint128_u *)sub_140fba6c0(v3, 0);
        if (v2 != NULL) {
            v4 = (void *)v2->f0x10_64;
            if ((*(uint8_t *)(v4 + 845) & 0x10) == 0 && *(int8_t *)(v4 + 849) > -1) {
                return (void *)v2;
            }
        }
        *(uint32_u *)local_34 = 0;
        *(uint128_u *)&local_34[5] = 0;
        *(uint8_t *)&local_34[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_34[24] = 1;
        *(uint8_t *)&local_34[4] = 0;
        *(uint8_t *)&local_34[12] = 1;
        v5 = (struct s_1436a0130_35 *)sub_1416fd7a0(v3, local_34, 1);
        if (v5 == NULL) {
            return (void *)v2;
        }
        v6 = (struct s_1436a0130_36 *)v5->f0x78_64;
        if (v6 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1436a0130_33 *)v6->f0x28_64;
        }
        *(uint128_u *)a2 = *(uint128_u *)((void *)v5 + 32);
    }
    return (void *)v2;
}

int32_t sub_1436a0220(struct s_1436a0220_0 *a1, struct s_1436a0220_1 *a2)
{
    uint64_t rbp;
    void *v1, *v10;
    uint64_t v2, v5, v13;
    uint32_t v3, v8, v9;
    struct s_1452cd0d0_0 *v4;
    struct s_1436a0220_34 *v6;
    struct s_140a3ffd0_0 *v7;
    struct s_1436a0220_36 *v11;
    struct s_1436a0220_37 *v12;
    uint8_t local_48[8];

    v1 = *(ptr_u *)(*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4224) + 224);
    v2 = sub_145268800(a2);
    v3 = a2->f0x9c_32;
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_1452cd0d0_0 *)sub_145311f50(v3);
        if (v4 != NULL) {
            v5 = sub_1404c2c70(v4);
            if (v5 != 0) goto L_b3;
        }
        v6 = (struct s_1436a0220_34 *)sub_144da10f0(v3);
        if (v6 == NULL) goto L_1436a02d2;
        v7 = (struct s_140a3ffd0_0 *)sub_144f3ea40(v6->f0x650_64, 18);
        if (v7 == NULL) goto L_1436a02d2;
        if ((uint8_t)sub_140f038b0(v7) == 0) goto L_1436a02d2;
        v8 = *(uint32_u *)(sub_140a3ffd0(v7) + 40);
        v5 = sub_144f200a0(v8);
        if (v5 == 0) goto L_1436a02d2;
    L_b3:
        v9 = (rbp & 0xffffffffffffff00) | 1;
        if (v5 == (uint64_t)a1) {
            return v9;
        }
        if (v5 == (uint64_t)v1) {
            return v9;
        }
    }
L_1436a02d2:
    sub_1407bf010(local_48, a2->f0x20_64, v3, 0);
    if ((uint8_t)sub_140b7d940(local_48) == 0) {
        return 0;
    }
    v10 = (void *)sub_140b7d930(*(uint32_u *)&local_48[4]);
    if (v10 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450e1330(v10, 4) == 0) {
        if ((uint8_t)sub_1450e1330(v10, 37) == 0) {
            return 0;
        }
    }
    v11 = (struct s_1436a0220_36 *)sub_144f013e0(a2->f0x9c_32);
    if (v11 == NULL || (v11->f0x5a1_8 & 1) == 0) {
        return 0;
    }
    v12 = (struct s_1436a0220_37 *)sub_144f01450(v11);
    if (v12 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f3ad40(v12) != 0) {
        v13 = sub_144f200a0(v12->f0x68_32);
        if (v13 != 0) {
            if (v13 == (uint64_t)a1 || v13 == (uint64_t)v1) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1436a0390(struct s_1436a0390_0 *a1, struct s_1436a0390_1 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v8;
    struct s_1436a0390_32 *v4;
    struct s_1436a0390_33 *v6;
    int32_t v7;

    v1 = a1->f0x9c_32;
    if (sub_144fa1860(v1) == 0) {
        v2 = 77;
    } else {
        if ((uint8_t)sub_142838000(v1) == 0) {
            return 372;
        }
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1451540e0(v1, 1) != 0) {
            return 513;
        }
        v4 = (struct s_1436a0390_32 *)sub_144f3a1d0(v1);
        if (v4 != NULL) {
            if (v4->f0x644_32 != 0) {
                return 910;
            }
        }
        if ((uint8_t)sub_144edd090(a1, v3, 1) != 0) {
            return 56;
        }
        if (a2 == NULL) {
            return 1;
        }
        v5 = a2->f0x9c_32;
        v6 = (struct s_1436a0390_33 *)sub_144da10f0(v5);
        if (v6 == NULL) {
            return 1;
        }
        if ((v6->f0x3c2_8 & 0x10) != 0) {
            v7 = v6->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v6 + (v8 << 2) + 850) << 16 == 0x1940000) break;
                    v8 = v8 + 1;
                    if ((uint64_t)v7 == v8) goto L_b9;
                }
                if (sub_144f3ea40(v6->f0x650_64, 404) != 0) {
                    return 373;
                }
            }
        }
    L_b9:
        if ((uint8_t)sub_143628c40(v5, a1->f0x9c_32) != 0) {
            return 373;
        }
        v2 = 1;
    }
    return v2;
}
