#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"

void sub_1400bc0a0(struct s_1400bc0a0_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x8_8;
    if ((v1 & 2) == 0) {
        v2 = v1;
    } else {
        sub_1400bb5d0((void *)a1 + 16);
        v2 = a1->f0x8_8;
    }
    if (__builtin_expect(!!((v2 & 4) == 0), 0)) {
        return;
    }
    sub_1400bb5d0((void *)a1 + 256); return;
}
