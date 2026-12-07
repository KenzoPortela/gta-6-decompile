#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb47f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/scene/scene_141323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ce3c0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/peds/peds_144c7e7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bb47f0(struct s_145bb47f0_0 *a1, struct s_145bb47f0_1 *a2, uint32_t a3)
{
    struct s_145bb47f0_33 *v1;
    struct s_145bb47f0_34 *v2, *v15;
    struct s_145bb47f0_35 *v3;
    uint32_t v4, v6, v11, v13, v14, v16, v17, v30, v32, v33;
    uint8_t v5, v7, v27, v28;
    void *v8, *v18, *v20, *v26, *v34;
    struct s_145bb47f0_37 *v9;
    struct s_145bb47f0_42 *v10;
    struct s_145bb47f0_43 *v12;
    uint64_t v19, v24, v35;
    struct s_145bb47f0_44 *v21;
    struct s_145bb47f0_45 *v22;
    struct s_141794d60_2 *v23;
    struct s_145bb47f0_38 *v25;
    struct s_145bb47f0_40 *v29;
    struct s_145bb47f0_41 *v31;
    struct s_14128acf0_0 *v36;
    struct s_141018080_0 *v37;
    uint8_t local_90[16];
    uint8_t local_78[48];
    uint32_t local_44;

    v1 = (struct s_145bb47f0_33 *)a1->f0x8_64;
    v2 = (struct s_145bb47f0_34 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_78[4] = 3;
    *(uint8_t *)&local_78[12] = 0;
    *(uint16_u *)&local_78[13] = 257;
    *(uint32_u *)&local_78[15] = 0;
    *(uint16_u *)&local_78[19] = 0;
    *(uint64_u *)&local_78[40] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint32_u *)local_78 = a3;
    *(uint8_t *)&local_78[12] = v2->f0xa_8;
    v3 = (struct s_145bb47f0_35 *)sub_144eae890(a2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v1->f0x40_32;
    v5 = 1;
    if (v4 != 1) {
        if (v4 == 2) goto L_b10;
        if (v4 != 4) {
            v5 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_90 = ((uint64_t)v5 << 2) + 4;
    sub_145bb4ca0(a2, v5, local_90);
    if ((a1->f0x88_8 & 0x20) == 0) {
        if (a1->f0x149_8 == 0) {
            sub_14065dc50(a2);
            a1->f0x149_8 = 1;
        }
    }
L_b10:
    v6 = a1->f0x11c_32;
    v7 = a1->f0x118_8;
    if (((v6 == 0) & v7) == 1) {
        v8 = (void *)a1 + 160;
        if ((uint8_t)sub_14503fa60(v8, 4) == 0) {
            v9 = NULL;
        } else {
            sub_145100600(v8, local_90);
            v10 = *(ptr_u *)local_90;
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                if (v10->f0x310_8 == 1) {
                    VCALL(v10, 74)(v10, 4);
                }
                v9 = (struct s_145bb47f0_37 *)sub_1453d5d80(v10->f0x110_32);
                *(ptr_u *)&local_78[24] = v9;
            }
        }
    } else if (((v6 == 2) & v7) == 1) {
        v11 = a1->f0x138_32;
        if (v11 == 0x1ffff) {
            v9 = NULL;
            *(ptr_u *)&local_78[24] = v9;
        } else {
            v12 = *(ptr_u *)&g_14abbe2e8;
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_145bb47f0_37 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
            }
            *(ptr_u *)&local_78[24] = v9;
        }
    } else if (v7 == 0 || v6 != 1) {
        v9 = NULL;
    } else {
        v15 = *(ptr_u *)(a1->f0x8_64 + 56);
        sub_1413ce3c0(local_90);
        if ((uint64_t)v15 + 48 == (uint64_t)local_90) {
            v16 = *(uint32_u *)&local_90[4];
        } else {
            *(uint32_u *)&local_90[4] = 0;
            v17 = v15->f0x34_32;
            if (v17 == 0) {
                v16 = 0;
            } else {
                v18 = (void *)v15->f0x38_64;
                v19 = (uint64_t)v17 << 2;
                sub_1418d8b20(local_90, v17);
                memcpy(*(uint64_u *)&local_90[8], v18, v19);
                *(uint32_u *)&local_90[4] = v17;
                v16 = v17;
            }
        }
        v20 = *(ptr_u *)&local_90[8];
        if ((uint8_t)sub_141a1b600(0xfe6618c2, v16, v20) != 0) {
            v21 = (struct s_145bb47f0_44 *)sub_1404dd470(v3->f0x9c_32);
            if (v21 != NULL) {
                v22 = (struct s_145bb47f0_45 *)v21->f0x10_64;
                v23 = (struct s_141794d60_2 *)sub_140dfa9a0(v22->f0x60_32, v22->f0x68_64, (void *)a1 + 288);
                if (v23 != NULL) {
                    if ((uint8_t)sub_144fa9440(v23, v21) == 0) {
                        sub_141794cb0((void *)v21 + 400, &local_44, v23, 0, 0x7f13eb4a);
                        if ((uint8_t)sub_144fc2ca0(local_44) != 0) {
                            *(uint32_u *)&local_90[4] = 0;
                            v24 = *(uint64_u *)&local_90[8];
                            if (v24 == 0) {
                                return;
                            }
                            sub_144d9c130(v24);
                            return;
                        }
                    }
                }
            }
            v20 = *(ptr_u *)&local_90[8];
        }
        *(uint32_u *)&local_90[4] = 0;
        if (v20 == NULL) {
            v9 = NULL;
        } else {
            sub_144d9c130(v20);
            v9 = NULL;
        }
    }
    v25 = (struct s_145bb47f0_38 *)sub_141323580(*(uint64_u *)&g_14ab56e30, v3);
    if (v25 == NULL) {
        return;
    }
    if (v9 != NULL) {
        if ((uint8_t)sub_144c7f4f0(v9->f0x9c_32) != 0) {
            return;
        }
    }
    v26 = (void *)a1 + 288;
    *(uint32_u *)&local_78[32] = a1->f0x130_32;
    if ((uint8_t)sub_140a4ab00((void *)v25 + 16, v26, 0, local_78) == 0) {
        return;
    }
    a1->f0x98_8 = a1->f0x98_8 | 1;
    v27 = *(uint8_t *)(a2->f0x48_64 + 80);
    v28 = (uint8_t)sub_1453597b0(a2->f0x8_64, 37);
    if (v28 == 0 && v27 == 0) {
        return;
    }
    v29 = (struct s_145bb47f0_40 *)sub_144fc2bb0(v25->f0x17c_32, v25->f0x180_64, v26);
    if (v29 == NULL) {
        return;
    }
    v30 = v29->f0x18_32;
    if (v30 == 0x1ffff) {
        return;
    }
    v31 = *(ptr_u *)&g_14abbe2e8;
    v32 = v30 & 0x1ffff;
    v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
    if ((~v33 & v31->f0x30_32) != 0) {
        return;
    }
    if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
        return;
    }
    v34 = (void *)v31->f0x0_64;
    if (v34 == NULL) {
        return;
    }
    v35 = v32 * v31->f0x8_32;
    if (v27 != 0) {
        v36 = (struct s_14128acf0_0 *)sub_144e29d40(*(uint32_u *)(v34 + v35 + 156));
        if (v36 != NULL) {
            sub_14128acf0(v36, 1);
        }
    }
    if (v28 != 0) {
        v37 = (struct s_141018080_0 *)sub_14523f870(*(uint32_u *)(v34 + v35 + 156));
        if (v37 != NULL) {
            sub_141018080(v37, 0);
        }
    }
    return;
}

void sub_145bb4ca0(struct s_145bb4ca0_0 *a1, uint8_t a2, void *a3)
{
    struct s_145bb4ca0_32 *v1;
    struct s_145bb4ca0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_145bb4ca0_32 *)sub_144eae890(a1->f0x110_32);
    if (v1 != NULL) {
        a1->f0x538_8 = a2;
        a1->f0x53c_32 = *(uint32_u *)a3;
        v2 = (struct s_145bb4ca0_33 *)sub_144eda820(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x13_8 = v2->f0x13_8 | 0x40;
            v3 = a1->f0x540_32;
            v4 = sub_145bb4d10(v2, a2, v3 == -1);
            if (v3 == -1) {
                a1->f0x540_32 = v4;
            }
        }
    }
    return;
}

int32_t sub_145bb4d10(struct s_145bb4d10_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3;

    if ((a1->f0x10_8 & 0x40) >> 6 != a2) {
        sub_142964af0(a1);
        if (a3 == 0) {
            v1 = a1->f0x150_32;
        } else {
            v2 = atomic_add32((uint64_t)&a1->f0x150_32, 1);
            v3 = v2 + 1;
            a1->f0x150_32 = v3;
            v1 = v3;
        }
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}
