#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bd2c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/audio/audio_14037f170.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_14283ffe0.h"
#include "americas/src/sub_story/game/task/ai_1428406f0.h"
#include "americas/src/sub_story/game/task/ai_1428408c0.h"
#include "americas/src/sub_story/game/task/ai_142dec120.h"
#include "americas/src/sub_story/game/task/ai_142dec160.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/task/ai_1436bc8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446954f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int32_t sub_1436bd2c0(struct s_1436bc8a0_0 *a1, struct s_1436bd2c0_1 *a2)
{
    uint64_t v1, v5, v9, v10, v11, v23;
    struct s_1436bd2c0_33 *v2;
    struct s_1436bd2c0_32 *v3, *v15, *v20;
    uint32_t v4, v7, v8, v14, v24;
    struct s_1436bd2c0_35 *v6, *v13, *v21;
    struct s_1436bd2c0_36 *v12;
    struct s_1436bd2c0_38 *v16;
    bool v17;
    struct s_1436bd2c0_39 *v18;
    struct s_1436bd2c0_40 *v19;
    int32_t v22;
    struct s_1436bd2c0_41 *v25;

    v1 = sub_1436bc8a0(a1, a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436bd2c0_33 *)sub_144edcc30(a2->f0x0_64, 0);
    if (v2 == NULL) {
        return 579;
    }
    if (*(int8_t *)(v2->f0x10_64 + 849) < 0) {
        return 579;
    }
    v3 = (struct s_1436bd2c0_32 *)a2->f0x0_64;
    v4 = v3->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 128) & 0x40) != 0 || (*(uint8_t *)(v5 + 268) & 0x40) != 0) {
            return 605;
        }
    }
    v6 = (struct s_1436bd2c0_35 *)a2->f0x38_64;
    if (v6 == NULL) {
        v7 = *(uint32_u *)156;
    } else {
        v8 = v6->f0x9c_32;
        v9 = sub_144ef6280(v8);
        if (v9 == 0) {
            v7 = v8;
        } else {
            if ((*(uint8_t *)(v9 + 128) & 0x40) != 0) {
                return 606;
            }
            if ((*(uint8_t *)(v9 + 268) & 0x40) != 0) {
                return 606;
            }
            v7 = v8;
        }
    }
    v10 = sub_144f3aef0(v7);
    if (v10 != 0) {
        if ((uint32_t)sub_14068e100(v10 + 1232, 27) != 0) {
            return 130;
        }
    }
    if ((int8_t)a2->f0x70_8 > -1) {
        return 57;
    }
    v11 = sub_144dd7510(v4);
    v12 = (struct s_1436bd2c0_36 *)sub_144dd7510(v7);
    if (v11 != 0) {
        if (v11 == (uint64_t)v12) {
            return 123;
        }
    }
    if (v12 != NULL && (uint8_t)(v12->f0xfa_8 - 12) <= 2) {
        if (sub_144eb3750(v12->f0x9c_32) == (uint64_t)v6) {
            return 441;
        }
    }
    if ((uint8_t)sub_14283ffe0(v3, v6) == 0) {
        return 124;
    }
    v13 = (struct s_1436bd2c0_35 *)a2->f0x38_64;
    v14 = v13->f0x9c_32;
    if ((uint8_t)sub_14037f170(v14) != 0) {
        if ((*(uint8_t *)(sub_144ef6100(sub_144ef6110(v14)) + 8) & 0x40) != 0) {
            return 166;
        }
    }
    v15 = (struct s_1436bd2c0_32 *)a2->f0x0_64;
    v16 = (struct s_1436bd2c0_38 *)sub_144da10f0(v15->f0x9c_32);
    v17 = v16 == NULL;
    if (!v17) {
        v18 = (struct s_1436bd2c0_39 *)sub_1452f0240(v16->f0x650_64);
        if (v18 != NULL) {
            v19 = (struct s_1436bd2c0_40 *)v18->f0x128_64;
            if (v19 != NULL) {
                if ((v19->f0x7c_8 & 4) != 0) {
                    return 125;
                }
            }
        }
    }
    if ((uint8_t)sub_140d383a0(v15, v13, 0, 0) != 0) {
        return 126;
    }
    v20 = (struct s_1436bd2c0_32 *)a2->f0x0_64;
    v21 = (struct s_1436bd2c0_35 *)a2->f0x38_64;
    if ((uint8_t)sub_1428408c0(v20, v21) != 0) {
        if ((uint8_t)sub_1446954f0(v20) != 0) {
            return 127;
        }
    }
    if (!v17 && (v16->f0x3c6_8 & 4) != 0) {
        v22 = v16->f0x3b8_32;
        if (v22 >= 1) {
            v23 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v16 + (v23 << 2) + 850) << 16 == 0x720000) break;
                v23 = v23 + 1;
                if ((uint64_t)v22 == v23) goto L_b32;
            }
            if (sub_144f3ea40(v16->f0x650_64, 114) != 0) {
                return 128;
            }
        }
    }
L_b32:
    if ((v21->f0xee_8 & 1) != 0) {
        return 129;
    }
    v24 = v21->f0x9c_32;
    if ((uint8_t)sub_142dec120(v24) == 0) {
        if ((uint8_t)sub_142dec160(v24) != 0) {
            return 129;
        }
        v1 = sub_1428406f0(v20, v21);
        if ((uint32_t)v1 == 1) {
            v25 = (struct s_1436bd2c0_41 *)sub_140380350(*(uint32_u *)(a2->f0x0_64 + 156));
            if (v25 != NULL) {
                if ((uint8_t)sub_140b956e0(v25->f0x30_64, v25->f0x40_64) != 0) {
                    return 421;
                }
            }
            v1 = 1;
        }
    } else {
        v1 = 129;
    }
    return v1;
}
