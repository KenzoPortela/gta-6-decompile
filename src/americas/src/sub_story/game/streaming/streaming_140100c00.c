#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_140137970.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/text/text_1418916e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ece0.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/renderer/renderer_143344de0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int32_t sub_140100c00(struct s_140100c00_0 *a1, struct s_140100c00_1 *a2)
{
    struct s_140100c00_32 *r13;
    struct s_140100c00_33 *v1;
    struct s_140100c00_34 *v2;
    uint32_t v3, v6, v9, v12, v17, v23, v24, v25, v26, v36;
    struct s_140100c00_35 *v4;
    struct s_140d0e1c0_1 *v5;
    uint64_t v7, v15, v16, v21, v22, v27, v28, v34;
    struct s_140100c00_36 *v8;
    struct s_140100c00_38 *v10;
    struct s_140100c00_37 *v11;
    void *v13, *v14, *v19, *v20;
    int32_t v18, v35;
    struct s_140100c00_39 *v29;
    struct s_140100c00_40 *v30;
    struct s_140100c00_41 *v31;
    struct s_140100c00_42 *v32;
    struct s_1418916e0_0 *v33;
    uint32_t local_50;
    uint8_t local_4c[12];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    if (a2->f0x30_8 != 4) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v1 = (struct s_140100c00_33 *)sub_144fa4a90(a2->f0x9c_32);
    if (v1 == NULL) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v2 = (struct s_140100c00_34 *)v1->f0x18_64;
    if (v2 == NULL) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    if (v2->f0x114_32 == 0) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_140100c00_35 *)sub_14047cb80(v2, v3);
        if (v4 == NULL) goto continue_b48;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == 1) {
            v5 = (struct s_140d0e1c0_1 *)sub_145310cd0(v1->f0x8_64);
            if ((uint8_t)sub_143344de0(v4->f0x10_32, v5, a1) != 0) break;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   == 8192) {
            if (v4->f0x19_8 == 1) {
                sub_140312470(local_4c, a2, *(uint64_u *)&g_14ab56e38, 1);
                v6 = *(uint32_u *)local_4c;
                if (v6 != 0) {
                    r13 = (struct s_140100c00_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                    if ((uint8_t)sub_140100770(a1, v6, 1, 0) != 0) {
                        return (uint64_t)r13;
                    }
                }
            }
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 13))(v4)   != 128) goto continue_b48;
        v7 = sub_141d3ece0(v4, a2);
        v8 = (struct s_140100c00_36 *)sub_1411ffe60((uint32_t)v7);
        if (v8 == NULL) goto continue_b48;
        v9 = (uint32_t)sub_1418916e0(v1);
        if (v9 == 0) {
            if (v8->f0x118_16 == 0) goto continue_b48;
            v10 = *(ptr_u *)v8->f0x110_64;
            if (v10 == NULL) goto continue_b48;
            r13 = (struct s_140100c00_32 *)v10->f0x28_64;
            if (r13 == NULL) goto continue_b48;
        } else {
            v11 = *(ptr_u *)&g_14a922f80;
            if (v11 == NULL) goto continue_b48;
            if (v11->f0x20_8 != 1 || v11->f0x21_8 == 1) {
                v12 = v11->f0x14_32;
                if (v12 == 0) goto continue_b48;
                v13 = (void *)v11->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = (uint64_t)v12 << 2;
                v16 = 0;
                for (;;) {
                    v17 = *(uint32_u *)(v13 + v16);
                    r13 = v14 + v17;
                    if (*(uint32_u *)((v17 != 0 ? (uint64_t)r13 : (uint64_t)v17) + 32) == v9) break;
                    v16 = v16 + 4;
                    if (v15 == v16) goto continue_b48;
                }
            } else {
                v18 = v11->f0x14_32 - 1;
                if (v18 < 0) goto continue_b48;
                v19 = (void *)v11->f0x18_64;
                v20 = *(ptr_u *)&g_14ab83ec0;
                v21 = 0;
                v22 = (uint32_t)v18;
                for (;;) {
                    v23 = (uint32_t)(v21 + v22) >> 1;
                    v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
                    r13 = v20 + v24;
                    v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)r13 : (uint64_t)v24) + 32);
                    if (v25 == v9) break;
                    if (v25 > v9) {
                        v22 = v23 - 1;
                    } else {
                        v21 = v23 + 1;
                    }
                    if ((int32_t)v21 > (int32_t)v22) goto continue_b48;
                }
            }
            if (r13 == NULL || r13->f0x19_8 == 0) goto continue_b48;
        }
        v26 = a1->f0x9c_32;
        local_50 = v9;
        v27 = sub_1450ab0d0(v26);
        if (v27 == 0) goto continue_b48;
        v28 = sub_140d15860(v27 + 400, r13->f0x20_32);
        v29 = (struct s_140100c00_39 *)v8->f0x10_64;
        *(uint64_u *)&local_4c[4] = (int32_t)v28;
        if ((v29->f0x364_8 & 2) != 0) {
            v30 = (struct s_140100c00_40 *)sub_140137970(a1, 2);
            if (v30 != NULL) {
                v31 = (struct s_140100c00_41 *)sub_141778ed0(v30->f0x158_64, v30->f0x3a4_32);
                if (v31 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v31, 6))(v31)   == 2) {
                        v32 = (struct s_140100c00_42 *)sub_14134cfa0(v31, 0);
                        if ((((void *)v32 == a2) | (v32 == NULL)) == 0) {
                            v33 = (struct s_1418916e0_0 *)sub_144fa4a90(v32->f0x9c_32);
                            if (v33 != NULL) {
                                v34 = sub_1418916e0(v33);
                                *(uint64_u *)&local_4c[4] = *(uint64_u *)&local_4c[4] + (local_50 == (uint32_t)v34);
                            }
                        }
                    }
                }
            }
        }
        v35 = (uint32_t)sub_1432ed900(r13->f0x20_32, a1);
        if (v35 != -1 && *(int64_u *)&local_4c[4] >= v35) break;
    continue_b48:
        v36 = v3 + 1;
        if (v36 >= v2->f0x114_32) {
            r13 = NULL;
            return (uint64_t)r13;
        }
        v3 = v36;
    }
    r13 = (struct s_140100c00_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
    return (uint64_t)r13;
}
