#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23310.h"
#include "americas/src/sub_story/game/script/script_1400c75d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4260.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d4270.h"

void sub_143c23310(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v2, v3;
    struct s_1425d4260_0 *v4;
    uint8_t v5;
    void *v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 - 7 >= 0xfffffffa) {
        v1 = a8;
        v2 = a7;
        v3 = a6;
        v4 = *(ptr_u *)&g_149aae570;
        v5 = a9;
        v6 = (void *)a5;
        sub_1425d4260(v4, a1);
        local_78 = *(uint128_t *)v6;
        local_88 = *(uint128_t *)a4;
        local_98 = *(uint128_t *)a3;
        sub_1425d45f0(v4, &local_98, &local_88, &local_78, v3, v2, v1, v5, a2);
    }
    return;
}
