#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cee440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"

void *sub_145cee440(struct s_145cee440_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145cee440_32 *v3;
    void *v6;
    uint8_t local_20[24];

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) goto L_b5;
            }
        }
    }
    if (a1->f0x60_32 == -1) {
        return NULL;
    }
L_b5:
    if ((a1->f0x64_32 != -1 || a1->f0x58_64 != -1) && a1->f0x130_16 != 0xffff) {
        sub_145316770(sub_144eae720((void *)a1 + 32), local_20);
        v6 = (void *)sub_140c4d430(local_20);
        return v6;
    }
    return NULL;
}
