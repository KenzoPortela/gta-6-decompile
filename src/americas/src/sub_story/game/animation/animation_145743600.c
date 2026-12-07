#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145743600.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145743600(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v3, *v5;
    int64_t v4;
    uint64_t v6;
    uint8_t local_108[16];
    uint8_t local_f8[112];
    uint8_t local_70[48];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 6335) {
        sub_14120d050(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_1441bac30(local_108, a1, a2);
        v2 = *(ptr_u *)local_108;
        v3 = *(ptr_u *)&local_108[8];
        a3 = (a3 >> 2) + (a3 >> 1);
        if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)) {
            sub_145743600(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_145743600(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 6336) {
            a1 = v3;
            sub_14120d050(a1, a2); return;
        }
    }
    sub_1441ba8e0(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 < 193) {
        return;
    }
    v5 = a2 - 192;
    do {
        *(uint64_u *)local_108 = *(uint64_u *)v5;
        sub_14120d1d0(local_f8, v5 + 16);
        sub_1441baad0(a1, v5, v5, local_108);
        sub_14141d420(local_70);
        *(uint32_u *)&local_f8[100] = 0;
        v6 = *(uint64_u *)&local_f8[104];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4 = v4 - 192;
        v5 = v5 - 192;
    } while (v4 > 192);
    return;
}
