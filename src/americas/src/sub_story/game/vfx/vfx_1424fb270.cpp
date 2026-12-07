#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb270.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"

uint64_t class_1461fa1c0::vf2()
{
    struct s_1424fb270_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19;
    uint64_t v3;
    void *v9, *v13;
    uint128_t v10, v14;

    v1 = (struct s_1424fb270_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
        this->f0x48_64 = v3;
        return (uint64_t)v1;
    }
    v4 = v2 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v1->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1424fb30e;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    v3 = 0;
                    this->f0x48_64 = v3;
                    return (uint64_t)v1;
                }
                v1 = (struct s_1424fb270_32 *)v1->f0x28_64;
                v3 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                this->f0x48_64 = v3;
                return (uint64_t)v1;
            continue_1424fb30e:
                v19 = (v16 - 1) & v16;
                v16 = v19;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v3 = 0;
            this->f0x48_64 = v3;
            return (uint64_t)v1;
        }
        v11 = v12 + 1;
    }
}
