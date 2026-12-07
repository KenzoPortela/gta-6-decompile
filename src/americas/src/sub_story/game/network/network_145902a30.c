#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902a30.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140660a80.h"
#include "americas/src/sub_story/game/network/network_141c19160.h"

int32_t sub_145902a30(struct s_145902a30_0 *a1, uint8_t a2, uint16_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_145902a70(a2, a3);
    v2 = a1->f0x12b9_8;
    if (v2 != 1) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140660a80(v2, (uint8_t)v1 | 0xfe);
}

int8_t sub_145902a70(uint8_t a1, uint16_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == 2 || a1 == 4) {
        v1 = sub_141c19160(a2);
        v2 = (int32_t)v1 > -1;
    } else if (a1 != 3) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
