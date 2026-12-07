#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_143909270.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_140af4c40(struct s_140af4c40_0 *a1, void *a2, void *a3)
{
    struct s_140af4c40_32 *v1;
    struct s_140af4c40_33 *v2;
    struct s_140af4c40_34 *v3;
    void *v4;
    struct s_143909270_0 *v5;
    struct s_140af4c40_36 *v6;
    uint32_t v7;
    uint64_t v8, v10;
    struct s_144fa4cb0_1 *v9;
    struct s_140af4c40_38 *v11;
    uint64_t local_30;

    v1 = (struct s_140af4c40_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140af4c40_33 *)v1->f0x10a8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((int8_t)v2->f0xcb2_8 >= 0) {
        return 0;
    }
    v3 = (struct s_140af4c40_34 *)sub_144edcc30(a1, 0);
    v4 = (void *)sub_140074070(a1, 0);
    if (v3 != NULL && v4 != NULL) {
        if ((*(uint32_u *)(v3->f0x10_64 + 848) & 0x8000) == 0) {
            if ((uint8_t)sub_1450e1330(v4, 231) != 0) {
                v5 = *(ptr_u *)&g_149dc5d20;
                if (v5 != NULL) {
                    if (((uint64_t (*)(FD_ANYARGS))sub_143909270)(v5, 231)   != 0) {
                        return 0;
                    }
                }
            }
            if ((uint8_t)sub_1450e1330(v4, 243) == 0 || v3->f0x118_16 == 0) {
                return 0;
            }
            v6 = *(ptr_u *)v3->f0x110_64;
            if (v6 == NULL || (*(uint32_u *)(v6->f0x10_64 + 28) & 0xfffffffe) != 2) {
                return 0;
            }
            if ((uint8_t)sub_1450e1330(v4, 246) == 0) {
                return 0;
            }
            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            if (a2 == NULL) {
                return v7;
            }
            *(uint64_u *)a2 = sub_145097580(a1->f0x9c_32, 0);
            return v7;
        }
    }
    local_30 = 0;
    v8 = sub_144f3e7f0(a1, &local_30);
    v9 = (struct s_144fa4cb0_1 *)local_30;
    if (((v9 != NULL) & (v8 != 0)) != 1) {
        return 0;
    }
    v10 = sub_144ef6280(a1->f0x9c_32);
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 144) & 8) != 0 || (*(uint8_t *)(v10 + 284) & 8) != 0) {
            if (a3 == NULL) {
                return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            }
            *(ptr_u *)a3 = v9;
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
    }
    v11 = (struct s_140af4c40_38 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v9, 0);
    if (v11 != NULL && (v11->f0xa6_8 & 0x10) != 0) {
        if (a3 == NULL) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        }
        v9 = (struct s_144fa4cb0_1 *)local_30;
        *(ptr_u *)a3 = v9;
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
