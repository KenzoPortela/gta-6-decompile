#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b068a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145a4d7e0.h"
#include "americas/src/sub_story/game/script/script_145ced0f0.h"
#include "americas/src/sub_story/game/script/script_145ec2c80.h"

uint64_t sub_142b068a0(void)
{
    struct s_142b068a0_32 *v1;
    uint32_t v2, v4, v13, v15, v16, v18, v20, v21, v22, v24, v27, v30, v32, v33, v34, v37, v38;
    uint64_t v3, v7, v26, v28, v35;
    struct s_142b068a0_33 *v5, *v39;
    void *v6, *v9, *v12, *v14, *v17, *v19, *v23, *v25, *v29, *v31, *v36;
    struct s_142b068a0_35 *v8;
    struct s_142b068a0_34 *v10;
    struct s_144079490_0 *v11;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145ec2c80();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001e8;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 488) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_68,   &v8);
    if (v5->f0x94_32 == -1) {
        return (uint64_t)v8;
    }
    v9 = (void *)v5 + 148;
    do {
        v10 = (struct s_142b068a0_34 *)sub_144f97130(64);
        v11 = *(ptr_u *)&g_14abcd240;
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        *(v256_u *)&v10->f0x20_32 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_145a4d7e0(v11, v5, v10) == 0) {
            v12 = (void *)v10->f0x38_64;
            v13 = v10->f0x34_32;
            v14 = v12;
            v15 = v13;
            while (v15 != 0) {
                if (*(uint32_u *)v14 != 0) {
                    v16 = v15 - 1;
                    *(uint32_u *)v14 = 0;
                    v10->f0x34_32 = v16;
                    v15 = v16;
                }
                v14 = v14 + 32;
            }
            if (v12 != NULL) {
                sub_144d9c130(v12);
            }
            v10->f0x30_32 = 0;
            v10->f0x38_64 = 0;
            v17 = (void *)v10->f0x28_64;
            v18 = v10->f0x24_32;
            v19 = v17;
            v20 = v18;
            while (v20 != 0) {
                if (*(uint32_u *)v19 != 0) {
                    v21 = v20 - 1;
                    *(uint32_u *)v19 = 0;
                    v10->f0x24_32 = v21;
                    v20 = v21;
                }
                v19 = v19 + 8;
            }
            if (v17 != NULL) {
                sub_144d9c130(v17);
            }
            v10->f0x20_32 = 0;
            v10->f0x28_64 = 0;
            v22 = v10->f0x14_32;
            v23 = (void *)(v10->f0x18_64 + 16);
            v24 = v22;
            while (v24 != 0) {
                v25 = v23 - 16;
                if (*(uint64_u *)v25 == 0) goto continue_b30;
                *(uint64_u *)v25 = 0;
                *(uint32_u *)(v23 - 4) = 0;
                v26 = *(uint64_u *)v23;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(v23 - 8) = 0;
                *(uint64_u *)v23 = 0;
                v27 = v10->f0x14_32 - 1;
                v10->f0x14_32 = v27;
                v24 = v27;
            continue_b30:
                v23 = v23 + 24;
            }
            v28 = v10->f0x18_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            v10->f0x10_32 = 0;
            v10->f0x18_64 = 0;
            v29 = (void *)v10->f0x8_64;
            v30 = v10->f0x4_32;
            v31 = v29;
            v32 = v30;
            while (v32 != 0) {
                if (*(uint32_u *)v31 != 0) {
                    v33 = v32 - 1;
                    *(uint32_u *)v31 = 0;
                    v10->f0x4_32 = v33;
                    v32 = v33;
                }
                v31 = v31 + 32;
            }
            if (v29 != NULL) {
                sub_144d9c130(v29);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
        } else {
            v34 = *(uint32_u *)&g_147bd458c;
            if (v34 == *(uint32_u *)&g_147bd4588) {
                sub_145ced0f0((v34 < 2 ? 1 : v34 >> 1) + v34);
                v35 = *(uint32_u *)&g_147bd458c;
            } else {
                v35 = v34;
            }
            v36 = *(ptr_u *)&g_147bd4590;
            *(uint32_u *)&g_147bd458c = v35 + 1;
            *(ptr_u *)(v36 + ((uint64_t)(uint32_t)v35 << 3)) = v10;
        }
        v8 = *(ptr_u *)&g_14abcd238;
        v37 = v8->f0x4_32;
        v38 = *(uint32_u *)v9 + 1;
        for (;;) {
            if (v38 >= v37) {
                v5 = (void *)v8 + 96;
                v8 = (struct s_142b068a0_35 *)v5;
                break;
            }
            v39 = (struct s_142b068a0_33 *)(v8->f0x8_64 + (uint64_t)v38 * 192);
            if (v39->f0x90_32 == v5->f0x90_32) {
                v5 = v39;
                break;
            }
            v38 = v38 + 1;
        }
        v9 = (void *)v5 + 148;
    } while (v5->f0x94_32 != -1);
    return (uint64_t)v8;
}
