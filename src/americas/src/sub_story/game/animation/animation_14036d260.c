#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t sub_14036d260(struct s_14036d260_0 *a1)
{
    return sub_14036d270(a1->f0x9c_32);
}

int8_t sub_14036d270(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e70fe0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = sub_14036d2a0(a1);
        v1 = (v2 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            return v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | 2;
}

uint64_t sub_14036d2a0(uint32_t a1)
{
    uint32_t local_c;

    sub_14036d2c0(&local_c, a1);
    return sub_14036d300(local_c);
}

int32_t sub_14036d2c0(void *a1, uint32_t a2)
{
    struct s_14036d2c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14036d2c0_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 176);
    }
    *(uint32_u *)a1 = v2;
    return v2;
}

uint64_t sub_14036d300(uint32_t a1)
{
    uint64_t v1;
    struct s_14036d300_32 *v2;
    int32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if ((uint8_t)sub_140a80ce0() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147894c58;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x28_64;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 1040;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (v15 << 6)) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + (uint64_t)v5) + 16) + 8;
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + (uint64_t)v5) + 16) + 8;
    }
    return v1;
}
