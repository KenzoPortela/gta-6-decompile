#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"

void sub_142429c10(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    if (a3 == 0) {
        v1 = (void *)"_Start";
    } else {
        if (a3 != 1) {
            v2 = a2 * 9;
            *(uint32_u *)a1 = ((v2 >> 11) ^ v2) * 0x8001;
            return;
        }
        v1 = (void *)"_Stop";
    }
    a2 = (uint32_t)sub_140115aa0(v1, (uint32_t)a2);
    v2 = a2 * 9;
    *(uint32_u *)a1 = ((v2 >> 11) ^ v2) * 0x8001;
    return;
}
