#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f20.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f90.h"

void sub_145a29f20(void *a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141cd5270(0xa075cf49) != 0) {
        v1 = (void *)sub_1410fbf80(0xa075cf49, 1);
        v2 = strlen(v1);
        sub_142897220(v1, (uint32_t)v2, a1, 128); return;
    }
    sub_145a29f90(a1, "Player"); return;
}
