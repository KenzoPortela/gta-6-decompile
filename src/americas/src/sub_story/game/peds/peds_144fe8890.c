#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

void *sub_144fe8890(struct s_144fe8890_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_144fe8890_34 *v2;
    struct s_144fe8890_32 *v5;
    struct s_144fe8890_33 *v6;
    void *v7;

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a2 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                    return sub_144de7c70(a2);
                }
            }
        }
    }
    v5 = (struct s_144fe8890_32 *)sub_144da6540(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_144fe8890_33 *)v5->f0x10b0_64;
    }
    v7 = (void *)v6->f0x4e0_64;
    if (v7 == NULL) {
        v7 = (void *)v6->f0xf80_64;
    }
    return v7;
}
