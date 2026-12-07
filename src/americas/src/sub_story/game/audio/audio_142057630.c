#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142057630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t class_14650c030__vf5(uint64_t a1, struct s_142057630_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v8, v10, v13;
    uint32_t v4, v5, v12, v15, v16;
    struct s_142057630_33 *v6;
    int32_t v7, v11;
    void *v9;
    struct s_142057630_34 *v14;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = sub_1411a1870(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    v6 = (struct s_142057630_33 *)sub_144da10f0(v5);
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        return v4;
    }
    if ((uint32_t)sub_144e92640((void *)v6 + 288, 207) == -1) {
        return v4;
    }
    v7 = v6->f0x1a4_32;
    if (v7 < 1) {
        v8 = 0;
        return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (v8 == v3));
    }
    v9 = (void *)v6 + 424;
    v10 = v7;
    for (;;) {
        v11 = *(uint32_u *)(v9 + 4);
        if (((uint32_t)v11 & 0x7fffffff) == 0xeaef7f9) break;
        if (v10 == 1) {
            v8 = 0;
            return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (v8 == v3));
        }
        v9 = v9 + 16;
        v10 = v10 - 1;
    }
    if (v11 >= 0) {
        v12 = *(uint32_u *)(v9 + 8);
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = v14->f0x30_32;
                v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                v8 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
                return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (v8 == v3));
            }
        }
    }
    v8 = 0;
    return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (v8 == v3));
}
