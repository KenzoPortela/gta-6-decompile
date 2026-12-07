#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c41390.h"

int8_t sub_141c41390(struct s_141c41390_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a2 != 0) {
        v1 = a1->f0x8_16;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 4;
        while (*(uint32_u *)(*(uint64_u *)v2 + 4) != a2) {
            if (v3 == 16) {
                return 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 16;
        }
        return *(uint8_t *)(v2 + 12);
    }
    return *(uint8_t *)(a1->f0x0_64 + ((uint64_t)a1->f0x104_32 << 4) + 12);
}
