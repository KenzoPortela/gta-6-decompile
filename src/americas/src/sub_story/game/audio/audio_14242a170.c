#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242a170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_142429310.h"

void sub_14242a170(struct s_14242a170_0 *a1, uint64_t a2)
{
    struct s_14242a170_32 *v1;
    int32_t v2, v4, v5, v6, v9, v11, v12;
    struct s_14242a170_33 *v3;
    struct s_14242a170_1 *v7;
    uint64_t v8;
    int32_t v10;
    void *v13;

    v1 = (struct s_14242a170_32 *)sub_142429310(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_1499fc910;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = v2 ^ v5;
        if (__builtin_expect(!!(v6 > 0x1ffff), 0)) {
            v7 = NULL;
            a2 = v4;
            v8 = v6;
        } else {
            v9 = v3->f0x30_32;
            if (__builtin_expect(!!((v5 & v9) != v9), 0)) {
                v7 = NULL;
                a2 = v4;
                v8 = v9;
            } else {
                v7 = (struct s_14242a170_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                a2 = (uint64_t)v7;
                v8 = v9;
            }
        }
    } else {
        v7 = NULL;
        v8 = v2;
    }
    if ((v7->f0x1417_8 & 1) != 0 && v7->f0x141c_8 != 0) {
        return;
    }
    v10 = v1->f0x4_32;
    if (v10 < 1) {
        v11 = v10;
    } else {
        v12 = v10 - 1;
        v1->f0x4_32 = v12;
        v11 = v12;
    }
    if (v11 == 0) {
        v13 = (void *)a1->f0x40_64;
        if (VCALL(v13, 39)(v13, a2, v8)   != 0) {
            sub_14099ba20(v7, 0); return;
        }
    }
    return;
}
