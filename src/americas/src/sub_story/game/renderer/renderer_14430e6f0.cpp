#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e6f0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e6c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *class_1465d3d00::vf1(void *a2, struct s_1408064a0_1 *a3)
{
    uint32_t v1, v8, v13;
    struct s_14430e6f0_32 *v2;
    struct s_140561370_0 *v3;
    uint64_t v4, v9, v11;
    struct s_14430e6f0_33 *v5;
    uint16_t v6;
    struct s_14430e6f0_34 *v7, *v10;
    void *v12;

    if (this->f0x8_32 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_14430e6f0_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a3->f0x20_64)), 1);
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v3 = (struct s_140561370_0 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v2->f0x9c_32, 28);
    if (v3 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v4 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a3->f0x20_64)), 0)));
    if (v4 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v5 = (struct s_14430e6f0_33 *)sub_140561350(v3, ((void *)(v4)));
    if (v5 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v6 = v5->f0xa0_16;
    if (v6 == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v7 = (struct s_14430e6f0_34 *)v5->f0x98_64;
    v8 = this->f0x8_32;
    v9 = v6;
    v10 = v7;
    do {
        v11 = v9 >> 1;
        v12 = ((char *)((void *)v10)) + (v11 << 3);
        v13 = *(uint32_u *)v12;
        v9 = v13 >= v8 ? v11 : ~v11 + v9;
        v10 = (struct s_14430e6f0_34 *)(v13 < v8 ? (uint64_t)v12 + 8 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 == (uint64_t)v7 + ((uint64_t)v6 << 3) || v10->f0x0_32 != v8) {
        v1 = 0;
    } else {
        v1 = v10->f0x4_32;
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
