#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425bec80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/scene/scene_140263d20.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"

void sub_1425bec80(uint64_t a1, struct s_1425bec80_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v7, v10, v14, v16, v18, v20, v23, v25, v26, v27, v29;
    struct s_1451fcdb0_0 *v2;
    uint64_t v4, v5, v6, v8, v9, v11, v12, v13, v15, v17, v19, v22, v24, v28;
    void *v21;
    uint8_t local_1e8[40];
    uint8_t local_1c0[8];
    uint8_t local_1b4[12];
    uint8_t local_1a8[24];
    uint8_t local_190[76];

    *(uint64_u *)&local_1b4[4] = a3;
    *(uint64_u *)local_1a8 = a1;
    sub_145213ee0(local_1a8, local_1c0);
    v1 = *(uint32_u *)local_1c0;
    v2 = (struct s_1451fcdb0_0 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
    if ((uint32_t)sub_1451fcdb0(v2) == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        sub_145213f90(local_1c0, v2, 0xffffffff, v3);
        v4 = *(uint64_u *)local_1c0;
        if ((uint8_t)sub_140263d20(v4) != 0) goto continue_b35;
        v5 = sub_145006910(sub_144ddb100(1), v4);
        if (v5 == 0) goto continue_b35;
        if ((uint8_t)sub_144dd36a0(*(uint8_t *)v5, 0) == 0) goto continue_b35;
        v6 = *(uint64_u *)&local_1b4[4];
        *(uint32_u *)local_1b4 = 0;
        *(ptr_u *)local_1a8 = (void *)&g_146682458;
        *(uint64_u *)&local_1a8[16] = 16;
        *(uint16_u *)&local_190[64] = 256;
        *(uint64_u *)&local_190[68] = 32;
        *(uint64_u *)&local_1a8[8] = v6;
        sub_14068c2c0(v4, local_1a8, local_1b4);
        v7 = *(uint32_u *)&local_1a8[20];
        if (v7 == 0) {
            v8 = (uint64_t)local_190;
            v9 = (uint64_t)local_190;
            v10 = 0;
        } else {
            v11 = (uint64_t)v7 << 2;
            v9 = (uint64_t)local_190;
            v12 = 0;
            v13 = v11;
            for (;;) {
                if ((uint8_t)sub_14068c1b0(*(uint32_u *)v9) != 0) break;
                if (v13 == 4) {
                    v14 = v7;
                    goto L_b22;
                }
                v9 = v9 + 4;
                v12 = v12 + 4;
                v13 = v13 - 4;
            }
            if (v13 == 4) {
                v10 = v7;
            } else {
                v15 = v11 - 4;
                do {
                    v16 = *(uint32_u *)(local_1e8 + v12 + 92);
                    if ((uint8_t)sub_14068c1b0(v16) == 0) {
                        *(uint32_u *)v9 = v16;
                        v9 = v9 + 4;
                    }
                    v12 = v12 + 4;
                } while (v15 != v12);
                v10 = *(uint32_u *)&local_1a8[20];
            }
            v8 = (uint64_t)local_190;
        }
        v17 = v8 + ((uint64_t)v7 << 2);
        if (v9 == v17) {
            v14 = v10;
        } else {
            memmove(v9, v17, (v10 - (uint64_t)v7) << 2);
            v18 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v17 - v9) >> 2);
            *(uint32_u *)&local_1a8[20] = v18;
            v14 = v18;
        }
    L_b22:
        if (v14 != 0) {
            v19 = 0;
            do {
                v20 = a2->f0x4_32;
                v21 = (void *)a2->f0x8_64;
                v22 = (uint64_t)local_1e8 + (v19 << 2) + 88;
                v23 = *(uint32_u *)v22;
                if ((uint8_t)sub_1408eb140(v20, v21, v23) != 0) goto continue_b30;
                if (v20 != a2->f0x0_32) {
                    v24 = v20;
                    v25 = v23;
                } else {
                    v26 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                    v21 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                    v27 = a2->f0x4_32;
                    if (v27 != 0) {
                        memcpy(v21, a2->f0x8_64, (uint64_t)v27 << 2);
                    }
                    v28 = a2->f0x8_64;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                    a2->f0x8_64 = (uint64_t)v21;
                    a2->f0x0_32 = v26;
                    v24 = a2->f0x4_32;
                    v25 = *(uint32_u *)v22;
                }
                a2->f0x4_32 = v24 + 1;
                *(uint32_u *)(v21 + ((uint64_t)(uint32_t)v24 << 2)) = v25;
                v14 = *(uint32_u *)&local_1a8[20];
            continue_b30:
                v19 = v19 + 1;
            } while (v19 < v14);
        }
    continue_b35:
        v29 = v3 + 1;
        if (v29 < (uint32_t)sub_1451fcdb0(v2)) {
            v3 = v29;
        } else {
            break;
        }
    }
    return;
}
