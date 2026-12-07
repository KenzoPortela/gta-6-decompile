#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1445173d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_143532c70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_1445173d0(uint8_t a1, struct s_1402a6520_1 *a2)
{
    struct s_143532c70_0 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1445173d0_32 *v5;
    void *v8, *v9;
    uint8_t local_59[1];
    uint8_t local_58[44];

    v1 = (struct s_143532c70_0 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        v2 = 0;
    L_b11:
        return v2;
    }
    sub_145071840(local_58);
    if ((uint8_t)sub_143532c70(v1, local_58, local_59) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(local_58) == 0) {
        return 0;
    }
    v3 = *(uint32_u *)&local_58[40];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return 0;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
            if (*(uint8_t *)(v9 + 48) == 2) {
                sub_1402a6520(v9, a2, 2);
                v2 = 1;
                goto L_b11;
            }
        }
    }
    return 0;
}
