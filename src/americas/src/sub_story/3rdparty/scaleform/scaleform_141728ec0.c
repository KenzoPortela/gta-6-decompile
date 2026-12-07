#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728ec0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"

void sub_141728ec0(void *a1)
{
    sub_141728ed0(a1 + 24, a1 + 28); return;
}

void sub_141728ed0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint32_t local_24;

    v1 = *(uint32_u *)a1;
    if ((uint8_t)sub_142561670(v1) == 0) {
        v2 = v1;
    } else {
        sub_1425616a0(&local_24, v1);
        v3 = local_24;
        *(uint32_u *)a1 = v3;
        v2 = v3;
    }
    if ((uint8_t)sub_1425616e0(v2) != 0) {
        sub_142561700(&local_24, v2);
        *(uint32_u *)a1 = local_24;
    }
    v4 = *(uint32_u *)a2;
    if ((uint8_t)sub_142561670(v4) == 0) {
        v5 = v4;
    } else {
        sub_1425616a0(&local_24, v4);
        v6 = local_24;
        *(uint32_u *)a2 = v6;
        v5 = v6;
    }
    if ((uint8_t)sub_1425616e0(v5) != 0) {
        sub_142561700(&local_24, v5);
        *(uint32_u *)a2 = local_24;
    }
    return;
}
