#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143731140.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bfee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_143731140(struct s_143731140_0 *a1)
{
    struct s_143731140_32 *v1;
    uint32_t v2, v4, v11, v12;
    uint64_t v3, v7, v9;
    struct s_143731140_33 *v5, *v13;
    void *v6, *v8;
    struct s_143731140_34 *v10;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    if (a1->f0x10_64 != 0) {
        return;
    }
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
    *(uint64_u *)&local_68[16] = 0xffffffff000000e1;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 225) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = (void *)v5 + 148;
    for (;;) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v5,   &v9);
        if (a1->f0x1c_32 == (uint32_t)v9) break;
        v10 = *(ptr_u *)&g_14abcd238;
        v12 = *(uint32_u *)v8 + 1;
        v11 = v10->f0x4_32;
        for (;;) {
            if (v12 >= v11) {
                v5 = (void *)v10 + 96;
                break;
            }
            v13 = (struct s_143731140_33 *)(v10->f0x8_64 + (uint64_t)v12 * 192);
            if (v13->f0x90_32 == v5->f0x90_32) {
                v5 = v13;
                break;
            }
            v12 = v12 + 1;
        }
        if (v5->f0x94_32 == -1) {
            return;
        }
        v8 = (void *)v5 + 148;
    }
    sub_1437312a0(*(uint64_u *)&g_14abcd240, v5, a1); return;
}

int32_t sub_1437312a0(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, &g_14678d1bb, sub_1437312e0(a3), a3);
}

struct class_14659e650 *sub_1437312e0(void *a1)
{
    if (a1 == NULL) {
        return *(ptr_u *)&g_146b89d80;
    }
    return VCALL(a1, 10)(a1);
}
