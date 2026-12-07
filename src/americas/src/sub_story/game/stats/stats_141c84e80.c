#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141c84e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b30.h"
#include "americas/src/sub_story/game/scene/scene_14296baf0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_141c84e80(struct s_141c84ea0_0 *a1, struct s_141c84ea0_1 *a2, uint8_t a3, struct s_141c84ea0_3 *a4)
{
    return sub_141c84ea0(a1, a2, a3, a4, 0);
}

int8_t sub_141c84ea0(struct s_141c84ea0_0 *a1, struct s_141c84ea0_1 *a2, uint8_t a3, struct s_141c84ea0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v8, v12, v15, v19;
    struct s_141c84ea0_32 *v3;
    bool v4, v10;
    struct s_141c84ea0_33 *v5;
    struct s_141c84ea0_34 *v7;
    uint128_t v9;
    float v11;
    struct s_141c84ea0_35 *v13;
    struct s_141c84ea0_36 *v14, *v20;
    struct s_141c84ea0_38 *v16;
    uint16_t v17;
    struct s_141c84ea0_39 *v18;

    v1 = a5;
    v2 = a1->f0x9c_32;
    v3 = (struct s_141c84ea0_32 *)sub_144ef6280(v2);
    v4 = v3 == NULL;
    if (v4) {
        if (a3 != 0) {
            return 0;
        }
    } else {
        if ((v3->f0x37_8 & 0x20) != 0) {
            return 0;
        }
        if ((((v3->f0xc3_8 & 0x20) >> 5) | a3) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e52850(v2) != 0) {
        return 0;
    }
    v5 = (struct s_141c84ea0_33 *)sub_145226dc0(v2);
    if (v5 != NULL) {
        v6 = v5->f0x664_32;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v9 = sub_1450dbea0(v2);
    v10 = a4 == NULL;
    if (v10) {
        v11 = 1.0f;
    } else {
        v11 = as_f32(a4->f0x40_32);
    }
    if (as_f32((uint32_t)v9) > v11) {
        return 0;
    }
    if (((v1 != 0) | v10) != 0) {
        v12 = v1;
    } else {
        v12 = a4->f0x7c_32;
    }
    if (!v4 && v12 == 0x2eabe1b1 && ((int32_t)v3->f0x48_32 < 0 || (int32_t)v3->f0xd4_32 < 0)) {
        return 0;
    }
    v13 = (struct s_141c84ea0_35 *)sub_144f03110(v2);
    if (v13 == NULL) {
        v14 = (struct s_141c84ea0_36 *)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
        if ((uint8_t)(uint64_t)v14 == 0) {
            return 1;
        }
        if (a2 != NULL) {
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_140686420(v2) != 0) {
            return 0;
        }
        v15 = a1->f0x9c_32;
        v16 = (struct s_141c84ea0_38 *)sub_144dd7540(v15);
        if (v16 != NULL) {
            v17 = v16->f0x10_32;
            if (((uint8_t)v17 & 0x20) != 0 && v16->f0x898_64 != 0) {
                if (!((v17 >> 11) & 1) || v16->f0x8e8_64 == 0) {
                    return 0;
                }
            }
        }
        v18 = (struct s_141c84ea0_39 *)sub_144dd1230(v15);
        if (v18 != NULL && (v18->f0x10_8 & 1) != 0) {
            return 0;
        }
        v14 = (struct s_141c84ea0_36 *)sub_144e63d10(v15);
        if (v14 == NULL) {
            return 1;
        }
        v19 = v14->f0x234_32;
        v20 = (struct s_141c84ea0_36 *)sub_1450021f0(v19, v14->f0xb30_32);
        if (v20 != NULL) {
            return 0;
        }
        if ((v14->f0xb79_8 & 8) == 0) {
            if (((uint8_t)v19 & 0x40) != 0) {
                return 0;
            }
            v14 = v20;
            return 1;
        }
        v20 = (struct s_141c84ea0_36 *)sub_1450021b0(v14->f0x688_64);
        if (v20 != NULL) {
            if (v20->f0x30_8 == 2) {
                return 0;
            }
            if ((v19 & 0x40) == 0) {
                v14 = NULL;
                return 1;
            }
            return 0;
        }
        if (((uint8_t)v19 & 0x40) != 0) {
            return 0;
        }
        v14 = v20;
    } else {
        sub_14296baf0(v13->f0x8_64);
        if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
            return 0;
        }
        v14 = (struct s_141c84ea0_36 *)sub_140c63b30(a1);
        if (v14 != NULL) {
            return 0;
        }
    }
    return 1;
}
