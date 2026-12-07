#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140424680.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

int8_t sub_140424680(void *a1, struct s_140424680_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x40_64;
    return sub_140424690(v1, *(uint8_t *)a1);
}

int8_t sub_140424690(void *a1, uint8_t a2)
{
    return sub_1404246a0(a1, a2);
}

int8_t sub_1404246a0(void *a1, uint8_t a2)
{
    return sub_1404246b0(a1 + 80, a2);
}

int8_t sub_1404246b0(struct s_1404246b0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x5ae_8 & 0xf7) | (a2 << 3);
    a1->f0x5ae_8 = v1;
    return v1;
}
