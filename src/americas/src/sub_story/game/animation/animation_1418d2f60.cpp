#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1409381e0.h"

uint64_t class_1465ff690::vf4()
{
    struct s_1418d2ff0_0 *v1;
    uint64_t v2, v3;
    uint128_t v4, v7;
    float v5, v6;

    v1 = (struct s_1418d2ff0_0 *)sub_1409381e0(this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_1418d2ff0)(v1, this->f0x14_32,   &v4);
    if (this->f0x20_8 == 1) {
        v2 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        v5 = this->f0x18_f32;
        v6 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - (uint32_t)v3) * 0.001f;
        v7 = insert128(v4, as_u32(v6), 0, 32);
        if (!(v5 >= 0.0f) || !(v6 > v5)) {
            v2 = (uint32_t)(v_fcmp_uge32x4(v7, (uint128_t)as_u32(v5)) | v_fcmp_ugt32x4(0, (uint128_t)this->f0x1c_32));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1418d2ff0(struct s_1418d2ff0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;

    if (a1->f0x130_32 != a2) {
        v1 = a1->f0x120_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x128_64;
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 336;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 20) != a2) goto continue_1418d3073;
                    v13 = (v6 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    v14 = ((char *)(v2)) + (uint64_t)(v13 >> 4) * 336 + (uint64_t)(v12 & 0xf) * 20 + 20;
                    return *(uint32_u *)v14;
                continue_1418d3073:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0), 1)) {
                return 0;
            }
            v5 = v6 + 1;
        }
    } else {
        v14 = (void *)&g_14abbef40;
    }
    return *(uint32_u *)v14;
}
