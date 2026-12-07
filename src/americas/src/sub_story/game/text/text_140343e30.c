#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"

int32_t sub_140343e30(struct s_140343e30_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140343e50(*(uint16_u *)(a1->f0x8_64 + 104)) << 1;
    return v1;
}

int32_t sub_140343e50(uint16_t a1)
{
    return (uint32_t)a1 + 1;
}
