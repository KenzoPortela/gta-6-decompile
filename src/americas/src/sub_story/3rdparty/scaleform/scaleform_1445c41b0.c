#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c41b0.h"

int8_t sub_1445c41b0(uint8_t a1, uint32_t a2)
{
    return ((uint32_t)a1 >> (a2 & 7)) & 1;
}

void sub_1445c41c0(void *a1, void *a2)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = *(uint8_t *)(a1 + 1639);
    v2 = (uint8_t)sub_1445c41b0(v1, 18) << 2;
    v3 = ((uint8_t)sub_1445c41b0(v1, 17) << 1) | v2;
    v4 = sub_1445c41b0(v1, 16);
    *(uint8_t *)a2 = (*(uint8_t *)(a1 + 1668) << 5) | ((*(uint8_t *)(a1 + 1667) << 3) | ((*(uint8_t *)(a1 + 1666) << 4) | ((uint8_t)v4 | v3)));
    return;
}
