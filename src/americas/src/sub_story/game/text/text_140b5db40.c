#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5db40.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"

void sub_140b5db40(struct s_140b5db40_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_140b5db40_32 *v3;

    v1 = a1->f0x40_64;
    if (v1 > 15) {
        v2 = a1->f0x50_64 + 1;
        sub_1445d8700((void *)a1 + 72, v2);
        v3 = (struct s_140b5db40_32 *)(a1->f0x48_64 + a1->f0x50_64 * 24 - 24);
    } else {
        v3 = (void *)a1 + v1 * 24 + 96;
    }
    v3->f0x0_32 = 0;
    v3->f0x8_64 = (uint64_t)a2;
    v3->f0x10_8 = a3;
    a1->f0x40_64 = a1->f0x40_64 + 1;
    return;
}
