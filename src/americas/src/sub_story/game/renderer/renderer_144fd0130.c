#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"

void sub_144fd0130(void *a1, struct s_144fd0130_1 *a2)
{
    uint128_t v1, v2, v19, v20;
    uint32_t v3, v4, v5, v7, v8, v10, v13, v17, v21;
    uint64_t v6, v9, v11, v12, v22;
    struct s_144fd0130_32 *v14;
    int32_t v15, v16;
    void *v18;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94[12];

    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = *(uint128_t *)((void *)a2 + 32);
    v3 = a2->f0x14_32;
    v4 = a2->f0x24_32;
    v5 = (uint32_t)sub_144e91d50(v1);
    v6 = sub_144e91d50(v2);
    v7 = (uint32_t)sub_144e91d80(v3);
    v8 = (uint32_t)sub_144e91d80(v4);
    if (v7 > v8) {
        return;
    }
    if (v5 > (uint32_t)v6) {
        return;
    }
    local_a0 = v5;
    local_9c = v6;
    v9 = v7;
    v10 = v5;
    for (;;) {
        v11 = (uint32_t)v9 * 60;
        *(uint64_u *)&local_94[4] = v11;
        v12 = v10;
        for (;;) {
            v13 = v12 + v11;
            if (v13 <= 4799) {
                v14 = *(ptr_u *)(a1 + ((uint64_t)v13 << 3) + 3120);
                if (v14 != NULL && (v14->f0x48_16 | v14->f0x8_16) != 0) {
                    sub_14513c360(a1, v13, v3, v4, local_94, &local_98);
                    v15 = *(uint32_u *)local_94;
                    v16 = local_98;
                    if (v15 < v16) {
                        v17 = v15;
                        do {
                            v18 = (void *)(v14->f0x0_64 + (uint64_t)v17 * 52);
                            v19 = *(uint128_u *)v18;
                            v20 = v_fcmp_ole32x4(v1, v19) & v_fcmp_olt32x4(v19, v2);
                            if (((uint8_t)(v_shuffle32x4(v20, v20, 2, 3, 6, 7) & v20) & 1) == 0) goto continue_b11;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x0_64))(v18, a2->f0x30_64)   == 0) {
                                return;
                            }
                        continue_b11:
                            v21 = v17 + 1;
                            v17 = v21;
                        } while ((uint32_t)v16 != v17);
                    }
                }
            }
            v22 = (uint32_t)(v12 + 1);
            v11 = *(uint64_u *)&local_94[4];
            if ((uint32_t)v12 == local_9c) break;
            v12 = v22;
        }
        if ((uint32_t)v9 != v8) {
            v9 = (uint32_t)(v9 + 1);
            v10 = local_a0;
        } else {
            break;
        }
    }
    return;
}
