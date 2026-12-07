#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_144ed3290.h"

uint128_t sub_1400c69e0(void *a1, uint8_t a2, uint128_t a3, void *a4)
{
    uint64_t v1, v6, v9;
    struct s_1400c69e0_32 *v2;
    uint32_t v3, v4, v5, v7;
    void *v8, *v10;
    float v11;
    uint128_t v12;
    uint32_t local_40;
    uint8_t local_3c[4];
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    v1 = sub_144ed3290(&local_38, local_3c, &local_40, a3, 1);
    if (v1 == 0) {
        return 0;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = v1;
    }
    if (a2 == 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = *(uint32_u *)&g_148d7aa04;
        if (v4 == 0) {
            return 0;
        }
        v5 = v3 & 0x1ffff;
        v6 = (uint64_t)v4 << 6;
        v7 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v8 = *(ptr_u *)&g_148d7aa08;
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (*(uint32_u *)(v10 + 8) == v7 && *(uint16_u *)(*(uint64_u *)*(uint64_u *)v10 + 40) != 0) {
                v11 = (as_f32(local_40) - as_f32((uint32_t)a3)) * 3.0f;
                return ~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32);
            }
            v9 = v9 + 64;
        } while (v6 != v9);
        v12 = 0;
    } else {
        v12 = 0x3f800000;
    }
    return v12;
}
