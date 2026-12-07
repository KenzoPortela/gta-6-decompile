#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141702d20.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"

struct s_141702d20_16 *sub_141702d20(struct s_141702d20_0 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_141702d20_32 *v3;
    struct s_141702d20_33 *v4;
    struct s_141702d20_34 *v5;
    struct s_141702d20_16 *v6;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_141702d20_32 *)sub_144ee2e80(v2, v1, 2);
    if (v3 != NULL) {
        v3->f0x1a0_32 = 0;
        v3->f0x488_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_141702d20_33 *)sub_144ee2e80(v2, v1, 0);
    if (v4 != NULL) {
        v4->f0x164_32 = 0;
        v4->f0x428_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_141702d20_34 *)sub_144ee2e80(v2, v1, 3);
    if (v5 != NULL) {
        v5->f0x1a0_32 = 0;
        v5->f0x488_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_141702d20_16 *)sub_144ee2e80(v2, v1, 1);
    if (v6 != NULL) {
        v6->f0x164_32 = 0;
        v6->f0x428_32 = 0;
    }
    return v6;
}
