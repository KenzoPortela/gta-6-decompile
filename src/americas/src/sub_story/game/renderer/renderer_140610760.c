#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"

void sub_140610760(struct s_140610760_0 *a1)
{
    void *v1;
    uint8_t local_28[20];

    if (a1->f0x148d_8 != 0 || a1->f0x1488_8 == 1) {
        *(uint128_t *)local_28 = 0;
        *(uint8_t *)&local_28[16] = 1;
        v1 = (void *)sub_14501ee50(sub_144da10f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)));
        if (v1 != NULL) {
            VCALL(v1, 134)(v1, local_28);
        }
        a1->f0x1488_32 = *(uint32_u *)&local_28[16];
        *(uint128_u *)((void *)a1 + 5240) = *(uint128_t *)local_28;
        a1->f0x148d_8 = 0;
    }
    return;
}
