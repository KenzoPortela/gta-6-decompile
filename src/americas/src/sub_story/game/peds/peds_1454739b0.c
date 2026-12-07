#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454739b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"

void *sub_1454739b0(struct s_1454739b0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1450975b0(a1, a2);
    if (v1 != NULL) {
        return v1;
    }
    return sub_140b1c590(a1->f0x10_64, a1->f0xb0_32);
}
