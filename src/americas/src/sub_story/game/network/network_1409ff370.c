#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409ff370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/script/script_142af82a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_1409ff370(struct s_1409ff370_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v5, v10, v11;
    struct s_1409ff370_32 *v3;
    struct s_1401331f0_1 *v6;
    uint64_t v7, v8, v9, v12, v15;
    float v13, v14;
    uint32_t local_24;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x1dc_8 & 4) != 0) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1401331f0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = sub_144fd53c0();
    v8 = sub_144dc06d0(a1->f0x1b8_32, (uint32_t)v7);
    if (v6 != NULL && (uint32_t)v8 < 0x240c8400) {
        sub_1401331f0(&local_24, v6);
        if ((uint8_t)sub_142af82a0(local_24) != 0) {
            return v1;
        }
    }
    v9 = sub_144fd53c0();
    v10 = a1->f0x1b4_32;
    v11 = (uint32_t)sub_144dc06d0(v10, (uint32_t)v9);
    if (v11 >= 0x240c8400) {
        return sub_1409ff4e0(a1->f0x1b8_32);
    }
    if ((uint8_t)sub_144f98300(v10, (uint32_t)v9) != 0) {
        v1 = 0;
    } else {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = *(float_u *)&g_149e447bc;
        v14 = *(float_u *)&g_149e447b8;
        v15 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v1 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (uint8_t)(v11 > (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fff), (v13 - v14) * 3.051851e-5f, v14) * 1000.0f));
    }
    return v1;
}

uint64_t sub_1409ff4e0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    int64_t v3;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1);
    if (v2 < 0x240c8400) {
        if ((uint8_t)sub_144f98300(a1, (uint32_t)v1) == 0) {
            v3 = f32_to_i64_trunc(*(float_u *)&g_149e447c0 * 1000.0f);
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v2 > (uint32_t)v3);
        }
    }
    return 0;
}
