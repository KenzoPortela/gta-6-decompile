#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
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

int32_t sub_140263a30(uint64_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v4, v9, v11, v16, v18, v20, v24, v25, v29, v30, v31, v33;
    struct s_1451fcdb0_0 *v2;
    uint64_t v3, v5, v6, v7, v10, v12, v13, v14, v15, v17, v19, v21, v23, v28, v32;
    uint8_t v8;
    struct s_140263a30_33 *v22;
    void *v26;
    struct s_140263a30_32 *v27;
    uint8_t local_1f8[56];
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint8_t local_1a8[24];
    uint8_t local_190[76];

    *(ptr_u *)&local_1f8[48] = a2;
    *(uint8_t *)&local_1f8[47] = a4;
    *(uint64_u *)&local_1b8[8] = a3;
    *(uint64_u *)local_1a8 = a1 | 0xffffffff00000000;
    sub_145213ee0(local_1a8, local_1b8);
    v1 = *(uint32_u *)local_1b8;
    v2 = (struct s_1451fcdb0_0 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
    v3 = sub_1451fcdb0(v2);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = 0;
    do {
        sub_145213f90(local_1b8, v2, 0xffffffff, v4);
        v5 = *(uint64_u *)local_1b8;
        if ((uint8_t)sub_140263d20(v5) != 0) goto continue_b16;
        v6 = sub_145006910(sub_144ddb100(1), v5);
        if (v6 == 0) goto continue_b16;
        if ((uint8_t)sub_144dd36a0(*(uint8_t *)v6, 0) == 0) goto continue_b16;
        v7 = *(uint64_u *)&local_1b8[8];
        v8 = *(uint8_t *)&local_1f8[47];
        local_1bc = 0;
        *(ptr_u *)local_1a8 = (void *)&g_146682458;
        *(uint64_u *)&local_1a8[16] = 16;
        *(uint8_t *)&local_190[64] = 0;
        *(uint64_u *)&local_190[68] = 32;
        *(uint64_u *)&local_1a8[8] = v7;
        *(uint8_t *)&local_190[65] = v8;
        sub_14068c2c0(v5, local_1a8, &local_1bc);
        v9 = *(uint32_u *)&local_1a8[20];
        if (v9 == 0) {
            v10 = (uint64_t)local_190;
            v11 = 0;
        } else {
            v12 = (uint64_t)v9 << 2;
            v10 = (uint64_t)local_190;
            v13 = v12;
            v14 = 0;
            for (;;) {
                if ((uint8_t)sub_14068c1b0(*(uint32_u *)v10) != 0) {
                    if (v13 == 4) {
                        v11 = v9;
                        break;
                    }
                    v15 = v12 - 4;
                    do {
                        v16 = *(uint32_u *)(local_1f8 + v14 + 108);
                        if ((uint8_t)sub_14068c1b0(v16) == 0) {
                            *(uint32_u *)v10 = v16;
                            v10 = v10 + 4;
                        }
                        v14 = v14 + 4;
                    } while (v15 != v14);
                    v11 = *(uint32_u *)&local_1a8[20];
                    break;
                }
                v10 = v10 + 4;
                v14 = v14 + 4;
                v17 = v13 - 4;
                if (v13 == 4) {
                    v18 = v9;
                    goto L_b15;
                }
                v13 = v17;
            }
        }
        v19 = (uint64_t)local_190 + ((uint64_t)v9 << 2);
        if (v10 == v19) {
            v18 = v11;
        } else {
            memmove(v10, v19, (v11 - (uint64_t)v9) << 2);
            v20 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v19 - v10) >> 2);
            *(uint32_u *)&local_1a8[20] = v20;
            v18 = v20;
        }
    L_b15:
        if (v18 == 0) goto continue_b16;
        v21 = 0;
        for (;;) {
            v22 = *(ptr_u *)&local_1f8[48];
            v23 = (uint64_t)local_1f8 + (v21 << 2) + 104;
            v24 = *(uint32_u *)v23;
            v25 = v22->f0x4_32;
            v26 = (void *)v22->f0x8_64;
            if ((uint8_t)sub_1408eb140(v25, v26, v24) == 0) {
                v27 = *(ptr_u *)&local_1f8[48];
                if (v25 != v27->f0x0_32) {
                    v28 = v25;
                    v29 = v24;
                } else {
                    v30 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v26 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                    v27 = *(ptr_u *)&local_1f8[48];
                    v31 = v27->f0x4_32;
                    if (v31 != 0) {
                        memcpy(v26, *(uint64_u *)(*(uint64_u *)&local_1f8[48] + 8), (uint64_t)v31 << 2);
                        v27 = *(ptr_u *)&local_1f8[48];
                    }
                    v32 = v27->f0x8_64;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                        v27 = *(ptr_u *)&local_1f8[48];
                    }
                    v27->f0x8_64 = (uint64_t)v26;
                    v27->f0x0_32 = v30;
                    v28 = v27->f0x4_32;
                    v29 = *(uint32_u *)v23;
                }
                v27->f0x4_32 = v28 + 1;
                *(uint32_u *)(v26 + ((uint64_t)(uint32_t)v28 << 2)) = v29;
                v18 = *(uint32_u *)&local_1a8[20];
            }
            v21 = v21 + 1;
            if (v21 >= v18) break;
        }
    continue_b16:
        v33 = v4 + 1;
        v3 = sub_1451fcdb0(v2);
        v4 = v33;
    } while (v4 < (uint32_t)v3);
    return v3;
}
