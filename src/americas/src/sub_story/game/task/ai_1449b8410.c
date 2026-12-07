#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b8410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1449b8410(struct class_1466a7c90 *a1, struct s_1449b8410_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    struct s_1449b8410_32 *v5;

    v1 = a1->f0x270_32;
    if ((v1 >> 17) & 1) {
        v2 = v1;
        a1->f0x270_32 = v2 | 0x88;
        return;
    }
    v3 = v1 | 0x4000;
    a1->f0x270_32 = v3;
    v4 = a1->f0x140_32;
    if (!((v4 >> 9) & 1)) {
        a1->f0x140_32 = v4 | 0x200;
    }
    v5 = (struct s_1449b8410_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v5 == NULL) {
        v2 = v3;
    } else {
        v5->f0x60_8 = v5->f0x60_8 | 8;
        v2 = a1->f0x270_32;
    }
    a1->f0x270_32 = v2 | 0x88;
    return;
}
