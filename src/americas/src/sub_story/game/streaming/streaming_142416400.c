#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142416400.h"

void *sub_142416400(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0x150b2893) {
        v1 = 36;
    } else if (a2 == 0xab83d18f) {
        v1 = 4;
    } else {
        if (a2 != 0xa9207597) {
            return NULL;
        }
        v1 = 20;
    }
    *(uint32_u *)a3 = 17;
    return a1 + v1;
}
