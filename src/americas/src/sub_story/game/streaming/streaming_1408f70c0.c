#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c10.h"

void sub_1408f70c0(struct s_1408f70c0_0 *a1, uint32_t a2)
{
    if (a2 == 6) {
        a1->f0xec_32 = 6;
        return;
    }
    a1->f0xec_32 = a2;
    if (a2 != 3) {
        return;
    }
    sub_142eb5c10(a1, 0, 0); return;
}
