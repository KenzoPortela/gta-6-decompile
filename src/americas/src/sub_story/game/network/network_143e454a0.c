#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e454a0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

void *sub_143e454a0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_143e454a0_32 *v3;
    uint16_t v4;
    void *v5;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_144f16940(&g_14ab56820, &local_18);
    if ((~local_18 & 0xfffffff) == 0) {
        return NULL;
    }
    sub_144f16940(&g_14ab56820, &local_14);
    v1 = local_14;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_1c, v1);
        v2 = local_1c;
    }
    v3 = *(ptr_u *)sub_14003b530(&g_14a92e700, v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x28_16;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v3->f0x20_64;
    v6 = 0;
    while (*(uint32_u *)(v5 + (v6 << 2)) != a1) {
        v6 = v6 + 1;
        if (v4 == v6) {
            return NULL;
        }
    }
    return *(ptr_u *)(v3->f0x30_64 + (v6 << 3));
}
