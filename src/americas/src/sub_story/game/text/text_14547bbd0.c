#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547bbd0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/physics/physics_1410291d0.h"

void sub_14547bbd0(struct class_14633bb60 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1492defa0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1492def98;
    v3 = v1;
    while (*(uint64_u *)v2 != (uint64_t)a1) {
        if (v3 == 1) {
            return;
        }
        v2 = v2 + 16;
        v3 = v3 - 1;
    }
    *(uint64_u *)v2 = 0;
    return;
}
