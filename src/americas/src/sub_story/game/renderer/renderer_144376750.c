#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144376750.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

int32_t sub_144376750(struct s_144376750_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t r14;
    void *v1, *v6, *v10;
    uint64_t v2, v3, v5, v11, v12;
    struct s_144376750_0 *v4;
    uint32_t v7, v9, v13, v14;
    struct s_144376750_32 *v8;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)r14);
    }
    v3 = a2;
    v4 = a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a3 ? v5 : ~v5 + v3;
        v4 = (struct s_144376750_0 *)(v7 < a3 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)a1 + ((uint32_t)a2 << 4) || v4->f0x0_32 != a3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)r14);
    }
    v8 = (struct s_144376750_32 *)v4->f0x8_64;
    v2 = (v3 & 0xffffffffffffff00) | 1;
    v9 = v8->f0x4_32;
    if (v9 == 0) {
        r14 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)r14);
    }
    v10 = (void *)v8->f0x8_64;
    v11 = (uint64_t)v9 << 2;
    v12 = 0;
    v13 = 0;
    do {
        if ((uint8_t)sub_1402f4220(a4, v1, *(uint32_u *)(v10 + v12)) == 0) goto continue_b9;
        v14 = v13 + 1;
        if (v14 == a4) {
            r14 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)r14);
        }
        v13 = v14;
    continue_b9:
        v12 = v12 + 4;
    } while (v11 != v12);
    r14 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)r14);
}
