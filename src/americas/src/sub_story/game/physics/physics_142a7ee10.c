#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7ee10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/physics/physics_141fbedc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1458ef270.h"
#include "americas/src/sub_story/game/physics/physics_1458ef300.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"

void sub_142a7ee10(uint64_t a1, void *a2)
{
    struct s_140788ba0_0 *v1;
    struct s_142a7ee10_35 *v2;
    uint64_t v3, v23, v31;
    uint128_t v4, v5;
    uint16_t v6, v21;
    void *v7, *v24, *v27, *v32, *v35;
    struct s_1422fd830_0 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v25, v26, v28, v29, v30;
    v256_t v33, v34;
    struct s_140788ba0_0 *v36;
    uint8_t local_194[68];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[264];

    *(uint64_u *)&local_194[4] = a1;
    sub_144e4cc20(local_148, "%s.%s", a2, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_14c = 8;
    v1 = (struct s_140788ba0_0 *)sub_1459fea40(local_148, 1, &local_14c, 0);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&local_194[4];
        v3 = ((int32_t (*)(FD_ANYARGS))sub_1458ef270)(v1, v2,   &v4,   &v5);
        if ((uint8_t)v3 != 0) {
            v2->f0x38_8 = 1;
            v2->f0x58_16 = 0;
            *(ptr_u *)&local_194[44] = (void *)v2 + 80;
            v6 = v2->f0x8_16;
            if (v6 != 0) {
                v7 = (void *)v2->f0x0_64;
                v8 = *(ptr_u *)&g_149e24db8;
                *(ptr_u *)&local_194[52] = v1;
                *(ptr_u *)&local_194[60] = v7 + (uint64_t)v6 * 52;
                do {
                    v9 = *(uint32_u *)(v7 + 4);
                    *(uint32_u *)&local_194[40] = *(uint32_u *)v7;
                    sub_14047e790(v8, local_194, v9);
                    v10 = *(uint32_u *)(v7 + 8);
                    *(uint32_u *)&local_194[36] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v10);
                    v11 = *(uint32_u *)(v7 + 12);
                    *(uint32_u *)&local_194[32] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v11);
                    v12 = *(uint32_u *)(v7 + 16);
                    *(uint32_u *)&local_194[28] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v12);
                    v13 = *(uint32_u *)(v7 + 20);
                    *(uint32_u *)&local_194[24] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v13);
                    v14 = *(uint32_u *)(v7 + 24);
                    *(uint32_u *)&local_194[20] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v14);
                    v15 = *(uint32_u *)(v7 + 28);
                    *(uint32_u *)&local_194[16] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v15);
                    v16 = *(uint32_u *)(v7 + 32);
                    *(uint32_u *)&local_194[12] = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, v16);
                    v17 = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, *(uint32_u *)(v7 + 36));
                    v18 = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, *(uint32_u *)(v7 + 40));
                    v19 = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, *(uint32_u *)(v7 + 44));
                    v20 = *(uint32_u *)local_194;
                    sub_14047e790(v8, local_194, *(uint32_u *)(v7 + 48));
                    v2 = *(ptr_u *)&local_194[4];
                    v21 = v2->f0x58_16;
                    v22 = *(uint32_u *)local_194;
                    if (v21 != v2->f0x5a_16) {
                        v23 = v21;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_141fbedc0)(*(uint64_u *)&local_194[44], (uint64_t)v21 + 16, v21,   &v4,   &v5);
                        v2 = *(ptr_u *)&local_194[4];
                        v23 = v2->f0x58_16;
                    }
                    v24 = (void *)v2->f0x50_64;
                    v25 = *(uint32_u *)&local_194[40];
                    v26 = *(uint32_u *)&local_194[36];
                    v7 = v7 + 52;
                    v2->f0x58_16 = v23 + 1;
                    v27 = v24 + (uint64_t)(uint16_t)v23 * 52;
                    *(uint32_u *)v27 = v25;
                    *(uint32_u *)(v27 + 4) = v26;
                    v28 = *(uint32_u *)&local_194[28];
                    *(uint32_u *)(v27 + 8) = *(uint32_u *)&local_194[32];
                    *(uint32_u *)(v27 + 12) = v28;
                    v29 = *(uint32_u *)&local_194[20];
                    *(uint32_u *)(v27 + 16) = *(uint32_u *)&local_194[24];
                    *(uint32_u *)(v27 + 20) = v29;
                    v30 = *(uint32_u *)&local_194[12];
                    *(uint32_u *)(v27 + 24) = *(uint32_u *)&local_194[16];
                    *(uint32_u *)(v27 + 28) = v30;
                    *(uint32_u *)(v27 + 32) = v17;
                    *(uint32_u *)(v27 + 36) = v18;
                    *(uint32_u *)(v27 + 40) = v19;
                    *(uint32_u *)(v27 + 44) = v20;
                    *(uint32_u *)(v27 + 48) = v22;
                } while ((uint64_t)v7 != *(uint64_u *)&local_194[60]);
                v1 = *(ptr_u *)&local_194[52];
                if (v2->f0x8_16 != 0) goto L_b16;
                v31 = v2->f0x58_16;
            } else {
                v31 = 0;
            }
            if ((uint16_t)v31 == v2->f0x5a_16) {
                ((void (*)(FD_ANYARGS))sub_141fbedc0)(*(uint64_u *)&local_194[44], (uint64_t)(uint16_t)v31 + 16, (uint16_t)v31,   &v4,   &v5);
                v2 = *(ptr_u *)&local_194[4];
                v31 = v2->f0x58_16;
            }
            v32 = (void *)v2->f0x50_64;
            v33 = concat256_128(v4, v5);
            v34 = v_eq32x8(v33, v33);
            v2->f0x58_16 = v31 + 1;
            v35 = v32 + (uint64_t)(uint16_t)v31 * 52;
            *(uint32_u *)v35 = 0xe4df46d5;
            *(v256_u *)(v35 + 4) = v34;
            *(v256_u *)(v35 + 20) = v34;
        }
    L_b16:
        sub_140788ba0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    sub_144fcb2d0(local_148, 256, "%s.%s", "platform:/data/ui/loose/map/data/map_interiors_attr", "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_150 = 8;
    v36 = (struct s_140788ba0_0 *)sub_1459fea40(local_148, 1, &local_150, 0);
    if (v36 != NULL) {
        sub_1458ef300(v36, *(uint64_u *)&local_194[4] + 152);
        sub_140788ba0(v36);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 240);
    }
    return;
}
