#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/network/network_143e3fbf0.h"

void sub_1407b4e10(struct s_1407b4e10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v6;
    uint32_t v3;
    int32_t v4;
    bool v5;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a2 = a1->f0x204_32;
    *(uint32_u *)a3 = a1->f0x208_32;
    local_44 = 1;
    local_48 = 1;
    sub_143e3fbf0(a1->f0x144_32, &local_44, &local_48);
    v3 = local_44;
    v4 = local_48;
    *(uint32_u *)a4 = (int32_t)(*(uint32_u *)a2 * v3) / v4;
    *(uint32_u *)v2 = (int32_t)(v3 * *(uint32_u *)a3) / v4;
    if (*(uint64_u *)&g_1498cc0e0 != 0) {
        ((fn_t)*(uint64_u *)&g_147b98490)(a4, v2, local_4c, local_50, *(uint32_u *)a2, *(uint32_u *)a3);
    }
    v5 = a1->f0x1e8_8 != 0;
    v6 = (void *)a7;
    *(uint32_u *)v1 = *(uint32_u *)(v5 ? (uint64_t)a1 + 492 : (uint64_t)a2);
    *(uint32_u *)v6 = *(uint32_u *)(v5 ? (uint64_t)a1 + 496 : (uint64_t)a3);
    return;
}
