#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dbc950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/task/ai_140dbcbb0.h"
#include "americas/src/sub_story/game/task/ai_140dbcc20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_140dbc950(struct s_140dbc950_0 *a1, struct s_140dbc950_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v12;
    uint32_t v2, v7, v10, v11;
    struct s_140dbc950_32 *v3;
    struct s_1404f60e0_0 *v4;
    uint8_t v5, v8;
    struct s_140dbc950_33 *v9;
    void *v13;
    uint32_t local_44;

    v1 = sub_140dbcc20(a1, a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140dbc950_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_1404f60e0_0 *)v3->f0x10e8_64;
        if (v4 != NULL) {
            local_44 = 0;
            v5 = (uint8_t)sub_1404f63b0(v4, 0);
            v6 = sub_1404f60e0(v4, 0);
            v7 = a1->f0x9c_32;
            v8 = v6;
            v9 = (struct s_140dbc950_33 *)sub_1404f56c0(a1->f0x20_64, v7);
            if (((uint8_t)a3 & 4) != 0) {
                v10 = 0;
                goto L_b8;
            }
            v11 = v7;
            v10 = 0;
            goto L_b5;
        }
    }
    v9 = (struct s_140dbc950_33 *)sub_1404f56c0(a1->f0x20_64, v2);
    if (((uint8_t)a3 & 4) == 0) {
        v10 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        local_44 = v10;
        v8 = 0;
        v5 = 0;
        v11 = v2;
        v4 = NULL;
    L_b5:
        v12 = sub_140dbcb30(a2, a1);
        if (__builtin_expect(!!(v8 == 0 && v5 == 0 && (uint8_t)v12 == 0), 0)) {
            if ((uint8_t)sub_1404f58f0(v9, v11) != 0) {
                return 78;
            }
            v8 = 0;
        }
    L_b8:
        if (__builtin_expect(!!(((uint8_t)a3 & 8) == 0 && (uint8_t)v10 == 0), 1)) {
            if (__builtin_expect(!!((v8 | ((uint8_t)sub_1404f6530(v4, (uint32_t)a3) ^ 1)) != 1), 0)) {
                return 78;
            }
        }
    }
    if (__builtin_expect(!!((a3 >> 21) & 1 && v9 != NULL), 1)) {
        if (*(int8_t *)(v9->f0x10_64 + 869) < 0) {
            return 162;
        }
    } else if (!((a3 >> 21) & 1)) {
        if (sub_140b07760(a2) != 0) {
            v13 = (void *)sub_144e3bfa0(a2);
            v1 = sub_144e8f430(v13, *(uint32_u *)&g_14aae38cc) == 0 ? (uint32_t)0 : 78;
            return v1;
        }
    }
    if ((uint8_t)sub_140ce30d0(a2, a1) != 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_140dbcbb0(a1, a2->f0x9c_32) != 0 ? (uint32_t)0 : 78;
    }
    return v1;
}

int32_t sub_140dbcb30(struct s_140dbcb30_0 *a1, struct s_140dbcb70_1 *a2)
{
    struct s_140dbcb30_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140dbcb30_32 *)sub_144fa0d70(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_140dbcb70(v1->f0x10_32, a2);
        }
    }
    return 0;
}

int8_t sub_140dbcb70(uint32_t a1, struct s_140dbcb70_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = sub_144da28f0(a2->f0x9c_32);
        if (__builtin_expect(!!(((uint8_t)v1 & (uint8_t)((a1 >> 9) & 1)) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
