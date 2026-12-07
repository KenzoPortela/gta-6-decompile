#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c44c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_143c44c50(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v7, v8, v11, v13, v15, v16, v18, v19;
    uint32_t v2, v3, v9, v20, v22, v24;
    bool v4, v21, v26, v30;
    struct s_14027f120_0 *v5;
    void *v6, *v10, *v12, *v14, *v17;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == 0) {
        return 0;
    }
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    local_50 = (uint64_t)a4;
    v2 = *(uint32_u *)&g_14aaf3f28;
    for (;;) {
    continue_b3:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&g_14aaf3f28, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_14027f120_0 *)sub_144e6e9f0(v1);
            if (a3 <= 7) {
                switch ((uint64_t)a3) {
                case 0:
                    v6 = (void *)local_50;
                    v7 = a2;
                    *(uint32_u *)v6 = 0;
                    v8 = sub_14027f120(v5, v7, v6);
                    v9 = v8;
                    sub_140323580(&g_14aaf3f28);
                    return v9;
                case 1:
                    v10 = (void *)local_50;
                    v11 = (uint64_t)a2 | 0x100000000;
                    *(uint32_u *)v10 = 0;
                    v8 = sub_14027f120(v5, v11, v10);
                    v9 = v8;
                    sub_140323580(&g_14aaf3f28);
                    return v9;
                case 2:
                    v12 = (void *)local_50;
                    v13 = (uint64_t)a2 | 0x200000000;
                    *(uint32_u *)v12 = 0;
                    v8 = sub_14027f120(v5, v13, v12);
                    v9 = v8;
                    sub_140323580(&g_14aaf3f28);
                    return v9;
                case 3:
                    v14 = (void *)local_50;
                    v15 = 0x300000000;
                    v16 = a2;
                    break;
                case 4:
                    v17 = (void *)local_50;
                    *(uint32_u *)v17 = 0;
                    v8 = sub_14027f460(a2, v17);
                    v9 = v8;
                    sub_140323580(&g_14aaf3f28);
                    return v9;
                case 5:
                    v14 = (void *)local_50;
                    v15 = 0x500000000;
                    v16 = a2;
                    break;
                case 6:
                    v14 = (void *)local_50;
                    v15 = 0x600000000;
                    v16 = a2;
                    break;
                case 7:
                    v14 = (void *)local_50;
                    v15 = 0x700000000;
                    v16 = a2;
                    break;
                default:
                    __unreachable();
                }
                *(uint32_u *)v14 = 0;
                v18 = v15 | v16;
                v8 = sub_14027f120(v5, v18, v14);
                v9 = v8;
                sub_140323580(&g_14aaf3f28);
                return v9;
            }
            v9 = 0;
            sub_140323580(&g_14aaf3f28);
            return v9;
        }
        v19 = v2;
        v20 = atomic_cas32((uint64_t)&g_14aaf3f28, v2, v2 + 256);
        v21 = v2 == v20;
        if (v2 != v20) {
            v2 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14aaf3f30 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14aaf3f30;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_14aaf3f30;
            } else {
                v25 = atomic_cas64((uint64_t)&g_14aaf3f30, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v26 = v23 == v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) {
                    v2 = v19;
                    goto continue_b3;
                }
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14aaf3f30;
        do {
            local_48 = v28;
            for (; v28 <= 4294967295; v28 = local_48) {
                if ((uint8_t)sub_140006180(&g_14aaf3f30, 1, &local_48) != 0) {
                    v2 = v19;
                    goto continue_b3;
                }
            }
            v29 = atomic_cas64((uint64_t)&g_14aaf3f30, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_48 != (uint64_t)v28);
        v2 = v19;
    }
}
