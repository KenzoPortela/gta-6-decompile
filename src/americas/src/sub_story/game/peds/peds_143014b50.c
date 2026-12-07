#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143014b50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/peds/peds_143014d70.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_143014b50(struct s_143014b50_0 *a1, struct s_143014b50_1 *a2)
{
    struct s_143014b50_32 *v1;
    struct s_143014b50_33 *v2;
    uint32_t v3, v8;
    void *v4, *v7;
    uint64_t v5, v6, v9, v11;
    float v10;
    uint8_t v12;

    v1 = *(ptr_u *)&g_1498f7fb8;
    v2 = (struct s_143014b50_33 *)sub_143014cb0(v1->f0x10_64, v1->f0x18_16, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v4 = (void *)v2->f0x8_64;
    v6 = 0;
    do {
        v7 = v4 + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != a1->f0xc0_32) goto continue_b19;
        if (*(uint8_t *)(v7 + 8) != 0) {
            v9 = v8;
        } else {
            v9 = sub_1406618e0(*(uint32_u *)(a1->f0x150_64 + 12), 15);
            if ((uint8_t)v9 == 0) {
                v9 = sub_14164f6c0(a2->f0x118_32, a1->f0x118_32);
                if ((uint8_t)v9 == 0) goto continue_b19;
            }
        }
        v10 = *(float_u *)(v7 + 4);
        if (v10 > 0.0f) {
            v11 = sub_144fd53c0();
            v9 = sub_144dc06d0(a1->f0x174_32, (uint32_t)v11);
            if ((uint32_t)v9 > (uint32_t)f32_to_i64_trunc(v10 * 1000.0f)) goto continue_b19;
        }
        if ((a1->f0xe0_8 & 4) != 0 && (a2->f0xe0_8 & 4) == 0) {
            v9 = sub_143014d70(a2);
            if ((uint8_t)v9 == 0) goto continue_b19;
        }
        if ((a1->f0x6e_8 != 0 || (a1->f0xb0_8 & 1) != 0) && a2->f0x6e_8 == 0 && (a2->f0xb0_8 & 1) == 0) goto continue_b19;
        v12 = 1;
        if (__builtin_expect(!!((a1->f0xe0_8 & 0x40) == 0), 1)) {
            return v12;
        }
        if ((a2->f0xe0_8 & 0x40) != 0) {
            return v12;
        }
    continue_b19:
        v6 = v6 + 12;
    } while (v5 != v6);
    return 0;
}

void *sub_143014cb0(struct s_143014cb0_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v9;
    struct s_143014cb0_0 *v4;
    int64_t v5;
    void *v7, *v10;
    int32_t v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(a3 + 192);
    v2 = a2;
    v3 = v2;
    v4 = a1;
    v5 = v2;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2856;
        if (*(uint32_u *)((void *)v4 + v6) < v1) {
            v4 = (void *)v4 + 2856 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)a1 + v2 * 2856 || v4->f0x0_32 != v1) {
        return NULL;
    }
    v7 = (void *)v4 + 80;
    if (*(uint32_u *)(a3 + 232) == 0) {
        return v7;
    }
    v8 = v4->f0xb20_32;
    if (v8 < 1) {
        return v7;
    }
    v9 = 0;
    v10 = (void *)v4 + 296;
    do {
        if (__builtin_expect(!!((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 232) >> ((uint32_t)v9 & 0x1f)) & 1), 0)) {
            v7 = *(uint32_u *)(v10 + 4) != 0 ? v10 : v7;
        }
        v9 = v9 + 1;
        v10 = v10 + 264;
    } while ((uint64_t)v8 != v9);
    return v7;
}
