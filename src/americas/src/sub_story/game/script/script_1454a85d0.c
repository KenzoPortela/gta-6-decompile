#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a85d0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"

int8_t sub_1454a85d0(struct s_1454a85d0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;

    if ((int32_t)a2 < 0 || a1->f0x28_16 <= a2) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x20_64;
        v1 = (*(uint8_t *)(v2 + (uint64_t)a2 * 48 + 1) & 2) >> 1;
    }
    return v1;
}
