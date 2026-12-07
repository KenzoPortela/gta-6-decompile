#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409c7b00.h"
#include "americas/src/sub_story/game/peds/peds_1409b23c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498e0.h"

void sub_1409c7b00(struct s_1409c7b50_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint32_t local_24;

    v1 = (void *)a5;
    sub_1409c7b50(a1, &local_24, a2);
    v2 = local_24;
    *(uint8_t *)a3 = (uint8_t)(v2 >> 24) & 1;
    *(uint8_t *)a4 = (uint8_t)(v2 >> 25) & 1;
    *(uint8_t *)v1 = (v2 & 0xff0000) != 0;
    return;
}

void sub_1409c7b50(struct s_1409c7b50_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    *(uint32_u *)a2 = *(uint32_u *)(v1 + (uint32_t)sub_1450498e0(a1, 25, a3));
    return;
}
