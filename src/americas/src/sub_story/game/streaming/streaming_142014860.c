#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014860.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

void *sub_142014860(uint32_t a1, uint32_t a2)
{
    void *v1;

    if (a2 != 0) {
        if (a2 == 1) {
            v1 = (void *)sub_143339a50(a1);
            return v1;
        }
        if (a2 != 2) {
            v1 = (void *)sub_143339ac0(a1);
            return v1;
        }
    }
    v1 = (void *)sub_141868ff0(a1);
    return v1;
}
