#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14235b3f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_142261000.h"
#include "americas/src/sub_story/game/frontend/frontend_14234fa70.h"

uint64_t sub_14235b3f0(struct s_14235b3f0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    void *v2, *v4, *v9;
    uint64_t v5, v6, v7, v8;

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = *(uint32_u *)a2;
        v4 = v2;
        v5 = (uint64_t)v1 << 2;
        while (*(uint32_u *)v4 != v3) {
            if (v5 == 4) goto L_b6;
            v4 = v4 + 4;
            v5 = v5 - 4;
        }
        v6 = ~((uint64_t)v4 - (uint64_t)v2);
        v7 = v6 >> 2;
        if ((uint32_t)(v6 >> 2) != 0) {
            return v7;
        }
    }
L_b6:
    if (v1 != a1->f0x50_32) {
        v8 = v1;
    } else {
        sub_1422612f0((void *)a1 + 80, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v8 = a1->f0x54_32;
    }
    v9 = (void *)a1->f0x58_64;
    a1->f0x54_32 = v8 + 1;
    if (v9 != NULL) {
        *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)a2;
    }
    return sub_142350000(a1);
}
