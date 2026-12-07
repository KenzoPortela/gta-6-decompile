#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142e8f8c0.h"

uint64_t sub_142e8f8c0(struct s_142e8f8c0_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    a1->f0x0_64 = a1->f0x0_64 & 0xffffffdfffffffdf;
    v1 = (void *)a1->f0x10_64;
    a1->f0x10_64 = 0;
    if (v1 == NULL) {
        v2 = 0xffffffdfffffffdf;
    } else {
        v2 = VCALL(v1, 0)(v1, 1);
    }
    a1->f0x80_32 = 0;
    if (a2 != 0) {
        a1->f0x0_8 = a1->f0x0_8 | 0x40;
    }
    return v2;
}
