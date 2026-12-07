#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t sub_14501aca0(uint32_t a1, float a2)
{
    uint64_t v1, v2;
    uint32_t local_c;

    local_c = as_u32(a2);
    v1 = sub_144fc21d0(sub_14501acf0(), a1);
    v2 = sub_14501ad40((uint32_t)v1, &local_c);
    if ((uint8_t)v2 == 0) {
        v2 = sub_14501ad40(a1, &local_c);
    }
    return v2;
}

void *sub_14501acf0(void)
{
    void *v1;

    if ((uint32_t)sub_14501ad20() != 2) {
        v1 = (void *)".xbs";
    } else {
        v1 = (void *)".xbx";
    }
    return v1;
}

int32_t sub_14501ad20(void)
{
    uint32_t v1;

    if ((uint8_t)sub_140075140() != 0) {
        v1 = 1;
    } else {
        v1 = 2;
    }
    return v1;
}

int8_t sub_14501ad40(uint32_t a1, void *a2)
{
    struct s_14501ad40_32 *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    void *v6;
    uint32_t v7;
    uint8_t v8;

    v1 = *(ptr_u *)&g_149aa53c0;
    v2 = *(uint16_u *)&g_149aa53c8;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = v2;
        v3 = v1;
        do {
            v5 = v4 >> 1;
            v6 = (void *)v3 + (v5 << 3);
            v7 = *(uint32_u *)v6;
            v4 = v7 >= a1 ? v5 : ~v5 + v4;
            v3 = (struct s_14501ad40_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v3);
        } while ((int64_t)v4 > 0);
    }
    if ((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 3) || v3->f0x0_32 != a1) {
        v8 = 0;
    } else {
        *(uint32_u *)a2 = v3->f0x4_32;
        v8 = 1;
    }
    return v8;
}
