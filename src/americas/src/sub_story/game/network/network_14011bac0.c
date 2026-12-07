#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011bac0.h"

int8_t sub_14011bac0(struct s_14011baf0_0 *a1, uint16_t a2)
{
    return sub_14011bad0(a1, a2);
}

int8_t sub_14011bad0(struct s_14011baf0_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_14011baf0(a1, a2) != 2;
    return v1;
}

int8_t sub_14011baf0(struct s_14011baf0_0 *a1, uint16_t a2)
{
    return *(uint8_t *)(a1->f0x90_64 + ((uint32_t)(a2 + (uint64_t)a1->f0xce_16 * 24) - a1->f0xcc_16));
}
