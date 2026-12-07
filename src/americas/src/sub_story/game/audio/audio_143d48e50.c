#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d48e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_140890700.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_143d48e50(struct s_143d48e50_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143d48e50_32 *v2;
    void *v5;
    struct s_140890700_0 *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_140890700_0 *)sub_144db6340(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                sub_140890700(v6, 2, a1->f0x4_8); return;
            }
        }
    }
    return;
}
