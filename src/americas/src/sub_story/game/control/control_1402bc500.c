#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bc500.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"

uint64_t sub_1402bc500(struct s_1402bc500_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    void *v2;
    uint8_t local_14[20];

    if (__builtin_expect(!!((a1->f0x18_8 & 2) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)local_14 = 2;
        *(uint64_u *)&local_14[4] = 0;
        *(uint8_t *)&local_14[12] = 0;
        *(uint32_u *)&local_14[16] = 0xff00;
        v2 = (void *)a1 - 80;
        v1 = VCALL(v2, 7)(v2, local_14);
    }
    return v1;
}
