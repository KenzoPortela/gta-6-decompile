#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6bdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141f6bdd0(struct class_1461b5c70 *a1, struct s_145302dc0_1 *a2)
{
    struct s_1419ea370_0 *v1;

    v1 = (struct s_1419ea370_0 *)a1->f0xf8_64;
    if ((void *)v1 != a2) {
        if (a1->f0x171_8 == 1) {
            sub_1419ea370(v1, 0xffffffff);
            a1->f0x171_8 = 0;
        }
    }
    sub_145302dc0((void *)a1 + 248, a2); return;
}
