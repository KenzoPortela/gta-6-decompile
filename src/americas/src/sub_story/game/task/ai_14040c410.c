#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040c410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int8_t sub_14040c410(struct s_14040c410_0 *a1, struct s_14040c570_0 *a2, uint32_t a3)
{
    void *v1, *v4, *v9, *v10, *v15;
    uint32_t v2, v3, v7, v8;
    uint8_t v5, v6, v12, v13;
    bool v11;
    struct s_14040c410_32 *v14;

    v1 = (void *)a1->f0x178_64;
    if (v1 != NULL) {
        if (v1 == a2) {
            v2 = 0;
            v3 = 0;
        } else {
            if (a3 == 0 && (a1->f0x180_8 & 1) != 0) {
                return 0;
            }
            v2 = 1;
            v3 = 0xffffffff;
        }
    } else {
        v2 = 0;
        v3 = 0;
    }
    v4 = (void *)a1->f0x188_64;
    if (v4 != NULL) {
        if (v4 == a2) {
            v3 = 1;
            v5 = v2;
            v6 = 0;
        } else if (a3 != 0) {
            v7 = 1;
            v5 = v7;
            v6 = 0;
        } else {
            v6 = 1;
            v5 = 1;
            if ((a1->f0x190_8 & 1) == 0) {
                v8 = 1;
                v5 = v8;
                v6 = 0;
            }
        }
    } else {
        v3 = v2;
        v5 = v2;
        v6 = 0;
    }
    if (v3 == -1) {
        return 0;
    }
    v9 = (void *)a1 + 376 + ((uint64_t)v3 << 4);
    v10 = *(ptr_u *)v9;
    v11 = v10 != NULL;
    if (((v5 ^ 1) | v11) == 0) {
        v12 = a3 != 0;
    } else {
        v12 = 0;
    }
    if ((v6 | v12) != 0) {
        return 0;
    }
    v13 = (uint32_t)1 << ((uint8_t)a3 & 7);
    v14 = (struct s_14040c410_32 *)sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58);
    *(uint32_u *)((void *)v14 + (uint64_t)a1->f0x130_16 * 528 + 504) = *(uint32_u *)&g_14abbef40;
    if (v10 == a2) {
        v15 = v9 + 8;
        *(uint8_t *)v15 = *(uint8_t *)v15 | v13;
    } else {
        if (v11) {
            return 0;
        }
        sub_145302dc0(v9, a2);
        *(uint8_t *)(v9 + 8) = v13;
        v14 = (struct s_14040c410_32 *)sub_14040c570(a2);
        v14->f0x10_8 = v14->f0x10_8 | 0x40;
    }
    return 1;
}
