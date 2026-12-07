#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd57e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/system/system_142cd5770.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

void class_14635fdf0::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cd57e0_32 *v2;
    void *v5;
    struct s_141d6e4c0_0 *v6;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_141d6e4c0_0 *)sub_144efb210(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_141d6e4c0(v6, this->f0x8_32); return;
            }
        }
    }
    return;
}
