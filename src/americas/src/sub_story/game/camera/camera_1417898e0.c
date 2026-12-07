#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417898e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/network/network_1400fb050.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"

int32_t sub_1417898e0(struct s_1417898e0_0 *a1, uint8_t a2)
{
    uint64_t rdi;
    struct s_1417898e0_33 *v1;
    uint64_t v2, v3, v4;
    struct s_1417898e0_34 *v5;
    uint8_t v6;

    if ((uint8_t)sub_141789990(a1) == 0) {
        rdi = 0;
        return rdi;
    }
    if (a2 != 0) {
        v1 = (struct s_1417898e0_33 *)sub_145245a70(a1->f0x10_64);
        if (v1 != NULL) {
            v2 = sub_140551fa0(v1->f0x70_32);
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) {
                return rdi;
            }
        }
    }
    v3 = sub_140551f80(a1->f0x1e0_64, a1->f0x3f0_64);
    v4 = sub_140551fa0((uint32_t)v3);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return rdi;
    }
    v5 = (struct s_1417898e0_34 *)sub_1409cc960(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v5 != NULL) {
        v6 = v5->f0x2c_32;
        if ((v6 & 8) != 0) {
            return rdi;
        }
        if ((v6 & 0x10) != 0) {
            if (sub_144e58980(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                return rdi;
            }
        }
    }
    if ((a1->f0x2b9_8 & 8) != 0) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}

int32_t sub_141789990(struct s_141789990_0 *a1)
{
    struct s_1452feca0_0 *v1;
    uint32_t v2, v4, v16;
    uint64_t v3, v5, v7, v9, v12, v13;
    int32_t v6, v8, v11;
    struct s_141789990_33 *v10;
    struct s_141789990_34 *v14;
    struct s_141789990_35 *v15;
    uint128_t v17;
    struct s_141789990_36 *v18;
    uint8_t v19;
    struct s_141789990_37 *v20;
    uint8_t local_158[296];

    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    v2 = a1->f0xd0_32;
    if ((uint8_t)sub_1452fec40(v2, v1, 0) == 0) {
        return 0;
    }
    v3 = a1->f0x10_64 + 156;
    v4 = *(uint32_u *)v3;
    if ((uint8_t)sub_144da28f0(v4) == 0) {
        return 0;
    }
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 78) & 0x40) != 0 || (*(uint8_t *)(v5 + 218) & 0x40) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140a39530(v4) != 0) {
        return 0;
    }
    if ((((v2 & 0x1fc0000) != 0x80000) | (uint8_t)sub_14522d0a0(v4)) != 0) {
        return 0;
    }
    v6 = a1->f0x68_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = (int64_t)v6 + 1;
    v8 = 0;
    do {
        v9 = *(uint64_u *)((void *)a1 + (v7 << 3) + 16);
        if (v9 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 32) = v9;
            v8 = v8 + 1;
        }
        v7 = v7 - 1;
    } while (v7 > 1);
    if (v8 == 0) {
        return 0;
    }
    for (;;) {
        v10 = *(ptr_u *)(local_158 + ((int64_t)v8 << 3) + 24);
        if ((v10->f0xd0_32 & 0x7ff) == 355) break;
        v11 = v10->f0x68_32;
        v8 = v8 - 1;
        if (v11 < 1) goto continue_b22;
        v12 = (int64_t)v11 + 1;
        do {
            v13 = *(uint64_u *)((void *)v10 + (v12 << 3) + 16);
            if (v13 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 32) = v13;
                v8 = v8 + 1;
            }
            v12 = v12 - 1;
        } while (v12 > 1);
    continue_b22:
        if (v8 == 0) {
            return 0;
        }
    }
    v14 = (struct s_141789990_34 *)sub_144da10f0(v4);
    if (v14 == NULL) {
        return 0;
    }
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x20_64 == 0) {
        return 0;
    }
    if (sub_144f3ea40(v14->f0x668_64, 331) == 0) {
        return 0;
    }
    v15 = (struct s_141789990_35 *)sub_1409cc960(v1, a1->f0x3f0_64);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x38_32;
    if ((v16 >> 19) & 1) {
        if (v10->f0xd0_32 << 7 <= 0x5ffffff) {
            ((struct s_14151ff40_16 * (*)(FD_ANYARGS))sub_14151ff40)(v10,   &v17);
            if (0.1f > as_f32((uint32_t)v17)) {
                return 0;
            }
            if ((v16 & 0x100000) == 0) goto L_b35;
            return 0;
        }
    }
    if ((v16 >> 20) & 1) {
        return 0;
    }
L_b35:
    if ((uint8_t)sub_1400fb050(v15->f0x290_32, 0) != 0) {
        return 1;
    }
    v18 = (struct s_141789990_36 *)sub_1409cc960(a1->f0x1e0_64, a1->f0x3f0_64);
    if (v18 != NULL) {
        v19 = v18->f0x2c_32;
        if ((v19 & 0x40) != 0) {
            return 0;
        }
        if ((v19 & 8) != 0) {
            return 1;
        }
        if ((v19 & 0x10) != 0) {
            if (sub_144e58980(*(uint32_u *)v3) != 0) {
                return 1;
            }
        }
    }
    v20 = (struct s_141789990_37 *)sub_140551970(a1);
    if (v20 != NULL && (v20->f0x3a_8 & 0x18) == 0) {
        if ((uint8_t)sub_1400fb050(v20->f0x290_32, 0) != 0) {
            return 1;
        }
    }
    return 0;
}
