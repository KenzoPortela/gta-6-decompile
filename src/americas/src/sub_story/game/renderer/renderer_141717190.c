#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141717190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int8_t sub_141717190(struct s_141717210_0 *a1, struct s_141717190_1 *a2)
{
    struct s_141717190_32 *v1;

    if ((uint8_t)sub_14106abf0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_141717200(a2->f0x1c_32) != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_14a951b20 != 1) {
        return 0;
    }
    if (*(uint32_u *)&g_14a951b24 != *(uint32_u *)&g_14abbef44) {
        if ((uint8_t)sub_141717210(a1) == 0) {
            return 0;
        }
    }
    v1 = (struct s_141717190_32 *)sub_140fed470(a2);
    if (v1 != NULL && v1->f0x130_32 != 0 && v1->f0x136_8 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_141717200(uint32_t a1)
{
    return sub_144f982f0(a1);
}

int32_t sub_141717210(struct s_141717210_0 *a1)
{
    uint32_t v1, v4;
    struct s_141717210_32 *v2;
    struct s_141717210_33 *v3;
    uint64_t v5, v8, v10, v13, v15, v17, v21, v23;
    struct s_141717210_34 *v6;
    struct s_141717210_35 *v7;
    int32_t v9, v12, v14, v16, v20, v22;
    struct s_144f3ea40_0 *v11;
    struct s_141717210_36 *v18;
    struct s_141717210_37 *v19;
    int8_t v24;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141717210_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL || v2->f0x1bd0_32 != -1) {
        return 0;
    }
    if ((uint8_t)sub_140643ac0(a1, 0, 1, 0) != 0) {
        return 0;
    }
    v3 = (struct s_141717210_33 *)sub_144fa1860(v1);
    if (v3 != NULL && ((v3->f0xe40_8 & 0x1c) != 0 || ((uint32_t)v3->f0xe48_16 & 0x802) != 0 || (v3->f0xe6b_8 & 0x20) != 0)) {
        return 0;
    }
    if ((uint8_t)sub_14076aa10(a1, 0, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14109d480(a1, 0, 1) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 62) & 2) != 0 || (*(uint8_t *)(v5 + 202) & 2) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v5 + 108) & 4) != 0 || (*(uint8_t *)(v5 + 248) & 4) != 0) {
            return 0;
        }
    }
    v6 = (struct s_141717210_34 *)sub_144e63d10(v4);
    if (v6 != NULL && (v6->f0x234_8 & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1430b9e70(a1) == 0) {
        return 0;
    }
    v7 = (struct s_141717210_35 *)sub_144da10f0(v4);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x3c0_64;
    if ((v8 >> 36) & 1) {
        v9 = v7->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v10 << 2) + 850) << 16 == 0x1640000) {
                    if (sub_144f3ea40(v7->f0x650_64, 356) == 0) break;
                    return 0;
                }
                v10 = v10 + 1;
            } while ((uint64_t)v9 != v10);
        }
    }
    v11 = (struct s_144f3ea40_0 *)v7->f0x658_64;
    if (sub_144f3ea40(v11, 356) != 0) {
        return 0;
    }
    if (((uint8_t)v8 & 2) != 0) {
        v12 = v7->f0x3b8_32;
        if (v12 >= 1) {
            v13 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v13 << 2) + 850) << 16 == 0x10000) {
                    if (sub_144f3ea40(v7->f0x650_64, 1) == 0) break;
                    return 0;
                }
                v13 = v13 + 1;
            } while ((uint64_t)v12 != v13);
        }
    }
    if (sub_144f3ea40(v11, 1) != 0) {
        return 0;
    }
    if ((v8 >> 13) & 1) {
        v14 = v7->f0x3b8_32;
        if (v14 >= 1) {
            v15 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v15 << 2) + 850) << 16 == 0xd0000) {
                    if (sub_144f3ea40(v7->f0x650_64, 13) == 0) break;
                    return 0;
                }
                v15 = v15 + 1;
            } while ((uint64_t)v14 != v15);
        }
    }
    if (sub_144f3ea40(v11, 13) != 0) {
        return 0;
    }
    if ((v8 >> 27) & 1) {
        v16 = v7->f0x3b8_32;
        if (v16 >= 1) {
            v17 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v17 << 2) + 850) << 16 == 0x15b0000) {
                    if (sub_144f3ea40(v7->f0x650_64, 347) == 0) break;
                    return 0;
                }
                v17 = v17 + 1;
            } while ((uint64_t)v16 != v17);
        }
    }
    if (sub_144f3ea40(v11, 347) != 0) {
        return 0;
    }
    v18 = (struct s_141717210_36 *)sub_144fbf8e0(v4);
    if (v18 != NULL && (v18->f0x10_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v2->f0x14_32, 2) != 0) {
        return 0;
    }
    v19 = (struct s_141717210_37 *)((uint64_t (*)(FD_ANYARGS))sub_144dd79f0)(v4, 2);
    if (v19 != NULL && v19->f0x14b4_8 == 1) {
        if ((v8 >> 60) & 1) {
            v20 = v7->f0x3b8_32;
            if (v20 >= 1) {
                v21 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v7 + (v21 << 2) + 850) << 16 == 0xfc0000) {
                        if (sub_144f3ea40(v7->f0x650_64, 252) != 0) goto L_14171761f;
                        break;
                    }
                    v21 = v21 + 1;
                } while ((uint64_t)v20 != v21);
            }
        }
        if (!((v8 >> 41) & 1)) {
            return 0;
        }
        v22 = v7->f0x3b8_32;
        if (v22 < 1) {
            return 0;
        }
        v23 = 0;
        while ((uint32_t)*(uint16_u *)((void *)v7 + (v23 << 2) + 850) << 16 != 0xe90000) {
            v23 = v23 + 1;
            if ((uint64_t)v22 == v23) {
                return 0;
            }
        }
        if (sub_144f3ea40(v7->f0x650_64, 233) == 0) {
            return 0;
        }
    }
L_14171761f:
    if ((uint8_t)sub_14527f5c0(a1, 0, 0, 1) == 0) {
        return 1;
    }
    v24 = *(uint8_t *)(*(uint64_u *)(sub_144da6540(v4) + 4264) + 3250);
    if (v24 >= 0) {
        return (uint32_t)((v24 & 0x10) == 0);
    }
    return 0;
}
