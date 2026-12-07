#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_1418d1cc0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int8_t sub_1418d1980(struct s_1418d1980_0 *a1, struct s_1418d1980_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v12, v23;
    void *v3;
    struct s_1418d1980_32 *v4;
    struct s_1418d1980_33 *v5;
    uint8_t v6, v17, v18;
    uint32_t v7, v8, v9, v13, v15, v20, v22;
    struct s_1418d1980_38 *v10;
    struct s_1418d1980_39 *v11;
    struct s_1418d1980_35 *v14;
    struct s_1418d1980_36 *v16;
    struct s_1418d1980_40 *v19;
    struct s_1418d1980_37 *v21;
    struct s_1418d1980_41 *v24;
    uint8_t local_50[18];

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = sub_144efb5e0(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8);
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = (struct s_1418d1980_32 *)sub_1450f21c0(*(uint32_u *)v3);
    if (a3 == 0) {
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_1418d1980_33 *)v4->f0x28_64;
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)v1 == 0) {
            *(uint64_u *)local_50 = a2->f0x38_64;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint16_u *)&local_50[16] = 1;
            v6 = v5->f0x156_8;
            if (v6 == 3 || (v5->f0x18_8 & 0x20) != 0) {
                return 0;
            }
            if (v6 != 1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 97))(v5, local_50)   == 0) {
                    return 0;
                }
            }
        }
    }
    v7 = a2->f0x9c_32;
    v8 = a1->f0x20c_32;
    if ((uint8_t)sub_144e67180(v7) == 0) {
        v9 = 0;
    } else {
        v9 = *(uint32_u *)(sub_1450bb780(v7) + 524);
    }
    if (v8 != 0) {
        ((struct class_14670d520 *)((struct class_14670d520 *)local_50))->ctor(v8, 0);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0) {
        } else {
            if (v8 == v9) {
                return 0;
            }
            v10 = (struct s_1418d1980_38 *)sub_1406dd790(((struct s_140014c20_0 *)(local_50)));
            if (v10 == NULL) {
            } else {
                if ((void *)v10 == a2) {
                    return 0;
                }
                if (v10->f0x30_8 != 2 || (uint8_t)(v10->f0xfa_8 - 12) > 2) {
                } else {
                    v11 = (struct s_1418d1980_39 *)sub_144e2a320(v10->f0x9c_32);
                    if (v11->f0x28_64 == (uint64_t)a2) {
                        return 0;
                    }
                    if (v11->f0x20_64 == (uint64_t)a2) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v4 != NULL && v4->f0x4a4_32 == *(uint32_u *)&g_14abbef40) {
        if (((uint64_t)(sub_140f72240(v4->f0x558_32))) == (uint64_t)a2) {
            v12 = sub_140976140(v4->f0x564_32);
            if ((uint32_t)v12 < (uint32_t)sub_1418d1cc0(v4)) {
                return 0;
            }
        }
    }
    v13 = *(uint32_u *)v3;
    v14 = (struct s_1418d1980_35 *)sub_1450ed6c0(v13);
    if (v14 != NULL && v14->f0x10_64 == (uint64_t)a2) {
        return 0;
    }
    v15 = a2->f0x9c_32;
    v16 = (struct s_1418d1980_36 *)sub_144dd1230(v15);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x10_8;
    }
    v18 = a2->f0xfa_8;
    if ((uint8_t)(((v2 & 0xffffffffffffff00) | v18) - 9) < 3) {
        v19 = (struct s_1418d1980_40 *)sub_144dd1230(v13);
        if (v19 == NULL) {
            v20 = 0;
        } else {
            v20 = (uint32_t)v19->f0x10_8 & 1;
        }
        v21 = (struct s_1418d1980_37 *)sub_144e23920(v13);
        if ((uint8_t)(uint64_t)v21 == 0) {
            v22 = (uint32_t)v17 & 1;
            if (v20 != v22) {
                return 0;
            }
            v21 = (struct s_1418d1980_37 *)(uint64_t)v22;
        }
    } else {
        v21 = (struct s_1418d1980_37 *)sub_144dd09f0(v15);
        if ((uint8_t)(uint64_t)v21 != 0) {
            if ((v17 & 1) != 0) {
                v21 = (struct s_1418d1980_37 *)sub_144e23920(v13);
                if ((uint8_t)(uint64_t)v21 == 0) {
                    return 0;
                }
            }
        } else {
            if ((uint8_t)(v18 - 12) >= 3) {
                return 1;
            }
            v23 = ((uint64_t)(sub_1450021f0(a1->f0x234_32, a1->f0xb30_32)));
            if (v23 != 0) {
                v24 = (struct s_1418d1980_41 *)sub_144e2a320(v15);
                if (v23 == (uint64_t)a2 || v24->f0x28_64 == v23 || v24->f0x20_64 == v23) {
                    return 0;
                }
            }
            v21 = (struct s_1418d1980_37 *)sub_1450ed6c0(v13);
            if (v21 == NULL) {
                return 1;
            }
            v21 = (struct s_1418d1980_37 *)v21->f0x10_64;
            if (v21 != NULL && v21->f0x30_8 == 2 && (uint8_t)(v21->f0xfa_8 - 12) <= 2) {
                v21 = (struct s_1418d1980_37 *)sub_144e2a320(v21->f0x9c_32);
                if (v21->f0x28_64 == (uint64_t)a2) {
                    return 0;
                }
                if (v21->f0x20_64 == (uint64_t)a2) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
