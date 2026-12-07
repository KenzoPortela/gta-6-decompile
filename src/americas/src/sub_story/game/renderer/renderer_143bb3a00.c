#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb3a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

int32_t sub_143bb3a00(uint16_t a1, struct s_143bb3a00_1 *a2)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    uint64_t v3, v7, v11;
    struct s_143bb3a00_32 *v4, *v8, *v12;
    struct s_143bb3a00_33 *v5;
    int32_t v6;
    struct s_143bb3a00_34 *v9;
    struct s_143bb3ba0_1 *v10;

    if (!((a1 >> 14) & 1)) {
        return 0;
    }
    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = sub_144da28f0(v2);
    v4 = (struct s_143bb3a00_32 *)((rbx & 0xffffffffffffff00) | 1);
    if ((uint8_t)v3 == 0) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_143bb3a00_33 *)sub_144da10f0(v2);
    if ((v5->f0x3c2_8 & 1) != 0) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v5 + (v7 << 2) + 850) << 16 == 0x100000) break;
                v7 = v7 + 1;
                if ((uint64_t)v6 == v7) goto L_b5;
            }
            v4 = (struct s_143bb3a00_32 *)v5->f0x650_64;
            if (sub_144f3ea40(v4, 16) != 0) {
                sub_141121d40(v4, 1);
                v8 = (struct s_143bb3a00_32 *)v5->f0x650_64;
                v9 = (struct s_143bb3a00_34 *)sub_144eb7510(v8, 16);
                if (v9 == NULL || (v9->f0xd0_32 & 0x3c000) != 0x8000) {
                    sub_141121d40(v8, 2);
                }
                return 0;
            }
        }
    }
L_b5:
    v4 = (struct s_143bb3a00_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    v10 = (struct s_143bb3ba0_1 *)sub_1450718b0(v1, 1);
    if (v10 == NULL) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_143bb3ba0(a2->f0x8_64, v10) == 0) {
        return (uint64_t)v4;
    }
    sub_141121d40(v5->f0x650_64, 3);
    sub_141121d40(v5->f0x650_64, 1);
    sub_141121d40(v5->f0x650_64, 2);
    v11 = sub_14044cb70(v5);
    v12 = (struct s_143bb3a00_32 *)v5->f0x650_64;
    VCALL(v12, 8)(v12, v11, 5);
    VCALL(&v5->f0x640_64, 5)((void *)v5 + 1600);
    return 0;
}

int8_t sub_143bb3ba0(uint64_t a1, struct s_143bb3ba0_1 *a2)
{
    uint32_t v1, v22, v26;
    struct s_143bb3ba0_32 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_143bb3ba0_33 *v4;
    struct s_143bb3ba0_34 *v5;
    uint64_t v6, v9, v11, v13, v16, v25, v28;
    uint8_t v7, v15, v29;
    int32_t v8, v10, v12, v14;
    struct s_143bb3ba0_35 *v17;
    struct s_143bb3ba0_36 *v18;
    struct s_143bb3ba0_37 *v19;
    struct s_143bb3ba0_38 *v20;
    struct s_14089e730_0 *v21;
    uint128_t v23, v24;
    void *v27;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_143bb3ba0_32 *)sub_144da10f0(v1);
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_143bb3ba0_33 *)sub_144f3ea40(v3, 1);
    if (v4 == NULL) {
        v5 = (struct s_143bb3ba0_34 *)sub_144f3ea40(v3, 141);
        if (v5 != NULL && v5->f0x190_32 != 0) {
            return 0;
        }
    } else if (v4->f0xa70_32 != 0) {
        return 0;
    }
    v6 = v2->f0x3c0_64;
    v7 = 1;
    if ((v6 >> 29) & 1) {
        v8 = v2->f0x3b8_32;
        if (v8 >= 1) {
            v9 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v9 << 2) + 850) << 16 == 0x9d0000) break;
                v9 = v9 + 1;
                if ((uint64_t)v8 == v9) goto L_b5;
            }
            v7 = sub_144f3ea40(v3, 157) == 0;
        }
    }
L_b5:
    if (((uint8_t)v6 & 4) != 0) {
        v10 = v2->f0x3b8_32;
        if (v10 >= 1) {
            v11 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v11 << 2) + 850) << 16 == 0x20000) break;
                v11 = v11 + 1;
                if ((uint64_t)v10 == v11) goto L_b6;
            }
            v7 = v7 & (sub_144f3ea40(v3, 2) == 0);
        }
    }
L_b6:
    if ((v6 >> 33) & 1) {
        v12 = v2->f0x3b8_32;
        if (v12 >= 1) {
            v13 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v13 << 2) + 850) << 16 == 0xa10000) break;
                v13 = v13 + 1;
                if ((uint64_t)v12 == v13) goto L_b7;
            }
            v7 = v7 & (sub_144f3ea40(v3, 161) == 0);
        }
    }
L_b7:
    if ((v6 >> 20) & 1) {
        v14 = v2->f0x3b8_32;
        if (v14 < 1) {
            v15 = v7;
        } else {
            v16 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v16 << 2) + 850) << 16 == 0x1540000) {
                    v15 = (sub_144f3ea40(v3, 340) == 0) & v7;
                    goto L_b53;
                }
                v16 = v16 + 1;
            } while ((uint64_t)v14 != v16);
            v15 = v7;
        }
    } else {
        v15 = v7;
    }
L_b53:
    if (v15 == 0) {
        return 0;
    }
    v17 = (struct s_143bb3ba0_35 *)sub_144da6540(v1);
    if (v17 != NULL) {
        if (*(uint32_u *)&g_14abbef40 > *(uint32_u *)&g_14a9adaf8 + v17->f0x1b0_32) {
            return 1;
        }
    }
    v18 = (struct s_143bb3ba0_36 *)sub_144da6540(v1);
    if (v18 != NULL) {
        v19 = (struct s_143bb3ba0_37 *)v18->f0x1080_64;
        if (v19 != NULL) {
            if ((v19->f0x10_8 & 0x10) != 0) {
                return 1;
            }
        }
    }
    v20 = (struct s_143bb3ba0_38 *)sub_144da6540(v1);
    if (v20 == NULL) {
        v21 = NULL;
    } else {
        v21 = (struct s_14089e730_0 *)v20->f0x10a8_64;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_60, a2->f0x2b58_16, a2->f0x2b5a_8);
    v22 = *(uint32_u *)&g_14a9b3f50;
    v23 = sub_14501bc80(sub_14501bc50(local_60), v22);
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_68, a2->f0x2b54_16, a2->f0x2b56_8);
    v24 = ((uint128_t (*)(FD_ANYARGS))sub_14501bc80)(sub_14501bc50(local_68), v22,   &v25);
    if (f32_sqrt(f32_fma(as_f32((uint32_t)v24), as_f32((uint32_t)v24), as_f32((uint32_t)v23) * as_f32((uint32_t)v23))) > 0.1f) {
        return 1;
    }
    if (v21 == NULL) {
        v26 = v22;
    } else {
        v25 = sub_14089e730(v21, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1);
        if ((uint8_t)v25 != 0) {
            return 1;
        }
        v26 = *(uint32_u *)&g_14a9b3f50;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_60, a2->f0x2b14_16, a2->f0x2b16_8);
    v25 = sub_1452d2920(sub_14501bc50(local_60), 0, 0.5f, v26);
    if ((uint8_t)v25 != 0) {
        return 1;
    }
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_68, a2->f0x2b18_16, a2->f0x2b1a_8);
    v25 = sub_1452d2920(sub_14501bc50(local_68), 0, 0.5f, v26);
    if ((uint8_t)v25 == 0) {
        sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_50, a2->f0x2ba8_16, a2->f0x2baa_8);
        v25 = sub_1452d2920(sub_14501bc50(local_50), 0, 0.5f, v26);
        if ((uint8_t)v25 == 0) {
            v27 = (void *)a2 + ((uint64_t)(uint32_t)sub_140bed810(0xffffffff) << 2);
            sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, &local_58, *(uint16_u *)(v27 + 0x2a50), *(uint8_t *)(v27 + 0x2a52));
            v28 = sub_1452d2970(sub_14501bc50(local_58), 0, 0.5f, v26);
            v29 = 1;
            if ((uint8_t)v28 == 0) {
                return 0;
            }
            return v29;
        }
    }
    return 1;
}
