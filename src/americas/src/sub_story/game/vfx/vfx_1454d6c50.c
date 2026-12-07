#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6c50.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"

void sub_1454d6c50(struct s_1454d6c50_0 *a1)
{
    struct class_1465e5f40 *v1;
    uint8_t v2;

    if (a1->f0x184_32 == 0) {
        v1 = (struct class_1465e5f40 *)a1->f0x690_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = a1->f0x6b9_8 + 1;
            a1->f0x6b9_8 = v2;
            if (v2 >= 5) {
                v1->vt->vf0_deleting_dtor(v1, 1);
                a1->f0x690_64 = 0;
                a1->f0x6b9_8 = 0;
            }
        }
    }
    return;
}
