#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141733170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/audio/audio_1404dec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_142673100.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"
#include "americas/src/sub_story/game/task/ai_1457ba940.h"

void sub_141733170(struct s_1404dec80_1 *a1, struct s_141733170_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint128_t local_48;
    uint8_t local_38[24];

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_38);
    if ((uint8_t)sub_140f96a30(local_38, a2) == 0) {
        return;
    }
    if ((uint8_t)sub_1404dec80(*(uint64_u *)&g_1499aad30, a1) != 0) {
        return;
    }
    a2->f0x4c_8 = 1;
    v1 = sub_141733230(a1, a2);
    if (((uint8_t)v1 & 0x17) != 0) {
        a2->f0x4c_8 = 0;
        return;
    }
    if (a2->f0x39_8 != 1) {
        v2 = 0;
    } else if ((uint8_t)sub_14145a190(a1, 0) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1457ba940(a1, a2) != 0;
    }
    v3 = a2->f0x39_8;
    if ((uint32_t)v1 != 0 || v2 != 0) {
        sub_142673100(a1, v3);
    } else {
        sub_1417334c0(a1, v3);
    }
    a2->f0x4c_8 = 0;
    return;
}

uint64_t sub_141733230(struct s_141733240_0 *a1, struct s_141733240_1 *a2)
{
    return sub_141733240(a1, a2);
}

uint64_t sub_141733240(struct s_141733240_0 *a1, struct s_141733240_1 *a2)
{
    uint32_t v1, v4, v9;
    struct s_141733240_32 *v2;
    uint64_t v3, v5;
    uint8_t v6, v7;
    struct s_141733240_35 *v8;
    struct s_141733240_34 *v10;
    uint8_t local_58[8];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141733240_32 *)sub_144e59150(v1);
    local_38 = v2->f0x10_64;
    if ((uint8_t)sub_144e591a0(&local_38) != 0) {
        v3 = 1;
    } else if ((uint8_t)sub_144e238f0(v1) != 0) {
        v3 = 2;
    } else {
        if (a2->f0x3e_8 == 1) {
            if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
                return 22;
            }
            v4 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) == 0) {
                return 22;
            }
        }
        v5 = sub_141733480();
        if (v5 != 0) {
            if ((uint8_t)sub_1452c9e50(v5 + 32, a1) != 0) {
                return 3;
            }
        }
        if (a2->f0x4c_8 == 0) {
            local_48 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_48, local_58);
            if ((uint8_t)sub_140f96a30(local_58, a2) == 0) {
                return 4;
            }
        }
        if (a2->f0x38_8 == 0) {
            v3 = sub_140f96eb0(a1);
            if ((uint32_t)v3 != 0) {
                return v3;
            }
        }
        *(uint64_u *)local_58 = 0;
        *(uint8_t *)&local_58[5] = a2->f0x3f_8;
        if ((uint8_t)sub_1452c9ad0(*(uint64_u *)(sub_144e59150(a1->f0x9c_32) + 8), local_58) == 0) {
            v3 = 7;
        } else {
            v6 = a2->f0x3a_8;
            v7 = v6;
            if (v6 == 0 && a2->f0x3b_8 == 1) {
                v7 = (uint8_t)sub_144ef62d0(v2, 0) == 0 ? (uint32_t)v6 : 1;
            }
            if (v7 == 0 && a2->f0x3c_8 == 1) {
                v8 = (struct s_141733240_35 *)sub_144e59150(a1->f0x9c_32);
                if (v8 != NULL) {
                    v7 = ((uint32_t)*(uint16_u *)(sub_144ef6450(v8->f0x15c_16) + 116) & 0x1e0) == 0 ? (uint32_t)v7 : 1;
                }
                if (v7 == 0) {
                    sub_1401331f0(local_58, a1);
                    v9 = *(uint32_u *)local_58;
                    if (v9 != 0) {
                        v7 = (uint8_t)sub_1402eb220(v9, 1, 0) != 0 ? 1 : (uint32_t)v7;
                    }
                }
            }
            if (v7 != 0) {
                return 0;
            }
            if (a2->f0x3d_8 != 1) {
                return 20;
            }
            v10 = (struct s_141733240_34 *)sub_144e591d0(a1->f0x9c_32);
            if (v10 == NULL) {
                return 20;
            }
            if (((uint8_t)v10->f0x10_32 & 8) == 0) {
                return 20;
            }
            v3 = 0;
        }
    }
    return v3;
}

uint64_t sub_141733480(void)
{
    struct s_141733480_32 *v1;
    struct s_144f02e30_0 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_144f02e30(v2, 0);
        }
    }
    return 0;
}

void sub_1417334c0(struct s_140cddf50_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        if ((uint8_t)sub_140cde330(a1, 0)   == 0) {
            return;
        }
    } else {
        sub_140cddf50(a1, 0);
    }
    sub_140f96b70(a1); return;
}
