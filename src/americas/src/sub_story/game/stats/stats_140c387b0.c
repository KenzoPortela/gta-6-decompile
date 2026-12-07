#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140c387b0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140bb47e0.h"

int16_t sub_140c387b0(void)
{
    struct s_140c387b0_32 *v1;
    uint16_t v2, v3, v4, v6, v9, v11, v13;
    uint64_t v5, v7, v8, v10;
    bool v12;

    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x1e8_16;
    v3 = v1->f0x1ec_16;
    v4 = v3;
    v5 = v2;
    for (;;) {
        if (v2 == v4) {
            v6 = v3;
            break;
        }
        v7 = v1->f0x1d8_64 + (uint64_t)(uint16_t)v5 * 168;
        ((fn_t)*(uint64_u *)(v7 + 144))((v7 + 15) & 0xfffffffffffffff0, v5);
        v8 = v1->f0x1ee_16;
        v9 = v1->f0x1e8_16;
        for (;;) {
            v10 = v9;
            v5 = (v10 + 1) % v8;
            v11 = atomic_cas16((uint64_t)&v1->f0x1e8_16, v9, (uint16_t)v5);
            v12 = v9 == v11;
            v13 = v12 ? v10 : (uint64_t)v11;
            if (v9 != v13) {
                v9 = v13;
            } else {
                break;
            }
        }
        v3 = v1->f0x1ec_16;
        v2 = v3;
        v4 = v5;
    }
    return v6;
}
