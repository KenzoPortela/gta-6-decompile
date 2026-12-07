#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526b400.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"

void *sub_14526b400(uint32_t a1, struct s_14526b400_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v2 = a1;
    do {
        if ((v1 != 0 || a2->f0xab_8 == 1) && a2->f0x78_32 == a3 && a2->f0xa8_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 176;
        v2 = v2 - 1;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}
