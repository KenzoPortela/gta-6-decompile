#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"

void *sub_145311e80(struct s_145311e80_0 *a1)
{
    int32_t v1, v3, v4, v6, v7, v9, v12;
    uint64_t v2, v8;
    struct s_145311e80_32 *v5;
    uint8_t v10;
    uint128_t v11;

    v1 = (int32_t)(a1->f0x10_32 << 25) >> 25;
    if (v1 > 4) {
        return NULL;
    }
    v2 = *(int32_u *)(g_146753244 + ((uint64_t)v1 << 2)) + (uint64_t)g_146753244;
    switch ((uint64_t)v1) {
    case 0: case 1: case 3:
        v3 = a1->f0x28_32;
        v4 = v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return NULL;
        }
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
            v7 = ~v6 & v5->f0x30_32;
            v8 = v5->f0x0_64;
            v9 = v3 >> 22;
            if (__builtin_expect(!!(((v6 >> 17) & 0x3ff) != v9), 0)) {
                v10 = 0;
            } else {
                v10 = v7 == 0;
            }
            return (void *)(((uint64_t)v9 & 0xffffffffffffff00) | ((v8 != 0) & v10));
        }
        break;
    case 2:
        if (__builtin_expect(!!(a1->f0x2e_16 != 0), 0)) {
            return (void *)((v2 & 0xffffffffffffff00) | 1);
        }
    case 4:
        v11 = *(uint128_t *)a1;
        v12 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v11, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v11, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        return (void *)(((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v12 & 7) != 0));
    default:
        __unreachable();
    }
    return NULL;
}
