#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556b330.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

int8_t sub_14556b330(void *a1, struct s_14556b330_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v2, *v6, *v17, *v18;
    uint32_t v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16;
    bool v10;
    uint64_t v12;

    if (a2->f0x0_64 != 0) {
        return 1;
    }
    v1 = (void *)((uint64_t)a1 + 0x126378);
    v2 = (void *)((uint64_t)a1 + 0x126374);
    if (*(uint32_u *)v1 == *(uint32_u *)v2 || *(uint32_u *)v2 == *(uint32_u *)v1) {
        return 0;
    }
    do {
        v3 = *(uint32_u *)((uint64_t)a1 + 0x126370);
        v4 = v3 - 1;
        do {
            v5 = *(uint32_u *)v2;
            v6 = (void *)((uint64_t)a1 + 0x126380);
            v7 = v5 + 1;
            v8 = *(uint32_u *)(*(uint64_u *)v6 + ((uint64_t)(v5 & v4) << 2));
            if (v8 != v7) continue;
            v9 = atomic_cas32((uint64_t)v2, v5, v7);
            v10 = v5 == v9;
            v11 = v10 ? (uint64_t)v5 : (uint64_t)v9;
            if (v5 != v9) continue;
            v12 = (uint64_t)(v11 & v4) << 2;
            v13 = *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x126388) + v12);
            *(uint32_u *)(*(uint64_u *)v6 + v12) = v5 + v3;
            v14 = v13 & 0xfff;
            v15 = (v13 >> 12) + 1;
            v16 = ((v15 & 0xfffff) != 0 ? v15 << 12 : 4096) | v14;
            if (v16 == 0) {
                return 0;
            }
            a2->f0x14_32 = (uint32_t)sub_144e4ba80();
            a2->f0x10_32 = v16;
            v17 = a1 + (uint64_t)v14 * 1072;
            v18 = (void *)((uint64_t)v17 + 0x11c008);
            a2->f0x0_64 = (uint64_t)v18;
            *(uint32_u *)((uint64_t)v17 + 0x11c010) = v16;
            *(uint32_u *)((uint64_t)v17 + 0x11c018) = a3;
            *(uint32_u *)((uint64_t)v17 + 0x11c430) = 0;
            *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
            return 1;
        } while (v7 <= v8);
    } while (*(uint32_u *)v2 != *(uint32_u *)v1);
    return 0;
}
