#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a15d00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141a15d00(void *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_141a15d00_32 *v1;
    uint16_t v2, v9, v17;
    struct s_141a15d00_33 *v3, *v5;
    uint64_t v4, v6, v11, v13, v16, v19, v20;
    void *v7, *v14, *v21;
    int32_t v8;
    struct s_141a15d00_34 *v10, *v12, *v18;
    uint32_t v15, v22;

    *(uint32_u *)a1 = 0;
    v1 = (struct s_141a15d00_32 *)sub_144f3aeb0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141a15d00_33 *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 5);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = (struct s_141a15d00_33 *)(v8 < a3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)v2 << 5) || v5->f0x0_32 != (uint32_t)a3) {
        return;
    }
    v9 = v5->f0x18_16;
    if (v9 != 0) {
        v10 = (struct s_141a15d00_34 *)v5->f0x10_64;
        v11 = v9;
        v12 = v10;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + (v13 << 3);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= a4 ? v13 : ~v13 + v11;
            v12 = (struct s_141a15d00_34 *)(v15 < a4 ? (uint64_t)v14 + 8 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 != (uint64_t)v10 + ((uint64_t)v9 << 3) && v12->f0x0_32 == a4) {
            *(uint32_u *)a1 = v12->f0x4_32;
            return;
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v16);
    v17 = v5->f0x18_16;
    if (v17 == 0) {
        return;
    }
    v18 = (struct s_141a15d00_34 *)v5->f0x10_64;
    v19 = v17;
    v12 = v18;
    do {
        v20 = v19 >> 1;
        v21 = (void *)v12 + (v20 << 3);
        v22 = *(uint32_u *)v21;
        v19 = v22 >= (uint32_t)v16 ? v20 : ~v20 + v19;
        v12 = (struct s_141a15d00_34 *)(v22 < (uint32_t)v16 ? (uint64_t)v21 + 8 : (uint64_t)v12);
    } while ((int64_t)v19 > 0);
    if ((uint64_t)v12 != (uint64_t)v18 + ((uint64_t)v17 << 3) && v12->f0x0_32 == (uint32_t)v16) {
        *(uint32_u *)a1 = v12->f0x4_32;
    }
    return;
}
