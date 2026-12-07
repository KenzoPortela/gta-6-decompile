#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff560.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/streaming/streaming_145416910.h"

void sub_1408ff560(struct s_1408ff560_0 *a1, struct s_14503e5b0_0 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6;
    bool v2;
    uint32_t v5, v7, v9;
    uint8_t v8;
    struct s_14503e5c0_0 *v10;
    uint8_t local_49;
    uint8_t local_48[28];

    if (a1->f0xe4_8 != 0) {
        return;
    }
    local_49 = 0;
    v1 = sub_145416d00(a1, &local_49);
    v2 = ((uint8_t)a3 & 3) == 0;
    if (v2) {
        local_49 = 0;
        if (((uint8_t)a3 & 0x20) != 0) {
            v3 = 2;
        } else if (((uint8_t)a3 & 0x10) != 0) {
            v3 = 1;
        } else {
            v3 = ((uint8_t)a3 & 8) == 0 ? (uint32_t)v1 : 0;
        }
    } else {
        a1->f0x94_8 = a1->f0x94_8 | 0x20;
        v3 = 2;
    }
    v4 = (uint64_t)((uint32_t)v3 << 4) + 16;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5 + *(uint32_u *)((void *)a1 + v6 + 24);
        v6 = v6 + 16;
        v5 = v7;
    } while (v4 != v6);
    if (a2 != NULL) {
        sub_14503e5b0(a2);
        v3 = (uint32_t)v3;
    }
    v8 = local_49;
    *(ptr_u *)local_48 = a2;
    *(uint128_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[24] = 0;
    sub_1408fec60(a1, v3, v8, local_48);
    if (!v2) {
        a1->f0xd0_32 = a1->f0xd0_32 + 1;
    }
    a1->f0xa8_32 = 0;
    v9 = a1->f0xb0_32;
    a1->f0xb0_32 = v7 > v9 ? v7 : v9;
    a1->f0xb4_32 = v7;
    if ((a1->f0x94_8 & 0x10) != 0) {
        a1->f0xe0_32 = (a3 & 0xfffffff0) | 8;
    }
    v10 = *(ptr_u *)local_48;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    return;
}
