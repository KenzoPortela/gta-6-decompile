#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a234e0.h"
#include "americas/src/sub_story/game/script/script_1419fdc20.h"
#include "americas/src/sub_story/game/script/script_1419fdc60.h"

void sub_142a234e0(uint64_t a1, struct class_14631caf0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_14631caf0;
    v1 = (void *)a2 + 8;
    sub_1419fdc60(v1); return;
}
