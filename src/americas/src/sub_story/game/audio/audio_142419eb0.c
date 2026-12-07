#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142419eb0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 330013939) {
        if (!(a2 == 330013940)) {
            if (a2 != 636539594) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 24;
        } else {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == -1980397915) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 20;
    } else {
        if (a2 != -1795553253) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
