#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444da000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/text/text_141fedfc0.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/text/text_1444d60b0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee080.h"

int32_t sub_1444da000(void *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint128_t v1;
    uint8_t v2, v6;
    struct s_1444da000_32 *v3;
    struct s_1444da000_33 *v4;
    uint32_t v5, v8, v12, v13, v14, v19, v21;
    struct s_1444da000_34 *v7;
    struct s_1444da000_36 *v9;
    v256_t v10, v11;
    struct s_1444da000_38 *v15;
    struct s_140c1e520_1 *v16;
    uint64_t v17;
    struct s_1444da000_39 *v18;
    struct s_1444da000_40 *v20;
    uint8_t local_16d;
    uint8_t local_16c[4];
    uint64_t local_168;
    uint8_t local_160[4];
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[96];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[44];

    v1 = *(uint128_u *)a1;
    v2 = 1;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        *(uint64_u *)local_148 = v1;
        *(uint64_u *)&local_148[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_1444da000_32 *)sub_1407ba630(local_148);
            if (v3 != NULL) {
                if (v3->f0x30_8 != 3) {
                    return 0;
                }
                v2 = 0;
            }
        }
    }
    local_168 = (uint64_t)v3;
    sub_145071840(local_88);
    sub_145bee410(local_88, a2 + 16, 0);
    v4 = (struct s_1444da000_33 *)sub_144fa4640(*(uint32_u *)&local_88[40]);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x30_8 != 2) {
        return 0;
    }
    if (a3 == 2) {
        local_16d = a4;
        *(uint32_u *)local_16c = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        v5 = 11;
        v6 = 0;
    } else {
        if (a3 != 1) {
            return 0;
        }
        local_16d = a4;
        *(uint32_u *)local_16c = 0;
        v5 = 9;
        v6 = 1;
    }
    local_150 = 0;
    local_158 = 0;
    local_15c = 0xffffffff;
    sub_140d23030(v4, v5, &local_150, &local_158, &local_15c);
    v7 = (struct s_1444da000_34 *)local_150;
    if (v7 == NULL) {
        v8 = 0;
        return v8;
    }
    sub_145071840(local_c8);
    if ((uint8_t)sub_141028cc0(v4, v5, local_c8) == 0) {
        v8 = 0;
        return v8;
    }
    if ((*(uint8_t *)(v7->f0x8_64 + 24) & 1) != 0 || (v7->f0x58_32 & 0x40000) != 0) {
        v9 = (struct s_1444da000_36 *)local_158;
        if (v9 == NULL) {
            v8 = 0;
            return v8;
        }
        if ((*(uint8_t *)(v9->f0x8_64 + 24) & 1) != 0 || (v9->f0x58_32 & 0x40000) != 0) {
            v8 = 0;
            return v8;
        }
    }
    v10 = *(v256_u *)a2;
    v11 = *(v256_u *)(a2 + 32);
    *(v256_u *)&local_148[64] = *(v256_u *)(a2 + 64);
    *(v256_u *)&local_148[32] = v11;
    *(v256_u *)local_148 = v10;
    sub_141fedfc0(&local_148[16], local_c8);
    v12 = local_16d;
    *(uint32_u *)&local_148[4] = 0;
    v13 = 2 - v12;
    if (v2 != 0) {
        v14 = v13;
    } else {
        v15 = (struct s_1444da000_38 *)sub_144f661b0(local_168, 1);
        if (v15 == NULL) {
            v14 = v13;
        } else {
            v14 = v15->f0xaf8_32 == 6 ? v12 ^ 7 : v13;
        }
    }
    v16 = (struct s_140c1e520_1 *)local_168;
    if ((*(uint32_u *)&local_148[12] | *(uint32_u *)&local_148[8]) == 0) {
        if (v6 == 0) {
            if (*(uint8_t *)local_16c == 0) {
                v8 = 0;
                return v8;
            }
            sub_141028c50(local_160, v14, v4);
            v17 = (uint64_t)local_160;
        } else {
            sub_140d22ea0(local_160, v14, v4, v16);
            v17 = (uint64_t)local_160;
        }
        v18 = *(ptr_u *)&g_14ab7f650;
        v19 = *(uint32_u *)v17;
        if (sub_1400ff260(v18->f0xb8_64, v18->f0xc0_16, v19) == 0) {
            if (sub_1400ff260(v18->f0x2c8_64, v18->f0x2d0_16, v19) == 0) {
                v8 = 0;
                return v8;
            }
            *(uint32_u *)&local_148[12] = v19;
        } else {
            *(uint32_u *)&local_148[8] = v19;
        }
    }
    local_d8 = *(uint128_u *)a1;
    v20 = (struct s_1444da000_40 *)sub_1444d5d90(&local_d8, local_148);
    if (v20 == NULL) {
        v8 = 0;
        return v8;
    }
    v21 = local_15c;
    if (v20->f0xb10_32 != v21) {
        v20->f0xb10_32 = v21;
    }
    if (v20->f0xaf8_32 != v14) {
        v20->f0xaf8_32 = v14;
    }
    local_e8 = *(uint128_u *)a1;
    v8 = (uint32_t)sub_1444d60b0(&local_e8, local_148, v20);
    return v8;
}
