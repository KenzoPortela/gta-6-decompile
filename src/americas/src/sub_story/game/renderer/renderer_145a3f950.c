#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_145a3f950(struct class_146527990 *a1, struct s_145a3f950_1 *a2)
{
    struct s_145a3f950_32 *v1;
    struct s_145a3f950_33 *v2;

    sub_144ecf9d0(a1);
    if (a2 != NULL) {
        v1 = (struct s_145a3f950_32 *)sub_14526f780(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x1b28_32 = 0;
            v1->f0x1b20_64 = 0;
        }
    }
    v2 = (struct s_145a3f950_33 *)sub_1450bd950(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x2f5_8 = v2->f0x2f5_8 & 0xfb;
    }
    sub_1405c27a0((void *)a1 + 256, a2);
    sub_144ecf9b0(); return;
}
