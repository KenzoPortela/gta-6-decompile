#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae4c20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458307f0.h"

int32_t sub_141ae4c20(uint32_t a1)
{
    struct s_141ae4c20_32 *v1;

    v1 = (struct s_141ae4c20_32 *)sub_140f371e0(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1 || v1->f0xb238_32 == 0) {
        return sub_1409a5730(a1);
    }
    return 0;
}

int8_t sub_141ae4c60(void *a1, uint128_t a2, uint8_t a3)
{
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[24];

    local_3c = 0;
    local_38 = *(uint128_t *)a1;
    sub_140e39ab0(&local_38, a2, a3, &local_3c, 2, ((uint64_t)(local_28)), 28, 0);
    return (int32_t)local_3c < 1;
}

int32_t class_146398670::vf5(struct class_146398cd8 *a2, uint32_t a3, struct class_146398cb0 *a4, uint64_t a5)
{
    struct s_142f36100_3 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5, v8, v16;
    uint32_t v6, v12, v15, v19;
    void *v7, *v22;
    struct s_144eb5520_2 *v9;
    struct s_141ae4cb0_32 *v10;
    uint16_t v11, v18;
    uint8_t v13, v14;
    struct s_141ae4cb0_33 *v17;
    bool v20, v21;
    struct s_141ae4cb0_34 *v23;
    uint8_t local_3a[1];
    uint8_t local_39;

    v1 = (struct s_142f36100_3 *)a5;
    this->f0x100_8 = 0;
    if ((uint8_t)sub_141ae4c20(a2->f0x3fac_32) == 0) {
        return class_1463985b0__vf5(((uint64_t)((struct class_1463985b0 *)__noarg)), a2, a3, a4, a5);
    }
    v2 = sub_142f35ea0(a2->f0x3fac_32);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    if (!(as_f32((uint32_t)v2) > (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f)) {
        return class_1463985b0__vf5(((uint64_t)((struct class_1463985b0 *)__noarg)), a2, a3, a4, a5);
    }
    local_39 = 0;
    sub_142f35fb0(this->f0x8_32, local_3a, &local_39, a2);
    v5 = sub_142f360b0(a2, a3, a4, v1);
    if (local_39 != 1) {
        v6 = a4->f0x20_32;
        v7 = *(ptr_u *)&g_14a9e88c0;
        v8 = (uint64_t)v6 & 0xffff;
        if (v8 == 0xffff) {
            v9 = NULL;
        } else if ((uint32_t)v8 > 4799) {
            v9 = NULL;
        } else {
            v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) + 3120)));
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v11 = v10->f0x8_16;
                v12 = v6 >> 16;
                v13 = v11 != 0;
                v14 = v10->f0x48_16 != 0;
                if (v12 >= v11 || (v13 | v14) == 0) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_144eb5520_2 *)((uint64_t)v12 * 52 + v10->f0x0_64);
                }
            }
        }
        v15 = a4->f0x24_32;
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 == 0xffff || (uint32_t)v16 > 4799) {
            return 0;
        }
        v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v16 << 3) + 3120)));
        if (v17 == NULL) {
            return 0;
        }
        v18 = v17->f0x8_16;
        v19 = v15 >> 16;
        v20 = v18 != 0;
        v21 = v17->f0x48_16 != 0;
        if (v19 >= v18 || (v20 | v21) == 0 || v9 == NULL) {
            return 0;
        }
        v22 = (void *)v17->f0x0_64;
        if (v22 == NULL) {
            return 0;
        }
        v23 = (struct s_141ae4cb0_34 *)sub_144eb5520(v7, ((struct s_14006a390_1 *)(((char *)(v22)) + (uint64_t)v19 * 52)), v9);
        if (v23 == NULL) {
            return 0;
        }
        if (v23->f0x1a_8 == 0) {
            return class_1463985b0__vf5(((uint64_t)((struct class_1463985b0 *)__noarg)), a2, a3, a4, a5);
        }
        if (a2->f0x4018_8 == 0) {
            if ((uint8_t)sub_142f2d620(a2->f0x3fac_32) != 0) {
                return v5;
            }
            return class_1463985b0__vf5(((uint64_t)((struct class_1463985b0 *)__noarg)), a2, a3, a4, a5);
        }
        return v5;
    }
    this->f0x100_8 = 1;
    return v5;
}
