#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141102de0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140c38de0.h"
#include "unsorted/144d9dab0.h"

void sub_141102de0(struct s_141102de0_0 *a1, uint8_t a2)
{
    uint16_t v1, v2;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    if ((uint8_t)(a1->f0x0_16 != 0) == a2) {
        sub_144d9dab0(&g_149265330); return;
    }
    if (a2 == 0) {
        a1->f0x0_16 = 0;
        *(uint8_t *)&g_149265328 = *(uint8_t *)&g_149265328 - 1;
    } else {
        v1 = *(uint16_u *)&g_149265354;
        if (v1 == 0xffff) {
            v2 = 1;
        } else {
            v2 = v1 + 1;
        }
        *(uint16_u *)&g_149265354 = v2;
        a1->f0x0_16 = v2;
        *(uint8_t *)&g_149265328 = *(uint8_t *)&g_149265328 + 1;
    }
    a1->f0xb00_32 = 0;
    a1->f0xb04_16 = 0;
    sub_144d9dab0(&g_149265330); return;
}
