#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145835ac0.h"
#include "americas/src/sub_story/game/peds/peds_140215f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_1459246c0.h"

void sub_145835ac0(struct class_1466bde30 *a1)
{
    uint64_t v1, v2;
    void *v3;
    struct s_145924730_0 *v4;

    v1 = a1->f0x10_64 + 156;
    v2 = sub_144dc4490(*(uint32_u *)v1);
    if (v2 != 0) {
        if (sub_14198efc0(a1->f0x1f0_32) != 0) {
            v3 = (void *)(v2 + 32);
            sub_144dc42f0(v3, sub_14198efc0(a1->f0x1f0_32), 10, 0, 1);
        }
    }
    v4 = (struct s_145924730_0 *)sub_144db7a10(*(uint32_u *)v1);
    sub_14198efc0(a1->f0x1f0_32);
    sub_145924730(v4);
    sub_14546c910(a1, 1); return;
}
