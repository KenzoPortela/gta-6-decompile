#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aacf80.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fbd0.h"

uint64_t sub_144aacf80(struct s_144aacf80_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v2, v3, v4, v8, v9, v11, v16, v17;
    struct s_144aacf80_32 *v5;
    uint32_t v6, v7, v13;
    void *v10, *v12, *v15;
    bool v14;
    uint8_t local_a0[17];
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = a6;
    local_78 = a5;
    sub_14192d3c0(local_70, &local_78, v1);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_a0 = v2;
    *(uint64_u *)&local_a0[8] = v3;
    if (v2 != 0) {
        v4 = sub_140d35050(local_a0);
        if (v4 != 0) {
            sub_144f61e80(&local_7c);
            v5 = (struct s_144aacf80_32 *)sub_144f61f30(local_7c);
            local_88 = 0x83e22da82b9ac644;
            v6 = v5->f0x248_32;
            if (v6 != 0) {
                v7 = v6 - 1;
                v8 = v5->f0x250_64;
                v9 = v7 & 0x2b9ac644;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
                if (v11 != 0x83e22da82b9ac644 && v11 != 0) {
                    v12 = (void *)(v8 + 16);
                    do {
                        v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                        v10 = (void *)(v8 + (v9 << 4));
                        v11 = *(uint64_u *)v10;
                    } while (v11 != 0 && v11 != 0x83e22da82b9ac644);
                }
                if (v11 != 0) {
                    v13 = ((uint64_t)v10 - v8) >> 4;
                    for (;;) {
                        v14 = v6 == v13;
                        if (v14) break;
                        v15 = (void *)(v8 + ((uint64_t)v13 << 4));
                        if (*(uint64_u *)v15 == 0) goto continue_144aad168;
                        if (v14) break;
                        v16 = *(uint64_u *)(v15 + 8);
                        goto L_b19;
                    continue_144aad168:
                        v13 = v13 + 1;
                    }
                }
            }
            v16 = sub_140c275f0(v5->f0x270_64, 0x83e22da82b9ac644);
            if (v16 != 0) {
                sub_140c27880((void *)v5 + 584, local_a0, &local_88);
                if (*(uint8_t *)&local_a0[16] == 1) {
                    *(uint64_u *)(*(uint64_u *)local_a0 + ((uint64_t)*(uint32_u *)&local_a0[12] << 4) + 8) = v16;
                }
            }
        L_b19:
            sub_14582fbd0(local_58, v16, v4, a2, a3, a4);
            goto L_b4;
        }
    }
    if ((uint8_t)sub_1413a4ce0(local_58) == 0) {
        sub_1413a52c0(local_58, 7);
    }
L_b4:
    v17 = *(uint64_u *)&local_70[16];
    sub_140d95680(local_58);
    if (*(uint64_u *)local_70 != 0) {
        sub_145171ef0(*(uint32_u *)&local_70[8]);
    }
    return v17;
}
