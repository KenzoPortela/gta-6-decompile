#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011b3c0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d560.h"
#include "americas/src/sub_story/game/peds/peds_1455cfd10.h"

void sub_14011b3c0(struct s_144e2ac90_0 *a1, void *a2, struct s_14011b3c0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint16_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    void *v4;
    uint16_t v7;
    uint32_t v9;
    uint8_t local_38[38];

    v1 = a8;
    v2 = ((a3->f0x28_64 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    v4 = *(ptr_u *)a2;
    v5 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)v4;
    }
    if (v5 != v6) {
        v7 = a7;
        v8 = a5;
        v9 = a6;
        *(ptr_u *)local_38 = a3;
        *(uint64_u *)&local_38[8] = a4;
        *(uint64_u *)&local_38[16] = v8;
        *(uint64_u *)&local_38[24] = 0x800000004;
        *(uint32_u *)&local_38[32] = v9;
        *(uint16_u *)&local_38[36] = v7;
        sub_144e2ac90(a1, v5, 12, sub_1455cfd10, sub_14517d560, local_38, a2);
    }
    return;
}
